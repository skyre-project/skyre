// name: CollectEntryPairs  // src: GUESS (confidence: low) (loops over two source arrays, builds PairObj40,Obj24 from item offsets 0x48/0x78, pushes into BSTArr)
// sub_140a6a130: copies pairs of records from two source pointer arrays into a destination BSTArray
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
struct Rec;
struct IAllocatorFunctor;
}

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct Rec {
    char pad[1];
};

struct IAllocatorFunctor {
    void** vptr;
    void* a2;
};

struct Obj24 {
    char data[24];
    __forceinline Obj24(const Rec* src) {
        Rec_ctor_e7ac0(this, src);
    }
    __forceinline Obj24(const Obj24& o) {
        Rec_ctor_e7ac0(this, &o);
    }
    __forceinline ~Obj24() {
        FreeBlockAndNull_Member08(this);
    }
};

struct Obj40 {
    char data[40];
    __forceinline Obj40(const Rec* src) {
        BSPlatform_ContentId_ContentId_Copy(this, src);
    }
    __forceinline Obj40(const Obj40& o) {
        BSPlatform_ContentId_ContentId_Copy(this, &o);
    }
    __forceinline ~Obj40() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct Pair {
    Obj40 first;
    Obj24 second;
    __forceinline Pair(const Obj40& a, const Obj24& b) : first(a), second(b) {}
    __forceinline ~Pair() {}
};

struct AllocFunctor {
    IAllocatorFunctor base;
    __forceinline AllocFunctor(void* p) {
        base.vptr = vtbl_1417e16e8;
        base.a2 = p;
    }
    __forceinline ~AllocFunctor() {
        base.vptr = vtbl_1417e1408;
    }
};

struct SrcContainer {
    char pad0[0x10];
    char** arr1;
    char pad18[0x08];
    unsigned count1;
    char pad24[0x04];
    char** arr2;
    char pad30[0x08];
    unsigned count2;
};

struct DstArray {
    Pair* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
};

__forceinline void PushPair(DstArray* dst, const Pair& val) {
    unsigned idx;
    {
        AllocFunctor fn(dst);
        idx = BSTArrayBase_AddUninitialized(&dst->size, &fn.base, dst->cap, 0x40);
    }
    Pair* p = &dst->data[idx];
    __assume(p != nullptr);
    new (p) Pair(val.first, val.second);
}

}  // namespace

extern "C" unsigned sub_140a6a130(SrcContainer* source /* src: GUESS (medium) */, DstArray* output /* src: GUESS (medium) */) {
    for (unsigned i = 0; i < source->count1; ++i) {
        char* item = source->arr1[i];
        Pair p(Obj40((const Rec*)(item + 0x48)), Obj24((const Rec*)(item + 0x78)));
        PushPair(output, p);
    }
    for (unsigned i = 0; i < source->count2; ++i) {
        char* item = source->arr2[i];
        Pair p(Obj40((const Rec*)(item + 0x48)), Obj24((const Rec*)(item + 0x78)));
        PushPair(output, p);
    }
    return output->size;
}
