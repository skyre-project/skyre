// name: bnet::WebSocketJob::IsHeaderComplete  // src: GUESS (confidence: low) (compares the read and write places of the socket's buffer)

namespace {
struct Struct_141466f70_rcx;
}
namespace {
// Struct_141466f70_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141466f70_unk08 {
    unsigned char _pad_0[0x40];
    Struct_141466f70_rcx* unk40;  // 40
};
static_assert(sizeof(Struct_141466f70_unk08) == 0x48, "Struct_141466f70_unk08 layout");
}

namespace {
// Struct_141466f70_rdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466f70_rdx {
    unsigned char _pad_0[0x2];
    unsigned short extendedLength;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_141466f70_rdx) == 0x4, "Struct_141466f70_rdx layout");
}

namespace {
// Struct_141466f70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466f70_a1 {
    unsigned char _pad_0[0x8];
    Struct_141466f70_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_141466f70_a1) == 0x10, "Struct_141466f70_a1 layout");
}

namespace {
// Struct_141466f70_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466f70_rcx {
    unsigned char _pad_0[0x1D8];
    Struct_141466f70_rdx* first;       // 1D8  src: GUESS (medium)
    char* last;                       // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x8];
    unsigned long long count;          // 1F0  src: GUESS (medium)
    unsigned char inlineStorage[0x8];          // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141466f70_rcx) == 0x200, "Struct_141466f70_rcx layout");
}
extern "C" void sub_14146e8c0();
extern "C" unsigned long long ByteSwap64_6e830(unsigned long long);  // 14146e830

// sub_141466f70: validate that the current buffer holds a complete variable-length record header
extern "C" bool sub_141466f70(Struct_141466f70_a1* self /* src: GUESS (medium) */, unsigned long long* sizeRef /* src: GUESS (medium) */) {
    if (!*sizeRef)
        return false;
    Struct_141466f70_rcx* rcx = (self->unk08)->unk40;
    Struct_141466f70_rdx* rdx = rcx->first;
    unsigned long long rbx = rcx->count;
    if ((char*)rdx == rcx->last)
        rdx = (Struct_141466f70_rdx*)&rcx->inlineStorage;
    if (rbx < 2)
        return false;
    unsigned char al = ((char*)rdx)[1] & 0x7f;
    unsigned long long rax;
    if (al > 0x7d) {
        if (al == 0x7e) {
            if (rbx < 4)
                return false;
            unsigned short w = rdx->extendedLength;
            rax = (unsigned long long)((unsigned short (*)(unsigned short))sub_14146e8c0)(w) + 4;
        } else {
            if (rbx < 0xa)
                return false;
            rax = ByteSwap64_6e830(*(unsigned long long*)&rdx->extendedLength) + 0xa;
        }
    } else {
        rax = (unsigned long long)al + 2;
    }
    return rbx >= rax && rax != 0;
}
