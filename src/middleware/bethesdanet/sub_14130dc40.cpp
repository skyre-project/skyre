// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14130dc40  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_14130dc40: if (flag & 1) sub_1415a743c(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14130dc40(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
