// name: IsPlayerGrabbedRef_Condition  // src: EXE (script command table entry 142087b40 "IsPlayerGrabbedRef": its condition function)
// sub_14032ffc0: zero out-param, query handle via sub_14017ed00, set 1.0 on match, release ref via guard.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_14032ffc0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032ffc0_unused3;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

namespace {
struct RefRelease {
    char* p;  // src: GUESS (medium) ref to release on scope exit
    __forceinline ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" char sub_14032ffc0(TESObjectREFR* self /* src: GUESS (low) */, char* expected /* src: GUESS (medium) */, Opaque_14032ffc0_unused3* unused3 /* src: GUESS (low) */, double* outFlag /* src: GUESS (medium) */) {
    RefRelease guard;  // src: GUESS (medium) releases the found ref on scope exit
    guard.p = 0;
    *((unsigned long long*)outFlag) = 0;
    unsigned handle = g_pPlayer->grabbedObject;  // src: GUESS (medium) handle at +0x8d8 of global manager
    char* found = 0;  // src: GUESS (medium) pointer returned by the handle lookup
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &found);
    guard.p = found;
    if (expected && found == expected)
        *((unsigned long long*)outFlag) = 0x3FF0000000000000ULL;  // 1.0 as double bits
    return 1;
}
