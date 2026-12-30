// name: BSScript::Object::ReleaseHeld  // src: GUESS (confidence: medium) (DecRefs the held object, destroys and frees it only when the count hits zero)
// sub_140383b70 -- release holder: if (*pp && !sub_14148ef60(*pp)) { sub_14148e1a0(*pp); free via MM }.
#include "types/BSScript__Object.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140383b70_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383b70_holder {
    void* scriptObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383b70_holder) == 0x8, "Struct_140383b70_holder layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void sub_140383b70(Struct_140383b70_holder* holder /* src: GUESS (medium) */) noexcept {
    BSScript__Object* obj = (BSScript__Object*)holder->scriptObject;  // src: GUESS (medium) -- object currently held
    if (obj) {
        // Only tear down when the object's refcount drops to zero.
        if (!obj->DecRef()) {
            obj->Dtor();
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(obj, 0);
        }
    }
}
