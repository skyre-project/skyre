#include "global_names.h"
// name: DestroyGlobalEntries  // src: GUESS (confidence: low) (two-iteration backward walk from DAT_1432766d0 calling one cleanup routine per 0x20-byte element; lo)
// sub_1417b1640: calls sub_140d0be30 on DAT_1432766d0 - 0x20 and DAT_1432766d0 - 0x40 (two-iteration backward walk)
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char DAT_1432766d0[];

extern "C" void sub_1417b1640() {
    long long n = 2;
    char* p = g_uiNextAmpViewStatsId;
    do {
        p -= 0x20;
        GASValue_dtor(p);
        --n;
    } while (n);
}
