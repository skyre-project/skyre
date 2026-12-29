// BSRotAccumTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRotAccumTransfInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSRotAccumTransfInterpolator.cpp.
#include "types/NiTransformInterpolator.h"
#include <intrin.h>
#include "types/BSRotAccumTransfInterpolator.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" long long NiTransformInterpolator_CopyMembers(NiTransformInterpolator* self, NiTransformInterpolator* pkDest, long long kCloning);  // 140f63370
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a5ca78[];
extern "C" __m128 DAT_1420cf010;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiCloningProcess;
struct NiTransformData;
struct NiTransformInterpolator;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiTransformInterpolator* NiTransformInterpolator_ctor_63730(NiTransformInterpolator* self, NiTransformData* data);
// 140f63730
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BSRotAccumTransfInterpolator_140f8c170 {
    void* vftable;
    char pad08[0x40];
    float field48[4];  // retail: 16 bytes at +0x48 (movups), object 0x58 -- an __m128 member moved it to +0x50

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline BSRotAccumTransfInterpolator_140f8c170() {
        NiTransformInterpolator_ctor_63730((NiTransformInterpolator*)this, nullptr);
        vftable = vtbl_141a5ca78;
        _mm_storeu_ps(field48, NiQuaternion_IDENTITY);
    }
};
static_assert(offsetof(BSRotAccumTransfInterpolator_140f8c170, field48) == 0x48, "field48 at +0x48");
static_assert(sizeof(BSRotAccumTransfInterpolator_140f8c170) == 0x58, "retail allocates 0x58");

}

// sub_140f8c250  name: BSRotAccumTransfInterpolator::CopyMembers  // src: FO4_PDB (order: between 140f8c040 and 140f8c750; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 56, here 40)
// sub_140f8c250: Copy-assigns the base transform interpolator state, then copies the derived class's extra 16-byte block to the destination.
long long BSRotAccumTransfInterpolator::CopyMembers(BSRotAccumTransfInterpolator* dst /* src: GUESS (low) */, long long cloningProcess /* src: GUESS (low) */) {
    SKD_FN(140f8c250);
    long long ret = NiTransformInterpolator_CopyMembers(this, dst, cloningProcess);  // src: GUESS (low)
    // copy 16 bytes at +0x48 (beyond the known header prefix) from this to dst
    _mm_storeu_si128((__m128i*)&dst->prevKeyRot[0], _mm_loadu_si128((__m128i*)&this->prevKeyRot[0]));
    return ret;  // src: GUESS (low)
}

// sub_140f8c170  name: BSRotAccumTransfInterpolator::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_140f8c170: BSRotAccumTransfInterpolator::CreateClone
void* BSRotAccumTransfInterpolator::CreateClone_140f8c170(long long cloningProcess /* src: GUESS (high) */) {
    SKD_FN(140f8c170);
    BSRotAccumTransfInterpolator_140f8c170* self = (BSRotAccumTransfInterpolator_140f8c170*)this;
    TagScope scope(0x3f);
    BSRotAccumTransfInterpolator_140f8c170* clone = new BSRotAccumTransfInterpolator_140f8c170();
    ((unsigned int (*)(NiTransformInterpolator* a1, NiTransformInterpolator* cloningProcess, NiCloningProcess* a3))NiTransformInterpolator_CopyMembers)((NiTransformInterpolator*)self, (NiTransformInterpolator*)clone, (NiCloningProcess*)cloningProcess);
    _mm_storeu_ps(clone->field48, _mm_loadu_ps(self->field48));
    return clone;
}
