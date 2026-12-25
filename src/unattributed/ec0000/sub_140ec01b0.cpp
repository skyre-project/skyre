// name: CopyFieldsAndReset  // src: GUESS (confidence: low) (copies an int at +0 and a qword at +8, then calls sub_140ebff00 on src, returns dst)
#include <windows.h>

namespace {
// Struct_140ec01b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec01b0_dst {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140ec01b0_dst) == 0x10, "Struct_140ec01b0_dst layout");
}

extern "C" void BSSystemFile_Invalidate(void* a);  // 140ebff00

extern "C" char* sub_140ec01b0(Struct_140ec01b0_dst* dst /* src: GUESS (medium) */, Struct_140ec01b0_dst* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    BSSystemFile_Invalidate(src);
    return (char*)dst;  // src: GUESS (low)
}
