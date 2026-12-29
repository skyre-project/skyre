// name: SaveFileSort  // src: FO4_PDB (SaveFileSort, exact hash of the masked bytes, unique on both sides)
#include <windows.h>

extern "C" LONG sub_14062a590(FILETIME* firstTime /* src: GUESS (medium) */, FILETIME* secondTime /* src: GUESS (medium) */) {
    FILETIME FileTime2 = secondTime[0xA];  // src: GUESS (medium)
    FILETIME FileTime1 = firstTime[0xA];  // src: GUESS (medium)
    return CompareFileTime(&FileTime1, &FileTime2);
}
