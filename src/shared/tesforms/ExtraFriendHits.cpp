// ExtraFriendHits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFriendHits.h
#include "types/ExtraFriendHits.h"
#include <new>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417ea138[];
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
        vptr = vtbl_1417ea138;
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
extern "C" void ExtraFriendHits_RemoveOldHits(void* self);
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cur, unsigned int elem);
extern "C" float DAT_14324430c;
extern "C" float DAT_14209f800;
struct Functor {
    void* vt;
    void* arr;
};

// sub_14017b2c0  name: ExtraFriendHits::ExtraFriendHits  // src: LE_MAP (??0ExtraFriendHits@@QAE@XZ, matched by the vtables it references: ExtraFriendHits)
// sub_14017b2c0 -- extra-data object constructor: base fields (next=0, vptr), then two embedded members built by
// sub_140ce0cb0 (+0x10) and sub_140ce0970 (+0x20). Returns `this`.
void* ExtraFriendHits::Construct() {
    SKD_FN(14017b2c0);
    return new ((void*)this) E;
}

// sub_14017ca80  name: ExtraFriendHits::~ExtraFriendHits  // src: COMMONLIB (vtable slot 0x0: ~ExtraFriendHits() override)
ExtraFriendHits* ExtraFriendHits::Destruct_14017ca80(char freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14017ca80);
    if (this->hits.data) {
        BSTArrayHeapAllocator_Deallocate(&this->hits);
        this->hits.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->hits.size);  // BSTArray base half (size) at +0x20
    BSTArrayHeapAllocator_dtor(&this->hits);
    *(void**)this = BSExtraData_vftable;
    // bit 0 of the flag requests freeing the object (size 0x28)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140185180  name: ExtraFriendHits::AddHit  // src: FO4_PDB (order: between 140185000 and 1401865e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 209, here 212)
// sub_140185180 -- under alloc tag: refresh, then append current time to float array if enough elapsed since last
void ExtraFriendHits::AddHit() {
    SKD_FN(140185180);
    ExtraFriendHits* self = (ExtraFriendHits*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ExtraFriendHits_RemoveOldHits(self);
    float now = AITimer_fTimer;  // src: GUESS (medium) current time global
    // Append a timestamp only when the array is empty or enough time has passed since the last entry.
    if (*(int*)&self->hits.size < 1 || fFriendMinimumLastHitTime <= now - *(float*)((char*)(*(uint64_t*)&self->hits.data) + (unsigned long long)(*(int*)&self->hits.size - 1) * 4)) {
        Functor searchFunctor;  // src: GUESS (medium) functor passed to the array-grow helper
        searchFunctor.vt = vtbl_1417e16e8;
        searchFunctor.arr = &(*(uint64_t*)&self->hits.data);
        unsigned slot = BSTArrayBase_AddUninitialized(&self->hits.size, &searchFunctor, self->hits.capacity, 4);  // src: GUESS (medium) index of the written element
        if (slot != 0xffffffffu) *(float*)((char*)(*(uint64_t*)&self->hits.data) + (unsigned long long)slot * 4) = now;
    }
}

// sub_140185260  name: ExtraFriendHits::GetHitCount  // src: FO4_PDB (order: between 140185000 and 1401865e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 82, here 96)
// sub_140185260 -- under alloc tag: refresh, return count (+0x20)
unsigned ExtraFriendHits::GetHitCount() {
    SKD_FN(140185260);
    ExtraFriendHits* self = (ExtraFriendHits*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ((void (*)(ExtraFriendHits* self))ExtraFriendHits_RemoveOldHits)(self);
    return self->hits.size;
}
