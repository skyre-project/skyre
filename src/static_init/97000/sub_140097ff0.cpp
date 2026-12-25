// name: RegisterStaticTables  // src: GUESS (confidence: low) (four id-keyed objects inserted into global tables, then atexit cleanup registered)
// locals: src: GUESS (confidence: medium) (named from their use)
// Registers four id-keyed objects into global tables, then atexit(sub_1417934c0).
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_140097ff0_r;
struct Rec;
extern "C" Rec* sub_140ce7930(Rec* self, int id, void* a3, void* a4);
extern "C" void sub_140603bf0(void* tbl, unsigned key, void* val);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417934c0(void);
extern "C" char DAT_143220d70[];
extern "C" char DAT_143220db0[];
extern "C" char DAT_143220df0[];
extern "C" char DAT_143220e30[];

extern "C" int sub_140097ff0() {
    try {
        char recordA[24];
        char recordB[40];
        Opaque_140097ff0_r* r;
        r = (Opaque_140097ff0_r*)((void*)sub_140ce7930((Rec*)recordA, 0x16, 0, 0));
        sub_140603bf0(g_RegisterStaticTables_data, 0xdd1, r);
        r = (Opaque_140097ff0_r*)((void*)sub_140ce7930((Rec*)recordB, 3, 0, 0));
        sub_140603bf0(DAT_143220db0, 0x1bbc, r);
        r = (Opaque_140097ff0_r*)((void*)sub_140ce7930((Rec*)recordA, 0x14, 0, 0));
        sub_140603bf0(DAT_143220df0, 0xb380, r);
        r = (Opaque_140097ff0_r*)((void*)sub_140ce7930((Rec*)recordB, 5, 0, 0));
        sub_140603bf0(DAT_143220e30, 0xc77d, r);
        return crt_atexit(sub_1417934c0);
    } catch (...) {
        throw;
    }
}
