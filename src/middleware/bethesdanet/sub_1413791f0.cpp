// name: bnet::Task::`scalar deleting destructor'_1413791f0  // src: GUESS (confidence: medium) (runs the destructor bnet::SimpleDownloadRequest::~SimpleDownloadRequest and by the flag frees 0x21fe0 bytes)
// sub_1413791f0: calls sub_141378ad0(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x21fe0); returns a1.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_SimpleDownloadRequest_dtor_78ad0(void*);  // 141378ad0

extern "C" void* sub_1413791f0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SimpleDownloadRequest_dtor_78ad0(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x21fe0u);
    return self;
}
