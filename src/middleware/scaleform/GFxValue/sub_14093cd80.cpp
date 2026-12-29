// name: BSTArray_Erase_4  // src: GUESS (confidence: medium) (takes the element at a pointer out, moves the others down and returns the place)
// sub_14093cd80: compute element pointer from vector-like range, shrink count via sub_140ce0980, return out-ptr

namespace {
// Struct_Container_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Container_data_el_2 {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_14093cd80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093cd80_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14093cd80_a1) == 0x18, "Struct_14093cd80_a1 layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_14093cd80(Struct_14093cd80_a1* array /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long* where /* src: GUESS (medium) */) {
    int unk10 = array->unk10;
    long long dstIdx = (*where - (long long)array->unk00) >> 2;
    BSTArrayBase_MoveItems(&array->unk10, (char*)array->unk00, dstIdx, unk10 - (unk10 - (int)dstIdx != 1), (unk10 - (int)dstIdx != 1), 4);
    if ((array->unk10)-- == 1)
        *out = 0;
    else
        *out = (unsigned long long)&((Struct_Container_data_el_2*)array->unk00)[(unsigned)dstIdx];
    return out;
}
