// name: bnet::Session::`scalar deleting destructor'  // src: GUESS (confidence: medium) (call bnet::Session::~Session(p); if (flag & 1) sub_1415a743c(p, 0xc8); return p)
// sub_1413083e0: call sub_141307f30(p); if (flag & 1) sub_1415a743c(p, 0xc8); return p.
extern "C" void bnet_User_dtor(void* p);  // 141307f30
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413083e0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_User_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0xc8);
    return self;
}
