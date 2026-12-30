// name: BSPlatform::ReportInternalError  // src: GUESS (confidence: medium) (select BDK internal-error message by code and report it via bnet::DebugPrint_Stripped)
// sub_1412b1dc0: select BDK internal-error message by code and report it via sub_1412b1d30.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412b1dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1dc0_a1 {
    int errorCategory;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* errorCode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char errorContext[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412b1dc0_a1) == 0x28, "Struct_1412b1dc0_a1 layout");
}

extern "C" unsigned int BSPlatform_GetBNetResultFromError(void* p);  // 1412b4840
extern "C" void* BNetErrorCodeToString(void* p);  // 141326980
extern "C" void* BSPlatform_GetErrorName(unsigned int v);  // 1412b4f70
extern "C" void bnet_DebugPrint_Stripped(void* fmt, const char* s, void* ctx, void* r9, void* stk);  // 1412b1d30
extern "C" char DAT_141ad8de8[];
extern "C" char str_141909270[];
extern "C" char DAT_141ad8d08[];
extern "C" char DAT_141ad8d18[];
extern "C" char DAT_141ad8d28[];
extern "C" char DAT_141ad8d40[];
extern "C" char DAT_141ad8d50[];
extern "C" char DAT_141ad8d58[];
extern "C" char DAT_141ad26f8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412b1dc0(Struct_1412b1dc0_a1* info /* src: GUESS (medium) */) {
    const char* s;
    unsigned int bNetResultFromError = BSPlatform_GetBNetResultFromError(info->errorCode);
    switch (info->errorCategory) {
    case 0: s = str_Unknown_copy3; break;
    case 1: s = str_Initialization; break;
    case 2: s = str_Configuration; break;
    case 3: s = str_ThreadManagement; break;
    case 4: s = str_SessionRefresh; break;
    case 5: s = str_Runtime; break;
    case 6: s = str_Telemetry; break;
    default: s = str_null_4; break;
    }
    void* r = BNetErrorCodeToString(info->errorCode);
    void* r9 = BSPlatform_GetErrorName(bNetResultFromError);
    bnet_DebugPrint_Stripped(str_BDKInternalErrorResult, s, &info->errorContext, r9, r);
}
