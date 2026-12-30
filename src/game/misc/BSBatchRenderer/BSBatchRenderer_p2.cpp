// BSBatchRenderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBatchRenderer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSBatchRenderer.cpp.
#include "types/BSBatchRenderer.h"
#include <stdint.h>

namespace {
// Struct_14155ee00_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155ee00_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14155ee00_entry_2) == 0x8, "Struct_14155ee00_entry_2 layout");
}

namespace {
// Struct_14155ee00_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155ee00_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155ee00_entry) == 0x10, "Struct_14155ee00_entry layout");
}
extern "C" void EmptyFunction_62020(void*, void*);  // 141562020
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x20;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_14155efa0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155efa0_data_el {
    unsigned char group[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_14155efa0_data_el) == 0x30, "Struct_14155efa0_data_el layout");
}
namespace {
// Struct_14155efa0_group: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155efa0_group {
    unsigned char _pad_0[0x28];
    unsigned int validMask;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155efa0_group) == 0x2C, "Struct_14155efa0_group layout");
}
namespace {
// Struct_14155efa0_renderPass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155efa0_renderPass {
    unsigned char _pad_0[0x30];
    char* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155efa0_renderPass) == 0x38, "Struct_14155efa0_renderPass layout");
}
namespace {
struct TagScope_14155efa0 {
    unsigned int old;
    __forceinline TagScope_14155efa0(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14155efa0() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_14155ee00  name: BSBatchRenderer::ClearGroupEntries  // src: GUESS (confidence: low) (clears entry slots, resets count fields at 0x2c/0x30/0x34)
// Clears entry slots of the array at a1+0x48 under a TLS tag scope, then resets count fields.
void BSBatchRenderer::ClearGroupEntries() {
    SKD_FN(14155ee00);
    TagScope tag;  // src: GUESS (low) (RAII tag scope around the clear loop)
    Struct_14155ee00_entry* entry = (Struct_14155ee00_entry*)*(char**)&this->renderPassMapEntries;  // src: GUESS (medium) (array base at +0x48, 0x10-byte entries)
    int finalCount;  // src: GUESS (low) (value written to both count fields)
    if (entry) {
        int count = this->renderPassMap.unk0C;  // src: GUESS (medium) (entry count at +0x2c)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_62020(entry, ((Struct_14155ee00_entry_2*)entry)->unk04);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            finalCount = this->renderPassMap.unk0C;
        } else {
            finalCount = 0;
        }
    } else {
        this->renderPassMap.unk0C = 0;
        finalCount = 0;
    }
    this->renderPassMap.unk10 = finalCount;
    this->renderPassMap.unk14 = finalCount;
    if (this->renderPass.data)
        this->renderPass.size = 0;
}

// sub_14155efa0  name: BSBatchRenderer::RegisterPassUnsorted  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSBatchRenderer; the LE vtable has it there; CommonLib has this name or the slot's order otherwise)
// Bucket head insertion with TLS allocation tag scope
void BSBatchRenderer::RegisterPassUnsorted_14155efa0(void* renderPass__p, unsigned int techniqueID /* src: GUESS (medium) */) {
    SKD_FN(14155efa0);
    Struct_14155efa0_renderPass* renderPass /* src: GUESS (medium) */ = (Struct_14155efa0_renderPass*)renderPass__p;
    TagScope_14155efa0 scope(0x20);  // src: GUESS (low) -- RAII restore of the TLS alloc tag around the insert
    unsigned int bucketIndex = 0;  // src: GUESS (low)
    int groupIndex = 0;  // src: GUESS (low)
    this->RegisterPassCommon(&bucketIndex, &groupIndex, (char*)renderPass, techniqueID);

    // Group record is 0x30 bytes; bucket heads are 8-byte slots at +8, bitmask at +0x28
    Struct_14155efa0_group* group = (Struct_14155efa0_group*)((Struct_14155efa0_data_el*)this->renderPass.data)[(unsigned int)groupIndex].group;  // src: GUESS (medium)
    int64_t bucketIdx = (int)bucketIndex;  // src: GUESS (low)
    char** bucketHead = (char**)(&((unsigned long long*)group)[bucketIdx]);  // src: GUESS (medium)
    renderPass->next = *bucketHead;
    *bucketHead = (char*)renderPass;
    group->validMask |= (1u << (unsigned char)bucketIdx);
}
