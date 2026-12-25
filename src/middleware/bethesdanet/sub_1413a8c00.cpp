// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_1413a8c00  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_1413a8c00: scalar deleting-destructor wrapper; if (flags & 1) release this with size 0x18; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8c00(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
