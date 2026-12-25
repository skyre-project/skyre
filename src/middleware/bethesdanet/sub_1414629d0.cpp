// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1414629d0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1414629d0: scalar deleting-dtor shape; if (flags & 1) sized-free(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414629d0(void* self, char flags) {
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(self, 0x10u);
    return self;
}
