// bhkWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWrapper.h
#include "types/bhkWrapper.h"
#include "types/MemoryManager.h"
#include "types/bhkCapsuleShape.h"
#include <stdint.h>
#include "types/bhkBoxShape.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (low)
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
// 140cde250
namespace {
struct TagScope_141089220 {
    unsigned old;
    __forceinline TagScope_141089220(unsigned tagId /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tagId;
    }
    __forceinline ~TagScope_141089220() { core1_tlsAllocTag = old; }
};
}

// sub_141088ff0  name: bhkWrapper::Create  // src: GUESS (confidence: medium) (0x28 alloc + in-place ctor)
// sub_141088ff0 -- allocating create for a 0x28-byte havok wrapper (bhk*): under alloc tag 0x35, MemoryManager
// allocate(0x28) and, when non-null, construct it in place via sub_141089080. Returns the object (or null).
// static
bhkCapsuleShape* bhkWrapper::Create() {
    SKD_FN(141088ff0);
    TagScope tag(0x35);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCapsuleShape* obj = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct_141089080();  // src: GUESS (medium)
    return obj;  // src: GUESS (medium)
}

// sub_141089220  name: bhkWrapper::Create  // src: GUESS (confidence: medium) (clone of sub_141088ff0, 0x28-byte havok wrapper)
// sub_141089220: cloned from sub_141088ff0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141089220 -- allocating create for a 0x28-byte havok wrapper (bhk*): under alloc tag 0x35, MemoryManager
// allocate(0x28) and, when non-null, construct it in place via sub_141089910. Returns the object (or null).
// static
bhkBoxShape* bhkWrapper::Create_141089220() {
    SKD_FN(141089220);
    TagScope_141089220 tag(0x35);  // src: GUESS (high) (RAII alloc-tag restore)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkBoxShape* obj = (bhkBoxShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (allocated wrapper object)
    if (obj)
        obj = obj->Construct_141089910();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
