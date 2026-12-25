// name: RagdollFurnitureListener::~RagdollFurnitureListener`adjustor{8}'  // src: HAVOK_SDK (slot 0x0 of hkpEntityListener: ~hkpEntityListener(); class RagdollFurnitureListener by the exe's RTTI, vtbl_1418674e8+0x0)
// sub_140403a3c: scalar deleting destructor adjustor thunk (-8) forwarding to sub_140403e10.
#include "types/RagdollFurnitureListener.h"
#include "skd_derived.h"

extern "C" RagdollFurnitureListener* sub_140403a3c(hkpEntityListener* a1, char a2) {
    return (RagdollFurnitureListener*)SKD_DERIVED(RagdollFurnitureListener, a1)->DeletingDtor(a2);
}
