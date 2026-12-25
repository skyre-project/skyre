// ImageSpaceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceEffect.cpp.
#include "types/MemoryManager.h"
#include "types/ImageSpaceEffect.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_141553a30_effect: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141553a30_effect;

// Opaque_141554270_slots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141554270_slots;

// Opaque_141554310_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141554310_record;
extern "C" char DAT_141b48840[];
extern "C" char DAT_141b48820[];
extern "C" char DAT_141b48800[];
extern "C" char DAT_141b487e0[];
extern "C" char DAT_141b487c0[];
extern "C" char DAT_141b32938[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_NiFree(const char* obj /* src: GUESS (medium) */);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {
// Struct_141554480_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141554480_node {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_141554480_node) == 0x20, "Struct_141554480_node layout");
}

// sub_141553a30  name: ImageSpaceEffect::~ImageSpaceEffect  // src: LE_MAP (??1ImageSpaceEffect@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ImageSpaceEffect teardown: reset vtable, free non-null effect slots, release NiTArray members.
void ImageSpaceEffect::Destruct() {
    SKD_FN(141553a30);
    (*(const ImageSpaceEffect_vtbl**)(this)) = (const ImageSpaceEffect_vtbl*)ImageSpaceEffect_vftable;
    unsigned int slotIndex = 0;  // src: GUESS (medium)
    while (slotIndex < this->effectInputs.freeIdx) {
        u64 slotOffset = 8ULL * slotIndex;  // src: GUESS (medium)
        Opaque_141553a30_effect* effect = (Opaque_141553a30_effect*)*(void**)((char*)this->effectInputs.data + slotOffset);  // src: GUESS (medium)
        if (effect) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(effect, false);
            // slot count bookkeeping: shrink count if slot is still occupied, else grow it
            if (slotIndex < this->effectInputs.freeIdx) {
                if (*(void**)((char*)this->effectInputs.data + slotOffset))
                    --this->effectInputs.size;
            } else {
                this->effectInputs.freeIdx = slotIndex + 1;
            }
            *(void**)((char*)this->effectInputs.data + slotOffset) = 0;
        }
        slotIndex++;
    }
    this->effectOutput.__vftable = NiTArray_int_NiTMallocInterface_int_vftable_2;
    crt_NiFree((char*)this->effectOutput.data);
    this->effectInputs.__vftable = NiTArray_ImageSpaceEffect_EffectInput_Ptr_vftable;
    crt_NiFree((char*)this->effectInputs.data);
    this->effectTextures.__vftable = NiTArray_ImageSpaceTexture_Ptr_NiTMallocInterface_ImageSpaceTexture_Ptr_vftable;
    crt_NiFree((char*)this->effectTextures.data);
    this->effectParams.__vftable = NiTArray_ImageSpaceEffectParam_Ptr_NiTMallocInterface_ImageSpaceEffectParam_Ptr_vftable;
    crt_NiFree((char*)this->effectParams.data);
    this->effects.__vftable = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;
    crt_NiFree((char*)this->effects.data);
}

// sub_141554270  name: ImageSpaceEffect::SetEffectInputs  // src: LE_MAP (?SetEffectInputs@ImageSpaceEffect@@QAEXHHW4FilterMode@BSTextureState@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates an 8-byte {int,int} record from pool 0x14369a810 and stores it into this->array[idx], updating the count fields.
void* ImageSpaceEffect::SetEffectInputs(unsigned index /* src: GUESS (medium) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */) {
    SKD_FN(141554270);
    u64 idx = index;  // src: GUESS (medium)
    int* record;  // src: GUESS (medium)
    void** slots;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record = (int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8ull, 0u, false);  // src: GUESS (low)
    record[0] = valueA;
    record[1] = valueB;
    slots = this->effectInputs.data;
    if ((unsigned)idx < this->effectInputs.freeIdx) {
        // Slot was empty: one more live entry.
        if (!slots[idx])
            ++this->effectInputs.size;
        slots[idx] = record;
    } else {
        // Index past the high-water mark: grow the used range and count the entry.
        ++this->effectInputs.size;
        this->effectInputs.freeIdx = idx + 1;
        slots[idx] = record;
    }
    return record;  // src: GUESS (low)
}

