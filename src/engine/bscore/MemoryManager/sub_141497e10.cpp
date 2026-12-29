// name: MemoryManager::CreateRefCountedPtr  // src: GUESS (confidence: medium) (allocates 0x18 bytes via sub_140cde250 under a TLS tag, constructs, then swaps into a smart pointer )
// Allocates and initializes a 24-byte ref-counted object and assigns it to a smart pointer.
#include "types/MemoryManager.h"
#include "types/Struct_141498a40.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_141497e10_initData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141497e10_initData;

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int* BSScript_BoundScript_ctor(void* self, void* a2, unsigned int a3, unsigned int a4, void* srcEntries);  // 141498a40

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}  // namespace

extern "C" void sub_141497e10(int** smartPtr /* src: GUESS (medium) */, Opaque_141497e10_initData* initData /* src: GUESS (low) */, unsigned int initFlags /* src: GUESS (low) */) {
    TagScope tag(0x18);  // scoped TLS alloc tag for this allocation  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Struct_141498a40* mem = (Struct_141498a40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    int* obj = mem ? BSScript_BoundScript_ctor(mem, initData, initFlags, 0, nullptr) : nullptr;  // src: GUESS (medium)
    int* oldObj = *smartPtr;  // src: GUESS (medium)
    if (obj != oldObj) {
        if (obj) {
            _InterlockedIncrement((volatile long*)obj);
        }
        *smartPtr = obj;
        BSScript_BoundScript_DecRef(oldObj);
    }
}
