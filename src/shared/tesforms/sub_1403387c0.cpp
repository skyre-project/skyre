// name: GetTimeDead_Condition  // src: EXE (script command table entry 142085b60 "GetTimeDead": its condition function)
// sub_1403387c0: optional-object float query; writes (count - value) as double to *a4 and returns 1.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403387c0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403387c0_ref {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1403387c0_ref) == 0x100, "Struct_1403387c0_ref layout");
}

// Opaque_1403387c0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403387c0_unusedA2;

// Opaque_1403387c0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403387c0_unusedA3;
extern "C" float AIProcess_GetDeathTime(void* a);  // 1406eab00
extern "C" unsigned int Calendar_GetHoursPassed(void* a);  // 140646040
extern "C" void* DAT_1421a05d0;

extern "C" char sub_1403387c0(TESObjectREFR* self /* src: GUESS (high) */, Opaque_1403387c0_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_1403387c0_unusedA3* unusedA3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    Struct_1403387c0_ref* ref = 0;  // src: GUESS (medium) (object self points at when type byte is 0x3e)
    *outValue = 0.0;
    if (!self)
        return 1;
    if (((char*)self)[0x1a] == 0x3e)
        ref = (Struct_1403387c0_ref*)self;
    if (!ref || !ref->currentProcess)
        return 1;
    float value = AIProcess_GetDeathTime(ref->currentProcess);  // src: GUESS (medium) (queried float at ref+0xf8)
    if (value > 0.0f)
        *outValue = (double)(float)((float)Calendar_GetHoursPassed(Calendar_pInstance) - value);
    return 1;
}
