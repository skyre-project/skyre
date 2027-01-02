// The short form of BSAudioManager::ComposeMessage: a message without an object to follow and without a position.
// The original passes an empty smart pointer and NiPoint3::ZERO for these two.
#pragma once
#include "types/BSAudioManager.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331c458[];                                       // NiPoint3::ZERO
extern "C" void SKD_BY_ADDRESS(140152030)(void* pointer) throw(...);  // NiSmartPointerRelease

namespace sound_message {
// The empty smart pointer. The message only copies it, so it is still empty afterwards; the original's
// compiler saw that and left out the test.
struct NoObject {
    NiAVObject* object;
    __forceinline NoObject() : object(nullptr) {}
    __forceinline ~NoObject() {
        __assume(object == nullptr);
        if (object)
            SKD_BY_ADDRESS(140152030)(&object);
    }
};

__forceinline void Post(BSAudioManager* manager, int kind, int valueA, int valueB, void* const& payload, void* position = NiPoint3_ZERO, const NoObject& none = NoObject()) {
    manager->ComposeMessage(kind, valueA, valueB, payload, (NiAVObject**)&none.object, (int*)position);
}
}  // namespace sound_message
