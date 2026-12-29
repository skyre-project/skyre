// name: bnet::Object::`scalar deleting destructor'_0x60  // src: GUESS (confidence: medium) (conditional sized delete (size 0x60) on bit0 of dl; returns this)
// sub_14137a9f0: conditional sized delete (size 0x60) on bit0 of dl; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14137a9f0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x60u);
    return self;
}
