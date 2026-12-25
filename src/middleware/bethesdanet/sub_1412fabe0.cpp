// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412fabe0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_1412fabe0: scalar deleting-dtor shape; if (flags & 1) free(this, 8); return this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412fabe0(void* a1, char a2) {
    if (a2 & 1) ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
