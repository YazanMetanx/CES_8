# Studentenverwaltung (Aufgabenblatt 8)

## Aufteilung

| Person 1 | Person 2 |
|---|---|
| Modul A: `dlist.h`, `dlist.c` | Modul B: `display_hal.h`, `display_hal.c` |
| Modul D: `main.c` | Modul C: `student.h`, `student.c` |
| `CMakeLists.txt` | LaTeX zusammenfuehren, PDF bauen |

Die Header enthalten bereits die abgesprochenen Signaturen. Aenderungen daran bitte gemeinsam entscheiden.

## Regeln aus dem Aufgabenblatt
- Nur das HAL-Modul darf `printf` verwenden.
- Jeder `malloc` braucht ein passendes `free`.

## Abgabe
`docs/Abgabe_8_Die_Eingebetteten_Decken.tex` ausfuellen (Code, zeilenweise Erklaerung, Ausgabe),
als PDF `Abgabe_8_Die_Eingebetteten_Decken.pdf` exportieren und hochladen.
