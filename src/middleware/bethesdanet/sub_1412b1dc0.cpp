// name: BSPlatform::ReportInternalError  // src: GUESS (confidence: medium) (select BDK internal-error message by code and report it via bnet::DebugPrint_Stripped)
// sub_1412b1dc0: select BDK internal-error message by code and report it via sub_1412b1d30.
#include <windows.h>

namespace {
// Struct_1412b1dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1dc0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b1dc0_a1) == 0x28, "Struct_1412b1dc0_a1 layout");
}

extern "C" unsigned int BSPlatform_GetBNetResultFromError(void* p);  // 1412b4840
extern "C" void* BNetErrorCodeToString(void* p);  // 141326980
extern "C" void* BSPlatform_GetErrorName(unsigned int v);  // 1412b4f70
extern "C" void bnet_DebugPrint_Stripped(void* fmt, const char* s, void* ctx, void* r9, void* stk);  // 1412b1d30
extern "C" char DAT_141ad8de8[];
extern "C" char DAT_141909270[];
extern "C" char DAT_141ad8d08[];
extern "C" char DAT_141ad8d18[];
extern "C" char DAT_141ad8d28[];
extern "C" char DAT_141ad8d40[];
extern "C" char DAT_141ad8d50[];
extern "C" char DAT_141ad8d58[];
extern "C" char DAT_141ad26f8[];

extern "C" void sub_1412b1dc0(Struct_1412b1dc0_a1* a1) {
    const char* s;
    unsigned int v2 = BSPlatform_GetBNetResultFromError(a1->unk08);
    switch (a1->unk00) {
    case 0: s = DAT_141909270; break;
    case 1: s = DAT_141ad8d08; break;
    case 2: s = DAT_141ad8d18; break;
    case 3: s = DAT_141ad8d28; break;
    case 4: s = DAT_141ad8d40; break;
    case 5: s = DAT_141ad8d50; break;
    case 6: s = DAT_141ad8d58; break;
    default: s = DAT_141ad26f8; break;
    }
    void* r = BNetErrorCodeToString(a1->unk08);
    void* r9 = BSPlatform_GetErrorName(v2);
    bnet_DebugPrint_Stripped(DAT_141ad8de8, s, &a1->unk20, r9, r);
}
