// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413af320  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
extern "C" void operator_delete_sized();  // 1415a743c

// Conditional release of object (flag bit 0) with size 0x10; returns self.
extern "C" void* sub_1413af320(void* self, char flag) {
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
