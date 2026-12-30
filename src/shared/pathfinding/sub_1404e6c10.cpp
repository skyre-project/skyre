// name: PathQuery::operator=  // src: GUESS (confidence: medium) (copies both parts with their arrays and six numbers; built from the same helpers as PathQuery's constructor)
// Copy-assign helper: sub_1404e7020 on whole object, sub_1404e71d0 on +0x18 sub-object, then copy six dwords from +0x30..+0x44; returns dst.

namespace {
// Struct_1404e6c10_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e6c10_srcBytes {
    unsigned char _pad_0[0x18];
    unsigned char pathNodes[0x18];          // 18  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
};
static_assert(sizeof(Struct_1404e6c10_srcBytes) == 0x48, "Struct_1404e6c10_srcBytes layout");
}
extern "C" bool BSTArray_CopyTo_e7020(const void*, void*);  // 1404e7020
extern "C" bool BSTArray_PathQueryNode_Assign(const void*, void*);  // 1404e71d0

extern "C" void* sub_1404e6c10(Struct_1404e6c10_srcBytes* dst /* src: GUESS (medium) */, Struct_1404e6c10_srcBytes* src /* src: GUESS (medium) */) {
    Struct_1404e6c10_srcBytes* dstBytes = dst;  // src: GUESS (medium)
    Struct_1404e6c10_srcBytes* srcBytes = src;  // src: GUESS (medium)
    BSTArray_CopyTo_e7020(src, dst);  // src: GUESS (low)
    BSTArray_PathQueryNode_Assign(&srcBytes->pathNodes, &dstBytes->pathNodes);
    dstBytes->unk30 = srcBytes->unk30;
    dstBytes->unk34 = srcBytes->unk34;
    dstBytes->unk38 = srcBytes->unk38;
    dstBytes->unk3C = srcBytes->unk3C;
    dstBytes->unk40 = srcBytes->unk40;
    dstBytes->unk44 = srcBytes->unk44;
    return dst;  // src: GUESS (low)
}
