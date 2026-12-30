// name: bnet::HttpTransport::CanRetry  // src: GUESS (confidence: low) (asks the retry delay of the request at +0x217B0 and returns the opposite)
// sub_1414766b0: returns !sub_14143c6e0(*(this+0x40) + 0x217b0)

namespace {
// Struct_1414766b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414766b0_p {
    unsigned char _pad_0[0x217B0];
    unsigned char deadline[0x8];  // 217B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414766b0_p) == 0x217B8, "Struct_1414766b0_p layout");
}

namespace {
// Struct_1414766b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414766b0_self {
    unsigned char _pad_0[0x40];
    char* request;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1414766b0_self) == 0x48, "Struct_1414766b0_self layout");
}
extern "C" bool sub_14143c6e0(void* p);

extern "C" bool sub_1414766b0(Struct_1414766b0_self* self) {
    Struct_1414766b0_p* p = (Struct_1414766b0_p*)self->request;
    return !sub_14143c6e0(&p->deadline);
}
