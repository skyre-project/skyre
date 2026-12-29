// name: GVClassSecondBaseThunk  // src: GUESS (confidence: low) (a thunk that enters GVClass through a base at offset 0x18; the name is ours, the offset is from the code)
// sub_140d74de8: adjusts the object pointer back by 0x18 and tail-jumps to sub_140d74fe0 with the second argument unchanged.

namespace {
// The object as its base class, found by stepping back 0x18 bytes from the pointer this thunk receives.
// src: SHAPE (opaque placeholder, class not known)
}

struct GVClass_141a2d440;

extern "C" GVClass_141a2d440* GSemaphoreWaitableIncrement_delete(GVClass_141a2d440* self, char flags);  // 140d74fe0

extern "C" GVClass_141a2d440* sub_140d74de8(char* self /* src: GUESS (high) */, char flag /* src: GUESS (low) (passed through unchanged to sub_140d74fe0) */) {
    return GSemaphoreWaitableIncrement_delete((GVClass_141a2d440*)(self - 0x18), flag);
}
