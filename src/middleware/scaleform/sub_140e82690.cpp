// name: GArrayPagedBase<GStrokeVertexType>::PushBack  // src: GUESS (confidence: medium) (makes a page when needed and adds a 12-byte point)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140e82690_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e82690_base {
    double unk00;                       // 00
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140e82690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e82690_a2 {
    double unk00;                       // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e82690_a2) == 0x10, "Struct_140e82690_a2 layout");
}

namespace {
// Struct_140e82690_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82690_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140e82690_a1) == 0x20, "Struct_140e82690_a1 layout");
}
extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(unsigned long long* container, unsigned long long blk);  // 140e82700

extern "C" unsigned int sub_140e82690(Struct_140e82690_a1* self, Struct_140e82690_a2* value /* src: GUESS (medium) */) {
    unsigned long long pageIndex = self->unk00 >> 6;
    if (pageIndex >= self->unk08)
        GArrayPagedBase_GStrokeVertexType_allocatePage((unsigned long long*)self, pageIndex);
    unsigned long long unk00 = self->unk00;
    char* base = ((char**)self->unk18)[pageIndex];
    unsigned long long idx = unk00 & 0x3F;
    ((Struct_140e82690_base*)(&((unsigned int*)base)[(3 * idx)]))->unk00 = value->unk00;
    unsigned int r = value->unk08;
    ((Struct_140e82690_base*)(&((unsigned int*)base)[(3 * idx)]))->unk08 = r;
    ++self->unk00;
    return r;
}
