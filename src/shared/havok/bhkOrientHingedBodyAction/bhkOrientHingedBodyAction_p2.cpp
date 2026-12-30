// bhkOrientHingedBodyAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkOrientHingedBodyAction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkOrientHingedBodyAction.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include "types/bhkOrientHingedBodyAction.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410c0430_refData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c0430_refData_2 {
    unsigned char _pad_0[0x40];
    float hingeAxis;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    float hingePoint;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c0430_refData_2) == 0x54, "Struct_1410c0430_refData_2 layout");
}

namespace {
// Struct_1410c0430_refData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c0430_refData {
    unsigned char _pad_0[0x70];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_1410c0430_refData) == 0x78, "Struct_1410c0430_refData layout");
}
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __m128 DAT_1419ba670;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* obj /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 141090fa0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Block40 {
    u64 f0;
    u64 f8;
    __m128 f10;
    __m128 f20;
    uint32_t f30;
    uint32_t f34;
    uint64_t pad38;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        return heap->Allocate(sz, 0x10);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Block40()
        : f0(0), f8(0), f10(kVec4_Zero_copy2), f20(kVec4_Zero_copy2), f30(0x3f000000), f34(0x3dcccccd) {}
};

}

// sub_1410c0430  name: bhkOrientHingedBodyAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410c0430: lazily allocates and initializes the 0x40-byte data block at +0x18
bhkSerializable* bhkOrientHingedBodyAction::GetOrCreateSerializable(bool* wasCreated /* src: GUESS (medium) */) {
    SKD_FN(1410c0430);
    TagScope scope(0x31);  // src: GUESS (medium)
    bhkSerializable* cur = this->serializable;  // src: GUESS (medium)
    *wasCreated = (cur == nullptr);
    if (!cur) {
        Block40* block = new Block40();  // src: GUESS (medium)
        *(Block40**)&this->serializable = block;
        if (this->referencedObject != nullptr) {
            // Copy the 0x40-byte payload from the referenced object into the new block.
            bhkUnaryAction_CopyCinfo(this, block);
            Struct_1410c0430_refData* refData = (Struct_1410c0430_refData*)this->referencedObject;  // src: GUESS (low)
            _mm_storeu_ps((float*)&block->f10, _mm_loadu_ps(&((Struct_1410c0430_refData_2*)refData)->hingeAxis));
            _mm_storeu_ps((float*)&block->f20, _mm_loadu_ps(&((Struct_1410c0430_refData_2*)refData)->hingePoint));
            block->f30 = refData->unk70;
            block->f34 = refData->unk74;
        }
    }
    return this->serializable;
}
