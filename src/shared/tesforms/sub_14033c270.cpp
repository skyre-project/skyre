// name: GetIsFlying_Condition  // src: EXE (script command table entry 14208a430 "GetIsFlying": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14033c270_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033c270_target {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033c270_target) == 0xCC, "Struct_14033c270_target layout");
}

// Opaque_14033c270_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c270_unusedA;

// Opaque_14033c270_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c270_unusedB;
// sub_14033c270: sets *a4 to 1.0 bits when flagged, logs flying state if TLS gate set; returns true.
extern "C" void* sub_1402f0b30_r(char* a);
#pragma comment(linker, "/alternatename:sub_1402f0b30_r=sub_1402f0b30")
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033c270(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033c270_unusedA* unusedA /* src: GUESS (low) */, Opaque_14033c270_unusedB* unusedB /* src: GUESS (low) */, double* flyingBitsOut /* src: GUESS (medium) */) {
    Struct_14033c270_target* target = (Struct_14033c270_target*)((self && ((char*)self)[0x1A] == 0x3E) ? ((char*)self) : 0);  // src: GUESS (low)
    *((long long*)flyingBitsOut) = 0;
    if (self) {
        if (target) {
            // flight state lives in bits 18-20 of the flags at +0xC8
            unsigned int flightFlags = target->actorStateFlags & 0x1C0000;  // src: GUESS (medium)
            double flyingValue;  // src: GUESS (medium)
            if (flightFlags == 0 || flightFlags == 0x140000) {
                flyingValue = 0.0;
            } else {
                flyingValue = 1.0;
                *((long long*)flyingBitsOut) = 0x3FF0000000000000LL;
            }
            // thread-local block for this thread, indexed by a global slot
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
            if (tlsBlock->systemOutput) {
                // debug log gated by a thread-local flag
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                void* name = sub_1402f0b30_r((char*)target);  // src: GUESS (medium)
                if (flyingValue <= 0.0001)
                    logger->PrintLine("%s is not flying", name);
                else
                    logger->PrintLine("%s is flying", name);
            }
        }
    }
    return 1;
}

#pragma comment(linker, "/include:sub_1402f0b30")
