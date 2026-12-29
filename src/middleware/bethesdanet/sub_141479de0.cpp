// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_141479de0  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_141479de0: scalar deleting-dtor shape; if (flag & 1) free(this, 0x18); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141479de0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))&operator_delete_sized)(self, 0x18);
    return self;
}
