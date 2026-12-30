// name: IsKillerObject_Condition  // src: EXE (script command table entry 142086a60 "IsKillerObject": its condition function)
// sub_140338d20: IsKillerObject-style check; on success stores 1.0 into *a4, debug-logs when TLS flag 0x600 is set, returns 1.
#include "types/BGSListForm.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140338d20_killer_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338d20_killer_2 {
    unsigned char _pad_0[0xF8];
    void* aiProcess;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140338d20_killer_2) == 0x100, "Struct_140338d20_killer_2 layout");
}

namespace {
// Struct_140338d20_killer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338d20_killer {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_140338d20_killer) == 0x100, "Struct_140338d20_killer layout");
}

// Opaque_140338d20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338d20_ctx;

namespace {
// Struct_140338d20_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140338d20_info {
    unsigned char _pad_0[0x18];
    void* form;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140338d20_info) == 0x20, "Struct_140338d20_info layout");
}

extern "C" void ExtraDataList_GetDismembermentExtra(void* a);  // 140171370
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned long DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838050[];

extern "C" char sub_140338d20(TESObjectREFR* self /* src: GUESS (medium) */, BGSListForm* target /* src: GUESS (low) */, Opaque_140338d20_ctx* ctx /* src: GUESS (low) */, double* outResult /* src: GUESS (medium) */) {
    if (self) {
        TESObjectREFR* killer = 0;  // src: GUESS (medium)
        // Only objects with type byte 0x3e qualify as killer objects.
        if (((char*)self)[0x1a] == 0x3e)
            killer = self;
        if (killer && (((Struct_140338d20_killer_2*)killer)->aiProcess) && killer->IsDead(0) && target) {
            Struct_140338d20_info* info = (Struct_140338d20_info*)((char* (*)(char*))ExtraDataList_GetDismembermentExtra)((char*)&killer->extraList);  // src: GUESS (low)
            TESForm* form = (TESForm*)info->form;  // src: GUESS (low)
            // Match is a non-negative index into the formlist; report success as 1.0.
            if (form && (int)target->GetItemIndex(form) >= 0)
                *(unsigned long long*)outResult = 0x3ff0000000000000ULL;
        }
    }
    // Read the per-thread data slot from TEB->ThreadLocalStoragePointer.
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* threadData = *(char**)(teb + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    // Debug logging is gated by the thread's flag byte at 0x600.
    if (threadData[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsKillerObjectF, *outResult);
    return 1;
}
