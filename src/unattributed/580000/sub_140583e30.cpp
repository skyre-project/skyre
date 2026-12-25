// name: BSStr::Init  // src: GUESS (confidence: medium) (zeroes header, assigns src string, sets cap=1)
// Init BSStr-like header {ptr,len,cap=1,flag=0} at self, assign src via sub_14010d710, return self.
#include <stdint.h>

namespace {
// Struct_140583e30_bstr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140583e30_bstr {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140583e30_bstr) == 0x20, "Struct_140583e30_bstr layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" void* sub_140583e30(Struct_140583e30_bstr* self, const char* src /* src: GUESS (high) */) {
    Struct_140583e30_bstr* bstr = self;  // src: GUESS (medium)
    bstr->unk00 = 0;
    bstr->unk08 = 0;
    BSString_Set_0d710(bstr, src, 0);  // BSString::Set; src: GUESS (low)
    bstr->unk10 = 1;  // capacity = 1
    bstr->unk18 = 0;
    return bstr;  // src: GUESS (low)
}
