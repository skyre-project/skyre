// name: hkpMapPointsToSubShapeContactMgr::processContactImpl  // src: LE_MAP (matching code, 0x140c31f70, matched by vtable slot 0x6 of hkpMapPointsToSubShapeContactMgr)
// sub_140c31f70: forwards a call to the object held at +0x18, through that object's vtable slot 6, and returns its result unchanged.
#include "types/hkpMapPointsToSubShapeContactMgr.h"

namespace {
// Struct_140c31f70_owner: the part of the owner this function reads; src: SHAPE (a view, class not known)
struct Struct_140c31f70_owner {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18  // src: GUESS (confidence: high) (object that handles the call)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_140c31f70_owner) == 0x28, "Struct_140c31f70_owner layout");

typedef long long (*Slot6Fn)(void* self);
}

extern "C" long long sub_140c31f70(hkpMapPointsToSubShapeContactMgr* self /* src: GUESS (high) */) {
    void* inner = self->contactMgr;
    void** vtable = *(void***)inner;
    return ((Slot6Fn)vtable[0x30 / 8])(inner);
}
