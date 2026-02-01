import serial
import serial.tools.list_ports
from pynput import keyboard

def find_arduino():
    ports = list(serial.tools.list_ports.comports())
    for p in ports:
        if 'arduino' in (p.description or '').lower():
            return p.device
    return ports[0].device

ser = serial.Serial(find_arduino(), 115200)

def on_press(key):
    try:
        k = key.char
    except:
        k = str(key)
    ser.write(f"K:{k}\n".encode())

print("Keyboard reactive LED running...")

with keyboard.Listener(on_press=on_press) as listener:
    listener.join()
