// name: IsKiller_Condition  // src: EXE (script command table entry 142086a10 "IsKiller": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140338c60_killer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338c60_killer {
    unsigned char _pad_0[0x108];
    unsigned int formId;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_140338c60_killer) == 0x10C, "Struct_140338c60_killer layout");
}

// Opaque_140338c60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338c60_unused;
// sub_140338c60: IsKiller check; sets *out to 1.0 on id match and logs when TLS debug flag is set.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141838038[];

extern "C" char sub_140338c60(TESObjectREFR* self /* src: GUESS (medium) */, Actor* other /* src: GUESS (medium) */, Opaque_140338c60_unused* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Struct_140338c60_killer* killer = 0;  // src: GUESS (medium) (object whose type byte at 0x1a is 0x3e)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            killer = (Struct_140338c60_killer*)self;
        if (killer) {
            if (((TESObjectREFR*)killer)->IsDead(0)) {
                if (other) {
                    unsigned formId = killer->formId;  // src: GUESS (medium) (compared against resolved id)
                    unsigned resolved;  // src: GUESS (low)
                    // sub_1402f60c0 is TESObjectREFR::GetHandle: resolves `other` to a handle to compare ids.
                    if (*other->GetHandle(&resolved) == formId)
                        *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;
                }
            }
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (thread-local storage block)
            if (tlsBlock->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_IsKillerF, *(double*)outValue);
        }
    }
    return 1;
}
