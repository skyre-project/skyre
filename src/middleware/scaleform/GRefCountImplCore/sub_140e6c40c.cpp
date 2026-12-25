// name: GImageInfo::scalar_deleting_dtor_thunk  // src: GUESS (confidence: medium) (thunk that rebases this by 0x10 and tail-jumps to the scalar deleting destructor of the Scaleform GImageInfo object)
// sub_140e6c40c: adjusts the object pointer back by 0x10 (the offset of the GImageInfo base inside its
// derived object) and forwards the call, with the second argument register unchanged, to sub_140e6c4d0.

struct GImageInfo;

extern "C" void* GImageInfo_delete(GImageInfo* self /* src: EXE (the objects of vtable 141a3fcb0 this stores; freed size 0x40 = its sizeof) */,
                                   unsigned long long flags /* src: GUESS (high) (rdx is passed through unchanged) */);

extern "C" void* sub_140e6c40c(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) */) {
    return GImageInfo_delete((GImageInfo*)(self - 0x10), flags);
}
