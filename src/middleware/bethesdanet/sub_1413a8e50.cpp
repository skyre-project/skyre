// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_1413a8e50  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8e50(void* p, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x18);
    return p;
}
