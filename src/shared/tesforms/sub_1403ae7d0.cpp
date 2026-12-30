// name: CopyTaggedUnion  // src: GUESS (confidence: low) (copies tag at @0 then qword or dword payload at @8, returns tag; owner unclear)
// sub_1403ae7d0 -- tagged-union copy {u32 tag @0; payload @8}: tag 0 copies a qword payload, otherwise a dword; then the tag.

namespace {
// Struct_1403ae7d0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ae7d0_src {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ae7d0_src) == 0x10, "Struct_1403ae7d0_src layout");
}

namespace {
// Struct_1403ae7d0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ae7d0_dst {
    unsigned int type;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned int payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ae7d0_dst) == 0xC, "Struct_1403ae7d0_dst layout");
}
extern "C" unsigned sub_1403ae7d0(Struct_1403ae7d0_dst* dst /* src: GUESS (medium) destination union */, Struct_1403ae7d0_src* src /* src: GUESS (medium) source union */) {
    if (((unsigned*)src)[0] == 0)
        *(unsigned long long*)((unsigned*)dst + 2) = src->payload;
    else
        dst->payload = *(unsigned int*)&src->payload;
    unsigned tag = ((unsigned*)src)[0];  // src: GUESS (high) tag word read from the source union
    dst->type = tag;
    return tag;  // src: GUESS (low)
}
