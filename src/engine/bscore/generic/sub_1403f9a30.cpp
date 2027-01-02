// name: `anonymous namespace'::bhkTiltPreventAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1403f9a30: lazily allocates a 16-byte node into a1+0x18 under a TLS tag scope; returns it and sets *a2 = (node was null).
#include "mem_context.h"
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include "types/_A0x57720bd5__bhkWheelAction.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/_A0x57720bd5__bhkTiltPreventAction.h"
struct MemoryManager;



namespace {
// the data of the wheel action, allocated by the game's memory manager
struct WheelCinfo {
    void* unk00;
    void* unk08;
    WheelCinfo() : unk00(nullptr), unk08(nullptr) {}
    static void operator delete(void* block);
    static __forceinline void* operator new(size_t bytes) {
        return MemoryManager::Instance().Allocate(bytes, 0, 0);
    }
};
}

// body: MUDCRAB (bshavok/bhkWheelAction_3f9b00.cpp)
extern "C" void* sub_1403f9a30(_A0x57720bd5__bhkWheelAction* self, bool* wasNull /* src: GUESS (medium) */) throw(...) {
    AutoMemContext tagScope(MC_HAVOK_RIGIDBODY);  // src: GUESS (low)
    const bool isNew = self->serializable == nullptr;
    *wasNull = isNew;
    if (isNew)
        self->serializable = (bhkSerializable*)new WheelCinfo();
    return self->serializable;
}