// sub_141554310  name: ImageSpaceEffect::SetEffectInputs  // src: LE_MAP (?SetEffectInputs@ImageSpaceEffect@@QAEXHHHW4FilterMode@BSTextureState@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates a 16-byte record, fills 4 dwords, and registers it in this->table[idx] (grows count if needed).
void* ImageSpaceEffect::SetEffectInputs(unsigned int index /* src: GUESS (medium) */, int word0 /* src: GUESS (low) */, int word2 /* src: GUESS (low) */, int word1 /* src: GUESS (low) */, int word3 /* src: GUESS (low) */) {
    SKD_FN(141554310);
    unsigned int idx = index;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_141554310_record* record = (Opaque_141554310_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    int* words = (int*)record;  // src: GUESS (low)
    words[1] = word1;
    words[3] = word3;
    words[0] = word0;
    words[2] = word2;
    unsigned int freeIdx = this->effectInputs.freeIdx;
    void** entries = this->effectInputs.data;  // src: GUESS (medium)
    if (idx < freeIdx) {
        // Only bump the live count when the slot was empty.
        if (!entries[idx])
            ++this->effectInputs.size;
        entries[idx] = record;
    } else {
        ++this->effectInputs.size;
        this->effectInputs.freeIdx = idx + 1;
        entries[idx] = record;
    }
    return record;  // src: GUESS (low)
}

// sub_141554480  name: ImageSpaceEffect::AddEffectInput  // src: GUESS (confidence: medium) (inserts node into effectInputs table)
// Allocates a 0x20-byte node from the global pool, fills its fields, and inserts it into the indexed table at self+0x60.
unsigned long long ImageSpaceEffect::AddEffectInput(unsigned int index /* src: GUESS (medium) */, int field00 /* src: GUESS (low) */, int field08 /* src: GUESS (low) */, int field10 /* src: GUESS (low) */, int field14 /* src: GUESS (low) */, int field18 /* src: GUESS (low) */, int field1C /* src: GUESS (low) */, int field04 /* src: GUESS (low) */, int field0C /* src: GUESS (low) */) {
    SKD_FN(141554480);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_141554480_node* node = (Struct_141554480_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    node->unk04 = field04;
    node->unk0C = field0C;
    node->unk10 = field10;
    node->unk14 = field14;
    node->unk18 = field18;
    node->unk1C = field1C;
    node->unk00 = field00;
    node->unk08 = field08;
    unsigned long long prevFreeIdx = this->effectInputs.freeIdx;  // src: GUESS (medium)
    void** entries = this->effectInputs.data;  // src: GUESS (medium)
    // Index below the previous free index may reuse an occupied slot; only count it when the slot was empty.
    if (index < (unsigned int)prevFreeIdx) {
        if (!entries[index])
            ++this->effectInputs.size;
        entries[index] = node;
    } else {
        // Past the free index: every new slot is counted, and freeIdx advances (16-bit store truncates as in the original).
        ++this->effectInputs.size;
        this->effectInputs.freeIdx = index + 1;
        entries[index] = node;
    }
    return prevFreeIdx;  // src: GUESS (low)
}

// sub_141554550  name: ImageSpaceEffect::AddEffectInput  // src: GUESS (confidence: medium) (allocates 0x28 record, stores into effectInputs table)
__int64 ImageSpaceEffect::AddEffectInput_141554550(unsigned int index /* src: GUESS (high) */, int field0 /* src: GUESS (low) */, int field2 /* src: GUESS (low) */, int field4 /* src: GUESS (low) */, int field6 /* src: GUESS (low) */, int field8 /* src: GUESS (low) */, int field1 /* src: GUESS (low) */, int field3 /* src: GUESS (low) */, int field5 /* src: GUESS (low) */, int field7 /* src: GUESS (low) */, int field9 /* src: GUESS (low) */) {
    SKD_FN(141554550);
    ptrdiff_t indexWide = index;  // src: GUESS (low)
    // one-time init of the memory manager guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    int* record = (int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28u, 0, false);  // src: GUESS (low)
    record[1] = field1;
    record[3] = field3;
    record[4] = field4;
    record[5] = field5;
    record[6] = field6;
    record[7] = field7;
    record[0] = field0;
    record[2] = field2;
    record[8] = field8;
    record[9] = field9;
    s64 prevFreeIdx = this->effectInputs.freeIdx;  // src: GUESS (low)
    Opaque_141554270_slots* table = (Opaque_141554270_slots*)this->effectInputs.data;  // src: GUESS (low)
    // existing slot: count only grows if it was empty; otherwise append at the free index
    if ((unsigned int)indexWide < (unsigned int)prevFreeIdx) {
        if (!((void**)table)[indexWide])
            ++this->effectInputs.size;
        ((void**)table)[indexWide] = record;
    } else {
        ++this->effectInputs.size;
        this->effectInputs.freeIdx = indexWide + 1;
        ((void**)table)[indexWide] = record;
    }
    return prevFreeIdx;  // src: GUESS (low)
}
