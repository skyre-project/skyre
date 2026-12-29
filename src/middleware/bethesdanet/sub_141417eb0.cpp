// name: bnet::Object::`scalar deleting destructor'_0x30_141417eb0  // src: GUESS (confidence: medium) (frees 0x30 bytes with bit 0 of the flags and returns the object)
// sub_141417eb0: if (flags & 1) release(this, 0x30); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141417eb0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x30u);
    return self;
}
