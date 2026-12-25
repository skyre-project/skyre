// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412fab20  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412fab20(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
