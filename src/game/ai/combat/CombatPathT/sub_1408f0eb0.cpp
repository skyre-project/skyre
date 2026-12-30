// name: CombatPathRequest<CombatPathingRequestStandard>::SaveGame  // src: GUESS (confidence: high) (writes the held request pointer through the save stream; used by standard, rotate and straight paths)
#include "types/BGSSaveGameBuffer.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <windows.h>
struct PathingStreamSaveGame;

namespace {
struct Struct_1408f0eb0_obj;
}

namespace {
// Struct_1408f0eb0_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0eb0_objRef {
    Struct_1408f0eb0_obj* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f0eb0_objRef) == 0x8, "Struct_1408f0eb0_objRef layout");
}

extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a /* src: GUESS (low) */);  // 1407ac2b0

namespace {
struct Holder {
    void* v[4];
    Holder(char* a /* src: GUESS (low) */) { PathingStreamSaveGame_ctor(this, a); }
    ~Holder() { PathingStreamSaveGame_dtor(this); }
};
}

extern "C" void sub_1408f0eb0(Struct_1408f0eb0_objRef* objRef /* src: GUESS (medium) */, BGSSaveGameBuffer* owner /* src: GUESS (medium) */) {
    Holder h((char*)owner);  // src: GUESS (high)
    char* obj = (char*)objRef->request;  // src: GUESS (medium)
    // Take a reference on the object while the callee uses it.
    if (obj)
        _InterlockedIncrement((volatile long*)(obj + 8));
    (*(void (**)(void*, char**))((char*)h.v[0] + 0x60))(h.v, &obj);
    // Drop the reference; destroy the object when it was the last one.
    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
        void** vtbl = *(void***)obj;  // src: GUESS (medium)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
