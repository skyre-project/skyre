// name: IsInList_Condition  // src: EXE (script command table entry 142085ed0 "IsInList": its condition function)
// IsInList: sets *a4 to 1.0 on success; logs "IsInList >> %0.2f" if TLS flag 0x600 is set; always returns 1.
#include "types/BGSListForm.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESActorBase;

// Opaque_1403368a0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403368a0_unused;

extern "C" TESActorBase* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837490[];

extern "C" char sub_1403368a0(TESObjectREFR* self /* src: GUESS (high) */, BGSListForm* list /* src: GUESS (low) */, Opaque_1403368a0_unused* unused /* src: GUESS (high) */, double* result /* src: GUESS (medium) */) {
    *((unsigned long long*)result) = 0;
    TESForm* form = 0;  // the leveled base form if the reference was made from a list, else its base
    if (self && list && !(form = (TESForm*)ExtraDataList_GetLevCreaOriginalBase(&self->extraList))) form = (TESForm*)self->data.objectReference;
    if (form && (int)list->GetItemIndex(form) >= 0)
        *((unsigned long long*)result) = 0x3FF0000000000000ULL;
    // Debug log is gated on a TLS flag; the result value is logged as a double.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsInListF, *(double*)result);
    return 1;
}
