// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141304250  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Conditional sized free (flag bit 0) of the object, then return the object pointer.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141304250(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
