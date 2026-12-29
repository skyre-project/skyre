// name: bnet::Object::`scalar deleting destructor'_0x178  // src: GUESS (confidence: medium) (frees 0x178 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413dc980(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x178u);
    return self;
}
