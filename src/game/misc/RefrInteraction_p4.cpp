// RefrInteraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefrInteraction.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with RefrInteraction.cpp.
#include "types/RefrInteraction.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"

namespace {
// Struct_Ref2_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref2_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BaseExtraList;
struct TESObjectREFR;
// Opaque_140ce3510_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce3510_p;
extern "C" bool BaseExtraList_HasExtra(BaseExtraList*, unsigned int);
extern "C" bool TESObjectREFR_GetInteraction(TESObjectREFR*, void*);
extern "C" void RefrInteraction_ClearHelper(void*, void*);
// 14078d610
namespace {
struct Lk {
    void* p;
    __forceinline Lk(void* q) {
        p = q;
        BSReadWriteLock_LockForRead(q);
    }
    __forceinline ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
struct Ref2 {
    char* obj;  // src: GUESS (medium)
    __forceinline Ref2() { obj = 0; }
    __forceinline ~Ref2() {
        if (obj) {
            // refcount lives at +8; the last release calls the object's virtual slot 0
            if (_InterlockedExchangeAdd((long*)&((Struct_Ref2_obj*)obj)->unk08[0], -1) == 1) ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}

// sub_14078d0d0  name: RefrInteraction::ClearInteraction  // src: LE_MAP (?ClearInteraction@RefrInteraction@@SAXPAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 7.1 above the next one)
// sub_14078d0d0 -- under the lock at self+0x88 test flag 0xa9 on self+0x70; if set, fetch a ref-counted object and notify it.
// static
void RefrInteraction::ClearInteraction(TESObjectREFR* self) {
    SKD_FN(14078d0d0);
    if (self) {
        char flagSet;  // src: GUESS (medium)
        {
            // hold the read lock on self+0x88 while testing the flag
            Lk readLock((char*)(&self->extraList._lock));  // src: GUESS (medium)
            flagSet = BaseExtraList_HasExtra((BaseExtraList*)&self->extraList, 0xa9);
        }
        if (flagSet) {
            Ref2 notify;  // src: GUESS (low)
            if (TESObjectREFR_GetInteraction(self, &notify.obj)) RefrInteraction_ClearHelper(notify.obj, 0);
        }
    }
}
