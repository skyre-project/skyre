// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141392b20  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_141392b20: conditional sized delete (size 8) when flags bit 0 is set; returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392b20(void* p, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 8);
    return p;
}
