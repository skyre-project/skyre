// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413a8b10  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8b10(void* p, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10);
    return p;
}
