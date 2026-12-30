// name: Papyrus_Actor_GetPlayerControls  // src: EXE (Papyrus native registration "Actor"."GetPlayerControls")
// sub_140a00c10: if *(void**)lookup(a3) is null return 0; else tail-call vfunc[0x78] on *lookup(a3)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
struct Actor;

// Opaque_140a00c10_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00c10_a2;

namespace {
// Struct_140a00c10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00c10_slot {
    void* movementController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00c10_slot) == 0x8, "Struct_140a00c10_slot layout");
}
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0

extern "C" char sub_140a00c10(BSScript__Internal__VirtualMachine* self, Opaque_140a00c10_a2* a2, Actor* actor /* src: GUESS (medium) */) {
    if (!*(void**)Actor_QMovementControllerNPC(actor))
        return 0;
    Struct_140a00c10_slot* slot = (Struct_140a00c10_slot*)Actor_QMovementControllerNPC(actor);  // src: GUESS (medium) pointer slot returned by the lookup
    void* obj = slot->movementController;  // src: GUESS (medium) object stored in the slot
    // vtable slot 0x78 (index 15) is called on the object
    return (*(char (**)(void*))(*(char**)obj + 0x78))(obj);
}
