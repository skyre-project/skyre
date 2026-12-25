// name: bhkCollisionObject::GetHavokWorldObject  // src: GUESS (confidence: low) (three-level null-checked pointer chain +0x10, +0x20, +0x10 returning an inner Havok object; only the)
// sub_1402fa1f0: reads *(*(this->+0x10 + 0x20) + 0x10) with null checks; 0 when any link is null.
#include "types/bhkRefObject.h"

namespace {
// Struct_1402fa1f0_link: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402fa1f0_link {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_1402fa1f0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa1f0_refObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402fa1f0_refObj) == 0x28, "Struct_1402fa1f0_refObj layout");
}
extern "C" char* sub_1402fa1f0(bhkRefObject* self) {
    Struct_1402fa1f0_refObj* refObj = (Struct_1402fa1f0_refObj*)self->referencedObject;  // src: GUESS (medium)
    char* link = refObj ? (char*)&refObj->unk20 : (char*)0;  // src: GUESS (low)
    if (link && *(char**)link)
        return ((Struct_1402fa1f0_link*)(*(char**)link))->unk10;
    return nullptr;
}
