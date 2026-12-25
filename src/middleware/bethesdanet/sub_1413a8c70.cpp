// name: bnet::Callback::`scalar deleting destructor'_1413a8c70  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// sub_1413a8c70: release two callback-owned slots (+0x80/+0x88, +0x8/+0x10), optional sized free via sub_1415a743c when flags&1

namespace {
// Struct_1413a8c70_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413a8c70_p_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x78];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a8c70_p_2) == 0x90, "Struct_1413a8c70_p_2 layout");
}

namespace {
// Struct_1413a8c70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a8c70_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x70];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_1413a8c70_p) == 0x88, "Struct_1413a8c70_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8c70(Struct_1413a8c70_p* p, char flags) {
    typedef void (*Fn1)(void*);
    typedef void (*FreeFn)(void*, unsigned int);
    Fn1 f1 = *(Fn1*)((Struct_1413a8c70_p_2*)p)->unk88;
    if (f1)
        f1(p->unk80);
    p->unk80 = 0;
    Fn1 f2 = *(Fn1*)((Struct_1413a8c70_p_2*)p)->unk10;
    if (f2)
        f2(p->unk08);
    p->unk08 = 0;
    if (flags & 1)
        ((FreeFn)(void*)operator_delete_sized)(p, 0x4d0u);
    return p;
}
