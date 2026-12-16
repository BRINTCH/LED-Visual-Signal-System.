![LED Visual Signal v2.0 by BRINTCH — double flash on D12 every 1.5 seconds](signal.svg)

[Français](README.fr.md) · [Arduino sketch](VisualSignal/VisualSignal.ino) · [Original Wokwi simulation](https://wokwi.com/projects/458196040013992961)

**See your Arduino loop running at a glance.** Two short flashes repeat every 1.5 seconds. The sketch uses `millis()` so you can read sensors or handle input between flashes. A heartbeat shows that the loop is advancing. It cannot verify every connected component.

## First run

1. With power disconnected, wire **D12 → 220 Ω resistor → red LED anode (+)**. Connect the cathode (short leg) to **GND**.
2. Open `VisualSignal/VisualSignal.ino` in Arduino IDE. Select your board and port, then upload. No extra libraries are required.
3. Open Serial Monitor at **9600 baud**. Send `B`, then `?`. The LED should blink steadily and the monitor should print `B`.

| Send | LED output |
| --- | --- |
| `H` | Default heartbeat · 100 ms on, 100 off, 100 on, 1200 off |
| `B` | 500 ms on, 500 ms off |
| `1` / `0` | Steady on / off |
| `?` | Report the current mode without restarting it |

Commands are uppercase. Each mode command restarts its cycle. Other characters, including line endings, are ignored. Reset restores `H`.

<details>
<summary>Arduino Uno wiring diagram</summary>

![Uno, series resistor and LED](circuit.png)

</details>

To try v2 in the original Wokwi project, replace the simulator sketch with the linked Arduino code before starting.

## Verification

Compiled with Arduino AVR Boards 1.8.8 for Uno, classic Nano and Mega 2560. On Uno the sketch uses 2,130 bytes of flash and 192 bytes of global RAM. Physical hardware testing is pending.

Run the timing, serial and timer rollover tests without a board from the repository root.

```sh
g++ -std=c++11 -Wall -Werror tests/signal.cpp -o /tmp/signal-test
/tmp/signal-test
```

## Next experiments

Piezo feedback, proximity-controlled timing and a 3D-printable enclosure.

[Geoffrey Ngoula · BRINTCH](https://github.com/BRINTCH)
