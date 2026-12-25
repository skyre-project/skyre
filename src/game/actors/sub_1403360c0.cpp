// name: HasFlames_Condition  // src: EXE (script command table entry 142081ab0 "HasFlames": its condition function)
// sub_1403360c0: HasFlames query on a1's vtable chain; writes 0.0/1.0 to *a4, debug-logs when TLS+0x600 set, returns 1.
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1403360c0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403360c0_arg2;

// Opaque_1403360c0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403360c0_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837a08[];

extern "C" char sub_1403360c0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_1403360c0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403360c0_arg3* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *result = 0;
    if (self) {
        if (self->Get3D2()) {
            NiAVObject* child = self->Get3D2();  // src: GUESS (low)
            if (child) {
                NiNode* childForm = child->AsNode();  // src: GUESS (low)
                double flag;  // src: GUESS (medium)
                if (TESObjectREFR::HasAddonNodes((BSFadeNode*)childForm))
                    flag = 1.0;
                else
                    flag = 0.0;
                *(double*)result = flag;
            }
        }
    }
    // Debug-log only when the TLS debug flag at +0x600 is set.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasFlamesF, *(double*)result);
    return 1;
}
