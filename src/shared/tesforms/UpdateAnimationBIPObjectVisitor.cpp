// UpdateAnimationBIPObjectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UpdateAnimationBIPObjectVisitor.h
#include "types/UpdateAnimationBIPObjectVisitor.h"
// sub_140217be0 -- if (b->[0x60]) sub_140556bb0(b->[0x60], *a); return true.
// Opaque_140217be0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140217be0_child;
namespace {
}
namespace {
// Struct_140217be0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217be0_b {
    unsigned char _pad_0[0x60];
    void* animGraphHolder;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140217be0_b) == 0x68, "Struct_140217be0_b layout");
}
extern "C" void IAnimationGraphManagerHolder_UpdateAnimationGraphManager_Thunk(void* f, void* arg);

// sub_140217be0  name: UpdateAnimationBIPObjectVisitor::operator()  // src: LE_MAP (??RUpdateAnimationBIPObjectVisitor@@QAE_NABUBIPOBJECT@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140217be0 -- if (b->[0x60]) sub_140556bb0(b->[0x60], *a); return true.
bool UpdateAnimationBIPObjectVisitor::sub_140217be0(void* b__p) {
    SKD_FN(140217be0);
    UpdateAnimationBIPObjectVisitor* a /* src: GUESS (low) */ = this;
    Struct_140217be0_b* b /* src: GUESS (low) */ = (Struct_140217be0_b*)b__p;
    Opaque_140217be0_child* child = (Opaque_140217be0_child*)b->animGraphHolder;  // src: GUESS (low)
    if (child != nullptr) {
        IAnimationGraphManagerHolder_UpdateAnimationGraphManager_Thunk(child, a->updateData);
    }
    return true;
}
