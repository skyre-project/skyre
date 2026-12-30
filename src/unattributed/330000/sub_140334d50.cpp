// name: Script::IsLeftUpConditionFunction  // src: LE_MAP (?IsLeftUpConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Is Left Up >> %0.2f"; was: Script_IsLeftUpConditionFunction (src: FNV_XBOX_PDB))
// Conditionally stores 1.0 into *a4 after a lookup chain; logs "Is Left Up >> %0.2f" under TLS debug flag; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiNode;

// Opaque_140334d50_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334d50_unusedA2;

// Opaque_140334d50_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334d50_unusedA3;

struct Obj;

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" bool bhkNiCollisionObject_GetGraphVariableBool(char* self, const char* str);  // 14106b6a0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

namespace {
struct Tmp {
    char buf[8];
    ~Tmp() { BSFixedString_Release(buf); }
};
}

extern "C" char sub_140334d50(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140334d50_unusedA2* unusedA2 /* src: GUESS (high) */, Opaque_140334d50_unusedA3* unusedA3 /* src: GUESS (high) */, double* result /* src: GUESS (medium) */) {
    TESObjectREFR* target = 0;  // src: GUESS (low)
    *result = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            target = self;
        if (target) {
            Obj* obj = (Obj*)TESObjectREFR_Get3D2(target);  // src: GUESS (low)
            unsigned long long found;  // src: GUESS (medium)
            {
                Tmp t;
                FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium)
                char** key = (char**)BSFixedString_ctor_b0f90(t.buf, *(const char**)&singleton->npcSpine);  // src: GUESS (low)
                found = BSUtilities_GetObjectByName(obj, key, true);
            }
            // 0x3FF0000000000000 is the IEEE-754 bit pattern of 1.0
            if (!found || bhkNiCollisionObject_GetGraphVariableBool((char*)found, 0))
                *(unsigned long long*)result = 0x3FF0000000000000ULL;
        }
    }
    // TLS debug flag at +0x600 of the thread-local block gates the log line
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "Is Left Up >> %0.2f", *(double*)result);
    return 1;
}
