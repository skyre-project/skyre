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

namespace {
// the data of the wheel action, allocated by the game's memory manager
struct WheelCinfo {
    void* unk00;
    void* unk08;
    WheelCinfo() : unk00(nullptr), unk08(nullptr) {}
    static void operator delete(void* block);
    static __forceinline void* operator new(size_t bytes) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);
    }
};
}

// body: MUDCRAB (bshavok/bhkWheelAction_3f9b00.cpp)
extern "C" void* sub_1403f9b00(_A0x57720bd5__bhkWheelAction* self, bool* wasNull /* src: GUESS (medium) */) throw(...) {
    TagScope tagScope;  // src: GUESS (low)
    const bool isNew = self->serializable == nullptr;
    *wasNull = isNew;
    if (isNew)
        self->serializable = (bhkSerializable*)new WheelCinfo();
    return self->serializable;
}
