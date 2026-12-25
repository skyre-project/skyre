// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_141347120  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141347120(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x18u);
    return a1;
}
