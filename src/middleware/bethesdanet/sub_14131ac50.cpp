// name: bnet::AuthInfo::`scalar deleting destructor'_14131ac50  // src: GUESS (confidence: medium) (runs the destructor bnet::AuthInfo::~AuthInfo and by the flag frees 0x458 bytes)
// sub_14131ac50: run sub_14131abb0 on this; if (flags & 1), sized-free this (0x458) via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_AuthInfo_dtor(void* p);  // 14131abb0

extern "C" void* sub_14131ac50(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    bnet_AuthInfo_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x458u);
    return self;
}
