// name: GVClass_141a3ac90::ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (adjusts this from a secondary base by -0x108 and tail-jumps to the scalar deleting destructor of the primary class)
// sub_140de32dc: adjusts the object pointer from the secondary base subobject to the primary object and forwards the call with the flags unchanged.

namespace gfx {
struct ActionObject;
}

extern "C" gfx::ActionObject* GASBevelFilterProto_delete(gfx::ActionObject* self, unsigned flags);  // 140de3470

extern "C" gfx::ActionObject* sub_140de32dc(char* secondaryBase /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASBevelFilterProto_delete(reinterpret_cast<gfx::ActionObject*>(secondaryBase - 0x108), flags);
}
