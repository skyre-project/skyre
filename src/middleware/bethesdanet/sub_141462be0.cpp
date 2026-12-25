// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462be0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462be0: conditional dispose (free of size 0x10 when a2&1), returns a1
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462be0(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
