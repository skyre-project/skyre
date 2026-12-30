// name: bnet::CustomData::Container::GetSize  // src: GUESS (confidence: medium) (sum vfunc+0x28 results over 0x50-byte entries (inline or heap array), return +0x2830)
// sub_141459560: sum vfunc+0x28 results over 0x50-byte entries (inline or heap array), return +0x2830

namespace {
// Struct_141459560_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141459560_rbx {
    unsigned char _pad_0[0x40];
    char* writer;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
};
static_assert(sizeof(Struct_141459560_rbx) == 0x50, "Struct_141459560_rbx layout");
}

namespace {
// Struct_141459560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141459560_a1 {
    unsigned char _pad_0[0x10];
    char* first;                        // 10  src: GUESS (medium)
    char* last;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long count;           // 28  src: GUESS (medium)
    unsigned char inlineStorage[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141459560_a1) == 0x38, "Struct_141459560_a1 layout");
}
extern "C" __int64 sub_141459560(Struct_141459560_a1* self /* src: GUESS (low) */) {
    char* rdx = self->first;
    __int64 rdi = 0;
    char* r9 = self->last;
    Struct_141459560_rbx* rbx = (Struct_141459560_rbx*)rdx;
    if (rdx == r9)
        rbx = (Struct_141459560_rbx*)&self->inlineStorage;
    unsigned long long rax = self->count;
    char* rsi;
    if (rdx == r9)
        rsi = (char*)&self->inlineStorage + rax * 0x50;
    else
        rsi = rdx + rax * 0x50;
    for (; (char*)rbx != rsi; ++rbx) {
        char* obj = rbx->writer;
        rdi += (*(__int64 (**)(void*))(*(char**)obj + 0x28))(obj);
    }
    return rdi + 0x2830;
}
