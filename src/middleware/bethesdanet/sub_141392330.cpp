// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141392330  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Conditional free-with-size-0x10 of the object (flag bit 0), returns the object pointer.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392330(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
