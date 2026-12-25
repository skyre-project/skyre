// name: GASString::GetLength  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GASString::GetLength(void)const)
// sub_140d0a470 -- lazily validate a cached index: if the "validated" flag (bit 27 of +0x14) is set
// return the stored value (+0x18), else resolve it (sub_140d05b60) and set the flag when the
// resolved value equals the stored one.
#include "types/GASStringNode.h"
#include "types/GASString.h"

namespace {
// Struct_140d0a470_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0a470_o {
    long long unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d0a470_o) == 0x20, "Struct_140d0a470_o layout");
}
extern "C" unsigned long long Utf8Length(long long, unsigned long long);  // 140d05b60
extern "C" unsigned long long sub_140d0a470(GASString* p) {
    GASStringNode* o = p->pNode;
    unsigned v = o->Size;
    if ((o->HashFlags & 0x8000000) != 0) return v;
    unsigned long long r = Utf8Length((long long)o->pData, v);
    if ((unsigned)r == v) *(unsigned*)&p->pNode->HashFlags |= 0x8000000;
    return r;
}
