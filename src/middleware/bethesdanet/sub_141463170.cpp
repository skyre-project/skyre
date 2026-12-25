// name: bnet::Object::`scalar deleting destructor'_0x30_141463170  // src: GUESS (confidence: medium) (frees 0x30 bytes with bit 0 of the flags and returns the object)
// sub_141463170: scalar deleting dtor thunk; if (flags & 1) free(this, 0x30); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141463170(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x30);
    return a1;
}
