// name: bnet::StreamDownloadRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afbd60: destroys the object and by the flag frees it; class from its maker, sub_1412ee4e0 beside the stream request)
// sub_141379350: optional callback release at +0x21fe8/+0x21fe0, clear handle, sub_141378a40, conditional sub_1415a743c(self,0x21ff0) on flag bit0; returns self.

namespace {
// Struct_141379350_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141379350_self {
    unsigned char _pad_0[0x21FE0];
    void* result;                     // 21FE0  src: GUESS (medium)
    unsigned char deleter[0x8];        // 21FE8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141379350_self) == 0x21FF0, "Struct_141379350_self layout");
}
extern "C" void bnet_SimpleDownloadRequest_dtor_78a40(void* self);  // 141378a40
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141379350(Struct_141379350_self* self, unsigned flags) noexcept {
    try {
        void (*fn)(void*) = *(void (**)(void*))self->deleter;
        if (fn)
            fn(self->result);
        self->result = 0;
        bnet_SimpleDownloadRequest_dtor_78a40(self);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x21ff0);
    } catch (...) {
        throw;
    }
    return self;
}
