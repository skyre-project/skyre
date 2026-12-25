// name: `anonymous namespace'::bhkWheelAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily allocates a 0x10-byte node into self->+0x18 under a TLS tag scope; reports whether it was null in *out.
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include "types/_A0x57720bd5__bhkWheelAction.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x33;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void* sub_1403f9b00(_A0x57720bd5__bhkWheelAction* self, bool* wasNull /* src: GUESS (medium) */) {
    TagScope tagScope;  // src: GUESS (low)
    bhkSerializable* node;  // src: GUESS (medium)
    bhkSerializable* existing = self->serializable;  // src: GUESS (high)
    *wasNull = (existing == 0);
    if (existing) {
        node = existing;
    } else {
        // one-time init of the allocator (state 2 means ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (bhkSerializable*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
        if (node) {
            ((void**)node)[0] = 0;
            ((void**)node)[1] = 0;
            self->serializable = node;
        } else {
            self->serializable = nullptr;
        }
    }
    return node;  // src: GUESS (low)
}
