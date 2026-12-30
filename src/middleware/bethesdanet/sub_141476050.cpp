// name: bnet::HttpTransport::FinishIfTerminated  // src: GUESS (confidence: low) (Calls obj=this->[+0x40]->vf[0x68](); if true, tail-dispatches this->vf[0x48](this), else returns false)
// Calls obj=this->[+0x40]->vf[0x68](); if true, tail-dispatches this->vf[0x48](this), else returns false.

namespace {
// Struct_141476050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141476050_self {
    unsigned char _pad_0[0x40];
    char* request;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141476050_self) == 0x48, "Struct_141476050_self layout");
}
extern "C" bool sub_141476050(Struct_141476050_self* self) {
    char* obj = self->request;
    bool r = (*(bool (**)(void*))(*(char**)obj + 0x68))(obj);
    if (r)
        return (*(bool (**)(void*))(*(char**)self + 0x48))(self);
    return r;
}
