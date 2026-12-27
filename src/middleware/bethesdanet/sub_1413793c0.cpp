// name: bnet::Task::`scalar deleting destructor'_1413793c0  // src: GUESS (confidence: medium) (runs the destructor bnet::SimpleDownloadRequest::~SimpleDownloadRequest and by the flag frees 0x0 bytes)
extern "C" void bnet_SimpleDownloadRequest_dtor_78ad0(void*);  // 141378ad0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Calls sub_141378ad0(obj); if (flags & 1) sub_1415a743c(); returns obj.
extern "C" void* sub_1413793c0(void* a1, char a2) {
    bnet_SimpleDownloadRequest_dtor_78ad0(a1);
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x21fe0);
    return a1;
}
