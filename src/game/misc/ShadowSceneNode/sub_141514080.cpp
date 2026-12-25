// name: ShadowSceneNode::ResetScrapBuffers  // src: GUESS (confidence: low) (frees a scrap array at self+8 if non-null, zeroes self+0x18, then calls a reset helper on it)
// sub_141514080: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } sub_140ce0ca0(self+0x18);
#include "types/ShadowSceneNode.h"

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141514080(ShadowSceneNode* self /* src: GUESS (medium) (self is a ShadowSceneNode per the known name) */) {
    try {
        // Offsets +8 and +0x18 are kept as raw reads: they do not match header members of the same width.
        if (*(long long*)&self->_refCount) {
            BSScrapArrayAllocator_Deallocate(self);
            *(int*)&self->controllers = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->controllers);
    } catch (...) {
        throw;
    }
}
