// name: bnet::AuthInfo::`scalar deleting destructor'_14131acd0  // src: GUESS (confidence: medium) (runs the destructor bnet::AuthInfo::~AuthInfo and by the flag frees 0x458 bytes)
// sub_14131acd0: scalar deleting dtor for a 0x458-byte object; dtor, then free if flags&1; returns this
extern "C" void bnet_AuthInfo_dtor(void*);  // 14131abb0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14131acd0(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    bnet_AuthInfo_dtor(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x458);
    return self;
}
