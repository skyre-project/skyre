// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141432580  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141432580: if (flags & 1) release this with size 0x10; return this (scalar deleting-dtor shape).
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141432580(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
