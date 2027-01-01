// name: bnet::AuthInfo::`scalar deleting destructor'_14131ad10  // src: GUESS (confidence: medium) (runs the destructor bnet::AuthInfo::~AuthInfo and by the flag frees 0x458 bytes)
// sub_14131ad10: deleting-destructor wrapper; runs dtor, conditionally frees 0x458-byte object, returns this.
extern "C" void bnet_AuthInfo_dtor(void* self);  // 14131abb0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14131ad10(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_AuthInfo_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x458u);
    return self;
}
