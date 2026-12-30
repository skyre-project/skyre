// name: GFxValue::CopyFrom  // src: GUESS (confidence: low) (copies four qwords, AddRef-like call on pointer at [3] before storing, returns dst)

namespace {
// Struct_140de7040_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de7040_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long sharedRef;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140de7040_dst) == 0x20, "Struct_140de7040_dst layout");
}
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
// Copies a 4-qword value; qword [3] is a pointer that is passed to sub_140cf31e0 before it is stored.
extern "C" unsigned long long* sub_140de7040(Struct_140de7040_dst* dst /* src: GUESS (medium) */, Struct_140de7040_dst* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    if (src->sharedRef) {
        RefCountImpl_AddRef((void*)src->sharedRef);
        dst->sharedRef = src->sharedRef;
        return (unsigned long long*)dst;  // src: GUESS (low)
    }
    dst->sharedRef = 0;
    return (unsigned long long*)dst;  // src: GUESS (low)
}
