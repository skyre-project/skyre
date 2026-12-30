// name: BSTSmallSharedArray::RemoveFast  // src: GUESS (confidence: medium) (releases the element, falls back to inline storage at one, else moves the last element into the hole)
// sub_1414cd380: release/compact one slot of a pooled handle array (type-tagged) at a1, index a2
#include "types/MemoryManager.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414cd380_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414cd380_base_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1414cd380_handles: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cd380_handles {
    unsigned char _pad_0[0x8];
    void* scriptObjects;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cd380_handles) == 0x10, "Struct_1414cd380_handles layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414cd380(Struct_1414cd380_handles* handles /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    unsigned int count = *(unsigned int*)handles;  // src: GUESS (medium) (mode tag stored in first dword)
    unsigned long long* dataPtr = (unsigned long long*)&handles->scriptObjects;  // src: GUESS (medium) (data word at +8)
    if (count == 1) {
        *dataPtr &= ~1ULL;
        BSScript_Object_ReleaseHeld(&handles->scriptObjects);
        *(unsigned int*)handles = 0;
        return;
    }
    char* base = (char*)*dataPtr;  // src: GUESS (medium) (pool base pointer)
    u64 offset = 8ULL * index;  // src: GUESS (medium) (byte offset of slot)
    if (count == 2) {
        *(unsigned long long*)(base + offset) &= ~1ULL;
        BSScript_Object_ReleaseHeld(base + offset);
        if (dataPtr != 0) {
            u64* prev = (u64*)(base - offset + 8);  // src: GUESS (low) (neighbouring slot)
            if (prev != 0) {
                *dataPtr = *prev;
                goto label9;
            }
            *dataPtr = 0;
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    label9:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(base, false);
        *(unsigned int*)handles = 1;
        return;
    }
    *(unsigned int*)handles = count - 1;
    u64* slot = (u64*)(base + offset);  // src: GUESS (medium) (slot being released)
    *slot &= ~1ULL;
    BSScript_Object_ReleaseHeld(slot);
    unsigned int last = *(unsigned int*)handles;  // src: GUESS (medium) (count after decrement)
    if (index != last)
        crt_memcpy_s_0c240(slot, 8, (char*)&((Struct_1414cd380_base_el*)base)[last], 8);  // compact: move last slot into the hole
}
