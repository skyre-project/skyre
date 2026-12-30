// name: IsLastIdlePlayed_Condition  // src: EXE (script command table entry 142087730 "IsLastIdlePlayed": its condition function)
// sub_140339440: if a1 is a type-0x3E object whose sub_1407232d0(a1->+0xF8) == a2, store 1.0 to *a4 and log when the TLS debug byte is set; always returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140339440_typedObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140339440_typedObj {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140339440_typedObj) == 0x100, "Struct_140339440_typedObj layout");
}

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long long sub_1407232d0(long long);
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838108[];

extern "C" char sub_140339440(TESObjectREFR* self /* src: GUESS (low) */, long long expectedId /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, double* outResult /* src: GUESS (medium) */) {
    Struct_140339440_typedObj* typedObj = 0;  // src: GUESS (medium) object accepted only when type byte at +0x1A is 0x3E
    *((long long*)outResult) = 0;
    if (self) {
        if (((char*)self)[0x1A] == 0x3E)
            typedObj = (Struct_140339440_typedObj*)self;
        if (typedObj) {
            if (sub_1407232d0(typedObj->currentProcess) == expectedId)
                *((long long*)outResult) = 0x3FF0000000000000LL;  // 1.0 as double
            // per-thread block; byte at +0x600 is the debug-log flag
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
            if (tlsBlock->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_TheLastIdlePlayedWasD, *(double*)outResult);
        }
    }
    return 1;
}
