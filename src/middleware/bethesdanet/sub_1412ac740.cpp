// name: std::function::~function_1412ac740  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412ac740: if child=this->[+0x38] non-null, child->vfn[0x20](child, a2.lo8 = child!=this); this->[+0x38]=0

namespace {
// Struct_1412ac740_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac740_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac740_self) == 0x40, "Struct_1412ac740_self layout");
}
extern "C" long long sub_1412ac740(Struct_1412ac740_self* self, long long dismissFlag /* src: GUESS (low) */) {
    char* c = self->callable;
    long long r;
    if (c) {
        *(char*)&dismissFlag = (c != (char*)self);
        r = (*(long long (**)(void*, long long))(*(char**)c + 0x20))(c, dismissFlag);
        self->callable = 0;
    }
    return r;
}
