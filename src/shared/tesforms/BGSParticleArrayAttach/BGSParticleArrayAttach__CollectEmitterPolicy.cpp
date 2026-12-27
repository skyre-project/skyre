// BGSParticleArrayAttach__CollectEmitterPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSParticleArrayAttach__CollectEmitterPolicy.h
#include "types/BGSParticleArrayAttach__CollectEmitterPolicy.h"
#include <stdint.h>
#include "skd_ints.h"
struct BGSParticleArrayAttach__CollectEmitterPolicy;
extern "C" void BGSParticleArrayAttach_CollectEmitterPolicy_dtor(BGSParticleArrayAttach__CollectEmitterPolicy*);  // 1401f7a00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSTArrayHeapAllocator_dtor();
extern "C" char vtbl_1417fc980[];
extern "C" char vtbl_1417fc9a0[];
namespace {
struct BasePolicy {
    void* vtbl;
    __forceinline ~BasePolicy() {
        vtbl = vtbl_1417fc980;
    }
};

struct AllocHolder {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ~AllocHolder() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct SizeHolder {
    uint32_t size;
    uint32_t pad;
    __forceinline ~SizeHolder() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct CollectEmitterPolicy : BasePolicy {
    AllocHolder alloc;
    SizeHolder sz;

    __forceinline ~CollectEmitterPolicy() {
        vtbl = vtbl_1417fc9a0;
        // clear each slot of the allocation before releasing it
        for (uint32_t i = 0; i < sz.size; ++i) {  // src: GUESS (high) loop index
            ((void**)alloc.data)[i] = nullptr;
        }
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            sz.size = 0;
        }
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            sz.size = 0;
        }
    }
};
}
extern "C" char vtbl_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
// 140ce0a20
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};
namespace {
struct ArrayData {
    uint64_t* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~AllocFunctor() {}
};
}

// sub_1401f7e90  name: BGSParticleArrayAttach::CollectEmitterPolicy::`scalar deleting destructor'  // src: LE_MAP (??_GCollectEmitterPolicy@BGSParticleArrayAttach@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSParticleArrayAttach::CollectEmitterPolicy)
// sub_1401f7e90: calls sub_1401f7a00(this); if (flag & 1) sub_1415a743c(this, 0x20); returns this.
BGSParticleArrayAttach__CollectEmitterPolicy* BGSParticleArrayAttach__CollectEmitterPolicy::Destruct_1401f7e90(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1401f7e90);
    BGSParticleArrayAttach_CollectEmitterPolicy_dtor(this);
    // bit 0 of flag selects the extra emitter-collect call
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1401f8b50  name: BGSParticleArrayAttach::CollectEmitterPolicy::Reset  // src: LE_MAP (?Reset@CollectEmitterPolicy@BGSParticleArrayAttach@@UAEXXZ, matched by vtable slot 0x2 of BGSParticleArrayAttach::CollectEmitterPolicy)
// Zeroes the pointer array at a1+8 (count a1+0x18); if the holder is set, releases it and clears a1+0x10.
void BGSParticleArrayAttach__CollectEmitterPolicy::ClearSlots() {
    SKD_FN(1401f8b50);
    unsigned idx = 0;  // src: GUESS (medium)
    for (; idx < this->emittersA.size;) {
        void** slotArray = (void**)(*(void**)&this->emittersA);  // src: GUESS (medium)
        unsigned slotIndex = idx++;  // src: GUESS (medium)
        slotArray[slotIndex] = 0;
    }
    if ((*(void**)&this->emittersA)) {
        BSTArrayHeapAllocator_Deallocate(&this->emittersA);
        this->emittersA.capacity = 0;
    }
}

// sub_1401f7a00  name: BGSParticleArrayAttach::CollectEmitterPolicy::~CollectEmitterPolicy  // src: FO4_PDB (order: between 1401f7720 and 1401f7b50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 148, here 155)
// sub_1401f7a00: BGSParticleArrayAttach::CollectEmitterPolicy::~CollectEmitterPolicy
void BGSParticleArrayAttach__CollectEmitterPolicy::Destruct_1401f7a00() {
    SKD_FN(1401f7a00);
    CollectEmitterPolicy* self = (CollectEmitterPolicy*)this;
    self->CollectEmitterPolicy::~CollectEmitterPolicy();
}

// sub_1401f85d0  name: BGSParticleArrayAttach::CollectEmitterPolicy::Process  // src: LE_MAP (?Process@CollectEmitterPolicy@BGSParticleArrayAttach@@UAEXPAVBSPSysArrayEmitter@@@Z, matched by vtable slot 0x1 of BGSParticleArrayAttach::CollectEmitterPolicy)
// sub_1401f85d0: pushes a 64-bit element onto the BSTArray at this+0x8
void BGSParticleArrayAttach__CollectEmitterPolicy::Process_1401f85d0(u64 val) {
    SKD_FN(1401f85d0);
    ArrayData* arr = (ArrayData*)&this->emittersA;  // src: GUESS (confidence: low) (read off the code: member BGSParticleArrayAttach__CollectEmitterPolicy)
    unsigned idx;
    {
        AllocFunctor func(arr);
        idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
    }
    if (idx != 0xFFFFFFFFu) {
        arr->data[idx] = val;
    }
}
