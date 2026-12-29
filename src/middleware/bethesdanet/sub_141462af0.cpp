// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462af0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462af0: conditional delete helper (free this with size 0x10 when flag bit 0 set), returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462af0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
