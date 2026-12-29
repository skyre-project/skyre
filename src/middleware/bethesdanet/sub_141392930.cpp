// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141392930  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141392930: conditional sized delete (size 0x10) when flag bit 0 is set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392930(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
