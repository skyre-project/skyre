// name: GetIdleDoneOnce_Condition  // src: EXE (script command table entry 142084df0 "GetIdleDoneOnce": its condition function)
// sub_140338330: stores 0.0 (or 1.0 when a qualifying object passes the check) into *a4; always returns 1.
#include "types/TESObjectREFR.h"

namespace {
// Struct_140338330_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338330_candidate {
    unsigned char _pad_0[0xF8];
    void* aiProcess;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140338330_candidate) == 0x100, "Struct_140338330_candidate layout");
}
extern "C" unsigned char sub_14071fe80(void* p);

extern "C" char sub_140338330(TESObjectREFR* self /* src: GUESS (medium) */, long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    Struct_140338330_candidate* candidate = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // byte at +0x1a must be 0x3e for the object to qualify
        if ((unsigned char)((char*)self)[0x1a] == 0x3e)
            candidate = (Struct_140338330_candidate*)self;
        if (candidate && candidate->aiProcess && sub_14071fe80(candidate->aiProcess))
            *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;  // IEEE-754 bit pattern of double 1.0
    }
    return 1;
}
