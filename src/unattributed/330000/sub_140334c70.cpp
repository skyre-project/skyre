// name: IsFacingUp_Condition  // src: EXE (script command table entry 142080bb0 "IsFacingUp": its condition function)
// sub_140334c70: sets *out to 1.0 when a facing-up check passes; logs "Is Facing Up" when the TLS debug flag is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiNode;

// Opaque_140334c70_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334c70_param2;

// Opaque_140334c70_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334c70_param3;

struct Obj;

extern "C" void* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" char sub_14106b620(void* obj, const char*);

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418377b0[];

extern "C" char sub_140334c70(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140334c70_param2* param2 /* src: GUESS (low) */, Opaque_140334c70_param3* param3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    TESObjectREFR* candidate;  // src: GUESS (medium)
    NiNode* target;  // src: GUESS (low)
    NiObjectNET* fixedStrings;  // src: GUESS (medium)
    void* fixedStr;  // src: GUESS (medium)
    Obj* facingNode;  // src: GUESS (low)
    char* nodeNameStr;  // src: GUESS (medium)

    candidate = 0;
    *(unsigned long long*)out = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            candidate = self;
        if (candidate) {
            target = TESObjectREFR_Get3D2(candidate);
            fixedStrings = (NiObjectNET*)FixedStrings_GetSingleton();  // FixedStrings singleton
            fixedStr = BSFixedString_ctor_b0f90(&nodeNameStr, (const char*)fixedStrings->extra);
            facingNode = (Obj*)BSUtilities_GetObjectByName(target, fixedStr, true);
            BSFixedString_Release(&nodeNameStr);  // retail 0x140334cd3: rcx = &temp (rsp+0x40)
            if (!facingNode || sub_14106b620(facingNode, 0))
                *(unsigned long long*)out = 0x3ff0000000000000ULL;  // 1.0
        }
    }
    {
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (tlsBlock->systemOutput)  // TLS debug flag gates the log
            ConsoleLog_PrintLine(g_pConsoleLog, str_IsFacingUpF, *out);
    }
    return 1;
}
