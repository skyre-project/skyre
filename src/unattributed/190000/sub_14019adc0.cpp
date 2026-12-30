// name: NiPointer_Release  // src: GUESS (confidence: medium) (takes a slot pointer, CAS-decrements refcount at +0xc, defers the last release to a global queue; ma)
// sub_14019adc0 -- release a ref-counted object held in *a1: CAS-decrement its count at +0xc; when it is at
// 0x30000001 (last ref + flag) switch it to 0x40000000 and hand it to sub_14019d710 (table at global+0x1f8).
// Known name: QueueSlotItem (sub_14019d710).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14019adc0_globals_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019adc0_globals_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019adc0_globals_2) == 0x200, "Struct_14019adc0_globals_2 layout");
}

namespace {
// Struct_14019adc0_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019adc0_globals {
    unsigned char _pad_0[0x228];
    unsigned int queueIndex;  // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14019adc0_globals) == 0x22C, "Struct_14019adc0_globals layout");
}

namespace {
// Struct_14019adc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019adc0_obj {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019adc0_obj) == 0x10, "Struct_14019adc0_obj layout");
}
extern "C" char DAT_14219dee8[];
extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* base, void* val, unsigned int queueIndex /* src: GUESS (low) */);  // 14019d710

extern "C" void sub_14019adc0(char** objSlot /* src: GUESS (high) */) {
    Struct_14019adc0_obj* obj = (Struct_14019adc0_obj*)*objSlot;  // src: GUESS (medium) (object pointer loaded from the slot)
    if (!obj) return;
    Struct_14019adc0_globals* globals = (Struct_14019adc0_globals*)*(char**)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium) (global table base)
    long cur = obj->refCount;  // src: GUESS (medium) (current refcount word)
    for (;;) {
        long seen = cur;  // src: GUESS (high) (value before this CAS attempt)
        if (cur == 0x30000001) {
            // Last reference with flag set: move the count to the released state.
            cur = _InterlockedCompareExchange((volatile long*)&obj->refCount, 0x40000000, 0x30000001);
            if (cur != 0x30000001) continue;
            break;
        }
        cur = _InterlockedCompareExchange((volatile long*)&obj->refCount, cur - 1, cur);
        if (cur == seen) return;
    }
    BSResource_EntryDB_QueueReleasedEntry(((Struct_14019adc0_globals_2*)globals)->releaseQueue, obj, globals->queueIndex + 1);
}
