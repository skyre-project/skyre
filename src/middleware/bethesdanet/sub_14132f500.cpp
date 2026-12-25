// name: bnet::Optional<unsigned __int64>::operator=  // src: GUESS (confidence: medium) (copy qword *a2 into a1 (or into *bnet::Optional::Get_Checked() if a1->flag set), set flag, return a1)
// sub_14132f500: copy qword *a2 into a1 (or into *sub_14133a0c0() if a1->flag set), set flag, return a1.

namespace {
// Struct_14132f500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f500_a1 {
    long long unk00;                    // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14132f500_a1) == 0x10, "Struct_14132f500_a1 layout");
}
extern "C" long long* bnet_Optional_Get_Checked(char*);  // 14133a0c0

extern "C" char* sub_14132f500(Struct_14132f500_a1* a1, long long* a2) {
    if (*(char*)&a1->unk08) {
        *(long long*)bnet_Optional_Get_Checked((char*)a1) = *a2;
        return (char*)a1;
    }
    a1->unk00 = *a2;
    *(char*)&a1->unk08 = 1;
    return (char*)a1;
}
