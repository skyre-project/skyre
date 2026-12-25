// name: [thunk]:GASTextSnapshotCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextSnapshotCtorFunction's vtable 141a38098 in the GFx 3.3.94 library)
// sub_140dcfe74: adjusts the object pointer back by 0x20 to reach the primary object, then jumps to the scalar deleting destructor there.

extern "C" void* GASTextSnapshotCtorFunction_delete(void* self, unsigned flags);  // 140dcff60

extern "C" void* sub_140dcfe74(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASTextSnapshotCtorFunction_delete(self - 0x20, flags);
}
