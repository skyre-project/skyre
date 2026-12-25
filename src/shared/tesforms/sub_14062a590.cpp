// name: SaveFileSort  // src: FO4_PDB (SaveFileSort, exact hash of the masked bytes, unique on both sides)
#include <windows.h>

extern "C" LONG sub_14062a590(FILETIME* a1 /* src: GUESS (medium) */, FILETIME* a2 /* src: GUESS (medium) */) {
    FILETIME FileTime2 = a2[0xA];  // src: GUESS (medium)
    FILETIME FileTime1 = a1[0xA];  // src: GUESS (medium)
    return CompareFileTime(&FileTime1, &FileTime2);
}
