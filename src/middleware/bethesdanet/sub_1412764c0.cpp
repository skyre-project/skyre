// name: BSPlatform::BSContentDetails::ClearNumbers168  // src: GUESS (confidence: medium) (frees the array at +0x168 and sets its size to 0)

namespace {
// Struct_1412764c0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412764c0_h {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1412764c0_h) == 0x14, "Struct_1412764c0_h layout");
}

namespace {
// Struct_1412764c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412764c0_self {
    unsigned char _pad_0[0x168];
    unsigned char elements[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412764c0_self) == 0x170, "Struct_1412764c0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_1412764c0(Struct_1412764c0_self* self) {
    Struct_1412764c0_h* h = (Struct_1412764c0_h*)&self->elements;
    if (*(void**)h) {
        BSTArrayHeapAllocator_Deallocate((void**)h);
        h->unk10 = 0;
    }
}
