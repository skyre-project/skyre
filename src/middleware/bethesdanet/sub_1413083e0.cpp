// name: bnet::Session::`scalar deleting destructor'  // src: GUESS (confidence: medium) (call bnet::Session::~Session(p); if (flag & 1) sub_1415a743c(p, 0xc8); return p)
// sub_1413083e0: call sub_141307f30(p); if (flag & 1) sub_1415a743c(p, 0xc8); return p.
extern "C" void bnet_Session_dtor(void* p);  // 141307f30
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413083e0(void* a1, char a2) {
    bnet_Session_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0xc8);
    return a1;
}
