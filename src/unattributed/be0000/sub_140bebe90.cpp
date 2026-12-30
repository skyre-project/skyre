// name: BSAnimationGraphVariableCache::SetAnimationGraph  // src: GUESS (confidence: high) (stores the new graph under lock and looks up each cached variable again; SetActiveGraph calls it on variableCache)
// sub_140bebe90 -- rebind the owner pointer at +0x28 (refcounted) under two locks; if a new owner
// replaced an old one, rebuild the 16-byte-element array by re-resolving each entry through the
// new owner; if the owner was cleared, destruct all array elements.
#include "polymorphic_object.h"
#include "types/BShkbAnimationGraph.h"
#include "tag_ref28_spin_release.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bebe90_ownerSrc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bebe90_ownerSrc {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140bebe90_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bebe90_data_el {
    unsigned char variableName[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bebe90_data_el) == 0x10, "Struct_140bebe90_data_el layout");
}

namespace {
// Struct_140bebe90_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bebe90_dst {
    unsigned char _pad_0[0x8];
    long long resolved;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bebe90_dst) == 0x10, "Struct_140bebe90_dst layout");
}

namespace {
// Struct_140bebe90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSAnimationGraphVariableCache at the same offsets
struct Struct_140bebe90_self {
    Struct_140bebe90_dst* variableCache;        // 00
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* updateLock;                        // 18
    unsigned char cacheLock[0x8];           // 20  src: GUESS (medium)
    void* animationGraph;                        // 28
};
static_assert(sizeof(Struct_140bebe90_self) == 0x30, "Struct_140bebe90_self layout");
}
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" long long DAT_14326fb50;
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" long long* BShkbAnimationGraph_GetClassID(void*);  // 140bd2ff0

namespace {
struct H24 {
    long long data;
    int cap;
    __forceinline H24() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~H24() { BSTArrayHeapAllocator_dtor(this); }
};
struct H26 {
    unsigned size;
    __forceinline H26() { BSTArrayBase_ctor(this); }
    __forceinline ~H26() { BSTArrayBase_dtor_e0ca0(this); }
};
}

// ONE heap BSTArray (retail rsp0-0x50): allocator {data, capacity} +0, size +0x10 (retail passes array+0x10 to
// 0970/09f0/0ca0); the halves were separate locals
struct H24_26 {
    H24 al;
    H26 sz;
};
static_assert(sizeof(H24_26) == 0x18, "BSTArray");

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140bebe90(Struct_140bebe90_self* self, s64* ownerSrc /* src: GUESS (medium) */) {
    SpinG lk1(self->updateLock);  // src: GUESS (low)
    long long oldOwner = (long long)self->animationGraph;  // src: GUESS (medium)
    long long newOwner = *ownerSrc;  // src: GUESS (medium)
    if (newOwner != oldOwner) {
        if (newOwner) _InterlockedIncrement((volatile long*)&((Struct_140bebe90_ownerSrc*)newOwner)->refCount[0]);
        *(long long*)&self->animationGraph = newOwner;
        if (oldOwner && _InterlockedExchangeAdd((volatile long*)&((BShkbAnimationGraph*)oldOwner)->_refCount, -1) == 1)
            ((PolymorphicObject*)oldOwner)->DeletingDtor(1);
    }
    SpinG lk2((char*)&self->cacheLock);  // src: GUESS (low)
    if (self->animationGraph != nullptr) {
        if (oldOwner) {
            unsigned cap = self->capacity;  // src: GUESS (medium)
            H24_26 tarr;  // src: GUESS (medium)
            H24& oldItems = tarr.al;  // src: GUESS (medium)
            H26& tempCount = tarr.sz;  // src: GUESS (medium)
            struct {
                void* vt;
                void* arr;
            } fn;  // src: GUESS (low)
            fn.vt = vtbl_1417e16e8;
            fn.arr = &oldItems;
            BSTArrayBase_InitialReserve(&tempCount, &fn, cap, 0x10);
            unsigned savedSize = self->count;  // src: GUESS (medium)
            self->count = tempCount.size;
            tempCount.size = savedSize;
            int savedCap = self->capacity;  // src: GUESS (medium)
            self->capacity = oldItems.cap;
            oldItems.cap = savedCap;
            long long savedData = (long long)self->variableCache;  // src: GUESS (medium)
            *(long long*)&self->variableCache = oldItems.data;
            oldItems.data = savedData;
            // re-resolve each entry through the new owner, then copy it into the rebuilt slot
            for (unsigned i = 0; i < tempCount.size; ++i) {  // src: GUESS (low)
                BShkbAnimationGraph* owner = (BShkbAnimationGraph*)self->animationGraph;  // src: GUESS (low)
                long long resolved = 0;  // src: GUESS (low)
                if (*BShkbAnimationGraph_GetClassID(owner) == BShkbAnimationGraph_GraphTypeName) resolved = (long long)owner->GetVariableSlot((long long*)((Struct_140bebe90_data_el*)oldItems.data)[(unsigned long long)i].variableName);
                Struct_140bebe90_data_el* oldData = (Struct_140bebe90_data_el*)oldItems.data;  // src: GUESS (low)
                struct {
                    void* vt;
                    void* arr;
                } fn2;  // src: GUESS (low)
                fn2.vt = vtbl_1417e16e8;
                fn2.arr = self;
                unsigned idx = BSTArrayBase_AddUninitialized(&self->count, &fn2, self->capacity, 0x10);  // src: GUESS (low)
                if (idx != 0xFFFFFFFFu) {
                    Struct_140bebe90_dst* dst = &self->variableCache[(unsigned long long)idx];  // src: GUESS (low)
                    BSFixedString_ctor_b1040(dst, oldData[(unsigned long long)i].variableName);
                    dst->resolved = resolved;
                }
            }
            char* elem = (char*)oldItems.data;  // src: GUESS (medium)
            if (elem) {
                for (u64 n = tempCount.size; n; --n, elem += 0x10) BSFixedString_Release(elem);  // src: GUESS (low)
                BSTArrayHeapAllocator_Deallocate(&oldItems);
                tempCount.size = 0;
            }
        }
    } else {
        char* elem = (char*)self->variableCache;  // src: GUESS (medium)
        if (elem) {
            unsigned count = self->count;  // src: GUESS (medium)
            for (u64 k = count; k; --k, elem += 0x10) BSFixedString_Release(elem);  // src: GUESS (low)
            self->count = 0;
        }
    }
}
