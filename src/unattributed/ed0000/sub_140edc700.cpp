// name: ProcessSubObjectChunk  // src: GUESS (confidence: low) (forwards arg2 to a virtual slot at +0x18 of the sub-object at +0x2a0, then accumulates the result in)
// sub_140edc700: call *(obj+0x18)(obj, a2, 4, &v, 1) on obj=*(a1+0x2a0); obj->+8 += result

namespace {
// Struct_140edc700_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edc700_owner {
    unsigned char _pad_0[0x2A0];
    void* subObject;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140edc700_owner) == 0x2A8, "Struct_140edc700_owner layout");
}

namespace {
// Struct_140edc700_subObject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140edc700_subObject {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140edc700_subObject) == 0x20, "Struct_140edc700_subObject layout");
}
extern "C" int sub_140edc700(Struct_140edc700_owner* owner /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */) {
    Struct_140edc700_subObject* subObject = (Struct_140edc700_subObject*)owner->subObject;  // sub-object stored at +0x2a0  // src: GUESS (medium)
    int count = 4;  // passed by pointer; callee may update it (src: GUESS (low))
    int result = (((int (*)(void*, long long, int, int*, int))subObject->writeFunc))(subObject, arg2, 4, &count, 1);  // src: GUESS (low)
    subObject->position += result;  // accumulate returned value into sub-object +0x8
    return result;
}
