// name: Json::Value::operator=  // src: FO4_PDB (Json::Value::operator=, grow rv6 G1)
#include "types/JsonValueNode.h"
#include <stdint.h>

namespace {
// Struct_140a7cd50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7cd50_a1 {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    long long unk10;                    // 10
    long long sibling;                    // 18  src: GUESS (medium)
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140a7cd50_a1) == 0x28, "Struct_140a7cd50_a1 layout");
}

extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0

// Swaps two records (flag byte, qwords, bit-8 of dword at +8, three qwords); calls sub_140a7cbd0(a2); returns dst.
extern "C" void* sub_140a7cd50(Struct_140a7cd50_a1* dst /* src: GUESS (medium) */, JsonValueNode* other /* name src: FO4_PDB */) {
    unsigned char b = dst->unk08;
    dst->unk08 = *(unsigned char*)&other->valueType;
    *(unsigned char*)&other->valueType = b;
    long long t = dst->unk00;
    dst->unk00 = (long long)other->unk00;
    *(long long*)&other->unk00 = t;
    unsigned v = *(unsigned*)&dst->unk08;
    *(unsigned*)&dst->unk08 = v ^ ((other->valueType ^ v) & 0x100u);
    other->valueType &= ~0x100u;
    other->valueType |= v & 0x100u;
    long long c = dst->unk10;
    dst->unk10 = other->child;
    other->child = c;
    long long d = dst->sibling;
    dst->sibling = other->sibling;
    other->sibling = d;
    long long e = dst->unk20;
    dst->unk20 = other->parent;
    other->parent = e;
    Json_Value_dtor((char*)other);
    return dst;
}
