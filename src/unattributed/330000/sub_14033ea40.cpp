// name: HasLinkedRef_Condition  // src: EXE (script command table entry 142085bb0 "HasLinkedRef": its condition function)
// sub_14033ea40: sets *a4 to 1.0 if a1 has a linked ref; logs "HasLinkedRef" when TLS debug flag set; returns 1.
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSKeyword;
struct BaseExtraList;
struct TESObjectREFR;

extern "C" TESObjectREFR* ExtraDataList_GetLinkedRef(BaseExtraList* self, BGSKeyword* param_2);  // 140167450
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418385d8[];

extern "C" char sub_14033ea40(TESObjectREFR* self /* src: GUESS (high) */, BGSKeyword* linkedRefKey /* src: GUESS (low) */, s64 unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *((unsigned long long*)outValue) = 0;
    // extraList at 0x70 is the ref's extra data, searched for a linked ref
    if (self && ExtraDataList_GetLinkedRef((BaseExtraList*)&self->extraList, linkedRefKey))
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // IEEE-754 bit pattern of 1.0
    if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasLinkedRefF, *(double*)outValue);
    return 1;
}
