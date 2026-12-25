// name: bnet::BaseFileDownloader::`scalar deleting destructor'  // src: GUESS (confidence: medium) (call BaseFileDownloader::~BaseFileDownloader(this); if (flags & 1) sub_1415a743c(this, 0x210); return this)
// sub_14137aa20: call sub_14137a730(this); if (flags & 1) sub_1415a743c(this, 0x210); return this.
extern "C" void BaseFileDownloader_dtor(void* p);  // 14137a730
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14137aa20(void* a1, unsigned char a2) {
    BaseFileDownloader_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x210);
    return a1;
}
