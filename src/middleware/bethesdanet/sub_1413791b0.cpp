// name: bnet::Task::`scalar deleting destructor'_1413791b0  // src: GUESS (confidence: medium) (runs the destructor bnet::SimpleDownloadRequest::~SimpleDownloadRequest and by the flag frees 0x21fe0 bytes)
// sub_1413791b0: call sub_141378a40(this); if (flag & 1) sub_1415a743c(this, 0x21fe0); return this.
extern "C" void bnet_SimpleDownloadRequest_dtor_78a40(char* self);  // 141378a40
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413791b0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    ((void (*)(void*))bnet_SimpleDownloadRequest_dtor_78a40)(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x21fe0u);
    return self;
}
