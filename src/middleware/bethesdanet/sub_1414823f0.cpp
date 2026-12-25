// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1414823f0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1414823f0: conditional release of 0x10-byte object (deleting-dtor shape), returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414823f0(void* p, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x10);
    return p;
}
