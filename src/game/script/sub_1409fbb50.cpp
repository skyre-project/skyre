// name: Papyrus_ActiveMagicEffect_GetCasterActor  // src: EXE (Papyrus native registration "ActiveMagicEffect"."GetCasterActor")
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/ActiveEffect.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include "types/script.h"

// Opaque_1409fbb50_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbb50_unused2;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get

// Reads a key from self->pad34, looks up a refcounted object, releases one ref, returns the pointer.
extern "C" void* sub_1409fbb50(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_1409fbb50_unused2* unused2 /* src: GUESS (low) */, ActiveEffect* self /* src: GUESS (medium) */) throw(...) {
    uint32_t handle = (self->caster);  // src: GUESS (medium) (handle read from +0x34)
    TESObjectREFR* object = 0;  // src: GUESS (medium) (out param of BSPointerHandle::get)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &object);  // src: GUESS (low)
    if (object) {
        void* ctrlBlock = &static_cast<BSHandleRefObject&>(*object);  // src: GUESS (low) (embedded control block)
        long prevCount = _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1);  // src: GUESS (medium) (refcount at +0x28)
        if (((prevCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)ctrlBlock)->DeleteThis();
        return object;  // src: GUESS (low)
    }
    return object;  // src: GUESS (low)
}
