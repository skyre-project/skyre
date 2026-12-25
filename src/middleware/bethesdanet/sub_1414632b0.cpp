// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1414632b0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_1414632b0: if (flags & 1) release this with size 8 via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414632b0(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
