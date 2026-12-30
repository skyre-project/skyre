// name: GetInContainer_Condition  // src: EXE (script command table entry 14208ad90 "GetInContainer": its condition function)
// sub_14033bb80: container-match check writing 0.0/1.0 to *out, TLS-gated debug log, returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14033bb80_tlsBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14033bb80_tlsBlock {
    unsigned char _pad_0[0x600];
    signed char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
}

// Opaque_14033bb80_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bb80_unusedArg;

extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838b88[];

extern "C" char sub_14033bb80(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* key /* src: GUESS (medium) */, Opaque_14033bb80_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    unsigned keyOut;  // src: GUESS (low) scratch for key lookup
    unsigned valOut;  // src: GUESS (low) scratch for container lookup
    *((unsigned long long*)result) = 0;
    if (self && key) {
        unsigned* keyVal = key->GetHandle(&keyOut);  // src: GUESS (medium) looked-up key value
        // compare container member at +0x70 against the key value
        if (*(unsigned*)ExtraDataList_GetContainerReferenceHandle(&self->extraList, &valOut) == *keyVal)
            *((unsigned long long*)result) = 0x3FF0000000000000ULL;  // 1.0 as double bits
        // TLS slot lookup for the per-thread debug block
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
        char* tlsBlock = (char*)tls[g_tls_index];  // src: GUESS (medium) per-thread block
        if (((Struct_14033bb80_tlsBlock*)tlsBlock)->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, str_InContainerF, *(double*)result);
    }
    return 1;
}
