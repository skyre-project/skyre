// name: GImageInfoBaseImpl::ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (second-base thunk: the call enters the destructor of the object 0x10 bytes before this subobject; the name comes from the callee's packet annotation)
// sub_140e6c424: adjusts the this pointer back by 0x10 to reach the start of the full object, then tail-jumps to the
// scalar deleting destructor. The deleting flags in edx are not touched, so they reach the destructor unchanged.

// src: GUESS (confidence: medium) (the deleting flags; retail never reads it here, it only forwards the caller's edx)
extern "C" void* GImageInfoBaseImpl_delete(void* self, unsigned flags /* src: GUESS (high) */);  // 140e6c5c0

extern "C" void* sub_140e6c424(unsigned char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    return GImageInfoBaseImpl_delete(self - 0x10, flags);
}
