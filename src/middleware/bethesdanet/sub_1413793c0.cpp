// name: bnet::Task::`scalar deleting destructor'_1413793c0  // src: GUESS (confidence: medium) (runs the destructor bnet::SimpleDownloadRequest::~SimpleDownloadRequest and by the flag frees 0x0 bytes)
extern "C" void bnet_SimpleDownloadRequest_dtor_78ad0(void*);  // 141378ad0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Calls sub_141378ad0(obj); if (flags & 1) sub_1415a743c(); returns obj.
extern "C" void* sub_1413793c0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SimpleDownloadRequest_dtor_78ad0(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x21fe0);
    return self;
}
