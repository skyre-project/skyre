// name: `anonymous namespace'::NormalDoorFadeCallback::OnFadeComplete  // src: FO4_PDB (`anonymous namespace'::NormalDoorFadeCallback::OnFadeComplete, exact hash of the masked bytes, unique on both sides)
// sub_140285df0 -- if (p->+0x10) { u32 k = p->+0x18; sub_140283ad0(p->+0x10, &k); }
#include "types/_A0x228dd50f__NormalDoorFadeCallback.h"

// Opaque_140285df0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140285df0_child;
extern "C" unsigned int TESObjectDOOR_HandlePlayerTeleport(void* obj, void* key);  // 140283ad0

extern "C" void sub_140285df0(_A0x228dd50f__NormalDoorFadeCallback* self /* src: GUESS (medium) */) {
    Opaque_140285df0_child* child = (Opaque_140285df0_child*)self->unk10;  // src: GUESS (medium) child object at +0x10
    if (child) {
        unsigned int key = self->unk18;  // src: GUESS (medium) key value at +0x18
        TESObjectDOOR_HandlePlayerTeleport(child, &key);
    }
}
