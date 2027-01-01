// name: bnet::DownloadRequest::`scalar deleting destructor'_141379130  // src: GUESS (confidence: medium) (vtable reset, clear saved fn-ptr arg, call two members, conditional sub_1415a743c (delete-style) when a2&1)
// sub_141379130: vtable reset, clear saved fn-ptr arg, call two members, conditional sub_1415a743c (delete-style) when a2&1.

namespace {
// Struct_141379130_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379130_p {
    unsigned char _pad_0[0x21FB8];
    unsigned char textBuffers[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141379130_p) == 0x23038, "Struct_141379130_p layout");
}
extern "C" char off_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_141379130(void** self, unsigned flags) noexcept {
    Struct_141379130_p* p = (Struct_141379130_p*)self;
    *self = off_141afb810;
    void (*v)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (v)
        v(p->callback);
    p->callback = nullptr;
    bnet_TextBuffers_Clear((void**)&p->textBuffers);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x23040);
    return self;
}
