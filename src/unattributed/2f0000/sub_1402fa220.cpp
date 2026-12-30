// name: GetLinkedBaseMember  // src: GUESS (confidence: low) (walks self+0x10, calls vslot4, subtracts 0x20 from the result, returns its +0x10 field; null-guarded)
// sub_1402fa220: returns ((T*)a1->obj)->vslot4() - 0x20 ->+0x10, or 0 if any link is null
#include "types/Struct_1402e9b20.h"

namespace {
// Struct_1402fa220_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa220_base {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1402fa220_base) == 0x18, "Struct_1402fa220_base layout");
}

// Opaque_1402fa220_link: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fa220_link;
extern "C" void* sub_1402fa220(Struct_1402e9b20* self /* src: GUESS (medium) */) {
    void* inner = self->referencedObject;  // src: GUESS (low) field at +0x10 of self
    if (inner) {
        // virtual slot 4 (+0x20) yields an object whose real base sits 0x20 bytes before it
        Opaque_1402fa220_link* link = (Opaque_1402fa220_link*)(*(void* (**)(void*, ...))(*(char**)inner + 0x20))(inner);  // src: GUESS (medium)
        if (link) {
            Struct_1402fa220_base* base = (Struct_1402fa220_base*)((char*)link - 0x20);  // src: GUESS (medium) enclosing object of link
            if (base)
                return base->unk10;
        }
    }
    return 0;
}
