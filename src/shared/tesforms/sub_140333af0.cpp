// name: GetPCIsClass_Condition  // src: EXE (script command table entry 1420812e0 "GetPCIsClass": its condition function)
// sub_140333af0: GetIsClass check; writes 0/1.0 to *outValue, logs via TLS-gated debug print, returns 1.
#include "types/PlayerCharacter.h"
#include "types/TESClass.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140333af0_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140333af0_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140333af0_baseForm) == 0x20, "Struct_140333af0_baseForm layout");
}

namespace {
// Struct_140333af0_baseObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140333af0_baseObj {
    unsigned char _pad_0[0x1C0];
    char* npcClass;  // 1C0  src: GUESS (low) (field of TESNPC)
};
static_assert(sizeof(Struct_140333af0_baseObj) == 0x1C8, "Struct_140333af0_baseObj layout");
}
struct PlayerCharacter;

// Opaque_140333af0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333af0_unusedArg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag

extern "C" char sub_140333af0(TESObjectREFR* self /* src: GUESS (low) */, TESClass* compareForm /* src: GUESS (medium) */, Opaque_140333af0_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    PlayerCharacter* sourceRef = g_pPlayer;  // src: GUESS (medium)
    Struct_140333af0_baseObj* baseObj = 0;  // src: GUESS (medium)
    char* candidate = 0;  // src: GUESS (medium)
    double resultValue = 0.0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (sourceRef) {
        Struct_140333af0_baseForm* baseForm = (Struct_140333af0_baseForm*)*(char**)&sourceRef->data.objectReference;  // src: GUESS (medium)
        if (*(char*)&baseForm->formType == 0x2b)
            baseObj = (Struct_140333af0_baseObj*)baseForm;
    }
    if (compareForm && (char)compareForm->formType == 0x0a)
        candidate = (char*)compareForm;
    if (baseObj && candidate && baseObj->npcClass == candidate) {
        resultValue = 1.0;
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
    }
    // retail +0x62 mov rax,gs:[0x58]; +0x6b mov edx,0x600; +0x74 cmp byte [rdx+rax],0; +0x78 jz; +0x7a mov rcx,[0x1431dfb70];
    // +0x81 lea rdx,"GetIsClass >> %0.2f"; +0x88 movq r8,xmm2; +0x8d call sub_14090f1b0: the console echo of a condition
    // run from the console. The test was an empty block here.
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsClass >> %0.2f", resultValue);
    return 1;
}
