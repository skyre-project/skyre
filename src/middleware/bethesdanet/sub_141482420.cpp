// name: bnet::SecureSocketCallback::`scalar deleting destructor'_141482420  // src: GUESS (confidence: medium) (runs the destructor and by the flag frees 0x308 bytes)
extern "C" void destructor_81690(void*);  // 141481690
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141482420(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    destructor_81690(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x308);
    return self;
}
