// name: bnet::BaseFileDownloader::`scalar deleting destructor'  // src: GUESS (confidence: medium) (call BaseFileDownloader::~BaseFileDownloader(this); if (flags & 1) sub_1415a743c(this, 0x210); return this)
// sub_14137aa20: call sub_14137a730(this); if (flags & 1) sub_1415a743c(this, 0x210); return this.
extern "C" void BaseFileDownloader_dtor(void* p);  // 14137a730
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14137aa20(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    BaseFileDownloader_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x210);
    return self;
}
