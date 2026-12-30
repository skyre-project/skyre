// name: Papyrus_ActiveMagicEffect_GetCasterActor  // src: EXE (Papyrus native registration "ActiveMagicEffect"."GetCasterActor")
#include "types/NiRefObject.h"
#include "types/ActiveEffect.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include "types/script.h"

namespace {
// Struct_1409fbb50_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fbb50_object {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fbb50_object) == 0x2C, "Struct_1409fbb50_object layout");
}

// Opaque_1409fbb50_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbb50_unused2;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get

// Reads a key from self->pad34, looks up a refcounted object, releases one ref, returns the pointer.
extern "C" void* sub_1409fbb50(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_1409fbb50_unused2* unused2 /* src: GUESS (low) */, ActiveEffect* self /* src: GUESS (medium) */) {
    try {
        uint32_t handle = (self->caster);  // src: GUESS (medium) (handle read from +0x34)
        Struct_1409fbb50_object* object = 0;  // src: GUESS (medium) (out param of BSPointerHandle::get)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &object);  // src: GUESS (low)
        if (object) {
            void* ctrlBlock = &object->handleRefObject;  // src: GUESS (low) (embedded control block)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&object->refCount, -1);  // src: GUESS (medium) (refcount at +0x28)
            if (((prevCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)ctrlBlock)->DeleteThis();
            return object;  // src: GUESS (low)
        }
        return object;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
