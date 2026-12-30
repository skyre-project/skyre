// name: bnet::Optional<unsigned __int64>::operator=  // src: GUESS (confidence: medium) (copy qword *a2 into a1 (or into *bnet::Optional::Get_Checked() if a1->flag set), set flag, return a1)
// sub_14132f500: copy qword *a2 into a1 (or into *sub_14133a0c0() if a1->flag set), set flag, return a1.

namespace {
// Struct_14132f500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f500_a1 {
    long long unk00;                    // 00
    unsigned char hasData[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132f500_a1) == 0x10, "Struct_14132f500_a1 layout");
}
extern "C" long long* bnet_Optional_Get_Checked(char*);  // 14133a0c0

extern "C" char* sub_14132f500(Struct_14132f500_a1* request /* src: GUESS (low) */, long long* page /* src: GUESS (low) */) {
    if (*(char*)&request->hasData) {
        *(long long*)bnet_Optional_Get_Checked((char*)request) = *page;
        return (char*)request;
    }
    request->unk00 = *page;
    *(char*)&request->hasData = 1;
    return (char*)request;
}
