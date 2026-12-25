// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462f20  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462f20: if (flags & 1) sub_1415a743c(self, 0x10); return self;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141462f20(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
