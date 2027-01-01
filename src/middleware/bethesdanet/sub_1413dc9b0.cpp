// name: bnet::HttpTransport::`scalar deleting destructor'  // src: GUESS (confidence: high) (scalar deleting destructor (dtor, then optional free of 0x208-byte object when flags&1))
// sub_1413dc9b0: scalar deleting destructor (dtor, then optional free of 0x208-byte object when flags&1)
extern "C" void UploadOperation_dtor(void* p);  // 1413dc790
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413dc9b0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    UploadOperation_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x208u);
    return self;
}
