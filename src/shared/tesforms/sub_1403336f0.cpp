// name: GetIsClass_Condition  // src: EXE (script command table entry 14207ffd0 "GetIsClass": its condition function)
#include "types/TESClass.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
// sub_1403336f0: class-check helper; sets *a4 to 1.0 on match, optional TLS-gated debug log, returns 1.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403336f0_ownerClass: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403336f0_ownerClass {
    unsigned char _pad_0[0x1C0];
    char* npcClass;  // 1C0  src: GUESS (low) (field of TESNPC)
};
static_assert(sizeof(Struct_1403336f0_ownerClass) == 0x1C8, "Struct_1403336f0_ownerClass layout");
}

// Opaque_1403336f0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403336f0_unused3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403336f0(TESObjectREFR* self /* src: GUESS (medium) */, TESClass* classForm /* src: GUESS (low) */, Opaque_1403336f0_unused3* unused3 /* src: GUESS (low) */, u64* outValue /* src: GUESS (medium)  // caller's return slot, written as a double bit pattern */) {
    char* matchForm = 0;  // src: GUESS (low)  // classForm, only kept if its type byte is 0x0a
    Struct_1403336f0_ownerClass* ownerClass = 0;  // src: GUESS (low)  // obj->+0x40, only kept if its type byte is 0x2b
    double matchValue = 0.0;  // src: GUESS (medium)
    *outValue = 0;
    // obj->+0x40 is the owner; its type byte at +0x1a must be 0x2b
    if (self && *((char*)*(char**)&self->data.objectReference + 0x1a) == 0x2b)
        ownerClass = (Struct_1403336f0_ownerClass*)*(char**)&self->data.objectReference;
    // classForm must have type byte 0x0a
    if (classForm && (char)classForm->formType == 0xa)
        matchForm = (char*)classForm;
    matchValue = 0.0;
    if (ownerClass && matchForm && ownerClass->npcClass == matchForm) {
        matchValue = 1.0;
        *outValue = 0x3ff0000000000000ULL;  // IEEE-754 bit pattern of 1.0
    }
    // debug log gated by a per-thread flag
    if (*((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsClass >> %0.2f", matchValue);
    return 1;
}
