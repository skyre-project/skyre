// name: BGSPrimitiveLine::BGSPrimitiveLine  // src: LE_MAP (??0BGSPrimitiveLine@@QAE@XZ, matched by the vtables it references: BGSPrimitiveLine)
// sub_140212df0: allocates and initializes a BGSPrimitiveLine object
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_140212df0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140212df0_owner;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141800078;
extern "C" float DAT_142079630;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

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

#pragma pack(push, 4)  // retail allocates 0x18 (f0C at +0xc); 8-aligned it was 0x20
struct BGSPrimitiveLine {
    void* vftable;
    uint32_t type;
    uint64_t f0C;
    uint32_t f14;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSPrimitiveLine() {
        *(uint64_t*)((char*)this + 0x0C) = 0;
        *(uint32_t*)((char*)this + 0x14) = 0;
        this->vftable = &vtbl_141800078;
        this->type = 4;
    }
};
#pragma pack(pop)
}

extern "C" void* sub_140212df0(float x /* src: GUESS (low) */, Opaque_140212df0_owner* owner /* src: GUESS (low) */) {
    TagScope scope(0x1F);  // src: GUESS (medium)  // sets the alloc tag for this scope only
    BGSPrimitiveLine* line = new BGSPrimitiveLine();  // src: GUESS (medium)
    float bounds[3];  // src: GUESS (medium)
    bounds[0] = x;
    float defaultVal = fLinePrimitiveWidth_Display;  // src: GUESS (low)
    bounds[1] = defaultVal;
    bounds[2] = defaultVal;
    (*(void (**)(void*, void*))(*(char**)line + 0x08))(line, owner);
    (*(void (**)(void*, float*))(*(char**)line + 0x10))(line, bounds);
    line->type = 4;
    return line;  // src: GUESS (low)
}
