// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413b08e0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413b08e0: scalar deleting-dtor tail; if (flags & 1) free(this, 0x10); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b08e0(void* p, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10);
    return p;
}
