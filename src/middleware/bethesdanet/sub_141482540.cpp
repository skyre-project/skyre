// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_141482540  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_141482540: scalar deleting-dtor helper; if (flags & 1) sized-free(this, 0x18); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141482540(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x18);
    return a1;
}
