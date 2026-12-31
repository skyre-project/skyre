// ExtraFollower: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFollower.h
#include "types/ExtraFollower.h"
#include <new>
#include "types/Actor.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417e99d8[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct M1 {
    char c[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { BSExtraData_dtor_563f0(this); }
};
struct M2 {
    char c[0x10];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    void* vptr;
    void* next;
    B() {
        next = 0;
        vptr = vtbl_1417e99d8;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct E : B {
    P p;
    E() {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" void BSTArrayBase_MoveItems(void*, long long, unsigned long long, unsigned, unsigned, int);  // 140ce0980

// sub_14017b260  name: ExtraFollower::ExtraFollower  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ExtraFollower::ExtraFollower: sets the vtable of ExtraFollower and empty members; the functions that store a value in this extra or merge two lists make it)
// sub_14017b260 -- extra-data object constructor: base fields (next=0, vptr), then two embedded members built by
// sub_140ce0cb0 (+0x10) and sub_140ce0970 (+0x20). Returns `this`.
void* ExtraFollower::Construct() {
    SKD_FN(14017b260);
    return new ((void*)this) E;
}

// sub_14017c9a0  name: ExtraFollower::~ExtraFollower  // src: COMMONLIB (vtable slot 0x0: ~ExtraFollower() override)
// BSExtraData scalar deleting dtor: release +0x10 holder, zero +0x20, set vtable, free if flag&1 (size 0x28).
ExtraFollower* ExtraFollower::Destruct_14017c9a0(char flags /* src: GUESS (medium) */) {
    SKD_FN(14017c9a0);
    char* tail;  // src: GUESS (low)
    if (this->actorFollowers.data) {
        // holder at +0x10 is owned; release it and clear the int at +0x20
        BSTArrayHeapAllocator_Deallocate(&this->actorFollowers);
        tail = (char*)&this->actorFollowers.size;
        this->actorFollowers.size = 0;
    } else {
        tail = (char*)&this->actorFollowers.size;
    }
    BSTArrayBase_dtor_e0ca0(tail);
    BSTArrayHeapAllocator_dtor(&this->actorFollowers);
    *(void**)this = BSExtraData_vftable;
    // bit 0 of flags means the object was heap-allocated, so free it
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140180a90  name: ExtraFollower::RemoveNonFollowers  // src: LE_MAP (?RemoveNonFollowers@ExtraFollower@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140180a90 -- remove from the array at param_1 (+0x10 data / +0x20 count) every entry whose
// resolved ref fails the predicate against param_2, releasing each resolved ref. AutoMemContext(0x61).
void ExtraFollower::RemoveNonFollowers(Actor* predicateArg /* src: GUESS (medium) */) {
    SKD_FN(140180a90);
    AutoMemContext tag(MC_GAME_EXTRADATA);

    long long cursor = 0, endPtr = 0;  // src: GUESS (medium) -- iterator begin/end over the this
    if (this->actorFollowers.size != 0) {
        cursor = (long long)this->actorFollowers.data;
        endPtr = (long long)this->actorFollowers.data + (unsigned long long)this->actorFollowers.size * 8;
    }
    if (cursor != endPtr) {
        do {
            Actor* resolved = 0;  // src: GUESS (medium) -- ref resolved from the current slot [retyped resolved -> Actor: GUESS (confidence: low), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((void*)cursor, &resolved);
            long long ref = (long long)resolved;  // src: GUESS (medium) -- copy of resolved ref, released at loop end
            if (resolved == 0 || resolved->IsFollowing(predicateArg) == 0) {
                // entry is dropped: erase it from the this
                long long data = (long long)this->actorFollowers.data;  // src: GUESS (medium) -- this base
                unsigned long long index = (unsigned long long)(cursor - data) >> 3;  // src: GUESS (medium) -- slot index
                unsigned remaining;  // src: GUESS (medium) -- count after erase
                if ((int)this->actorFollowers.size == 1) {
                    remaining = 1;
                    if (data != 0) {
                        this->actorFollowers.size = 0;
                        remaining = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems((void*)&this->actorFollowers.size, data, index & 0xffffffff,
                                           (int)index + 1, ((int)this->actorFollowers.size - (int)index) - 1, 8);
                    this->actorFollowers.size = (int)this->actorFollowers.size - 1;
                    remaining = this->actorFollowers.size;
                }
                cursor = 0;
                endPtr = 0;
                if (remaining != 0) {
                    cursor = (long long)this->actorFollowers.data + (index & 0xffffffff) * 8;
                    endPtr = (long long)this->actorFollowers.data + (unsigned long long)remaining * 8;
                }
            } else {
                cursor = cursor + 8;
            }
            if (ref != 0) niRelease(ref);
        } while (cursor != endPtr);
    }
}
