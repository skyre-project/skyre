// name: BSPlatform::BSBethesdaPlatform::GetBIIdentifier  // src: GUESS (confidence: medium) (format GUID-style string into a2, then copy bound name (or default) via BSString::Set)
// sub_1412531b0: format GUID-style string into a2, then copy bound name (or default) via sub_14010d710.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412531b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412531b0_a1 {
    unsigned char _pad_0[0x58];
    unsigned char bizIntEventHelper[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412531b0_a1) == 0x60, "Struct_1412531b0_a1 layout");
}

struct BSStr;

extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void BSBizIntEventHelper_GetPersistentUuid(void* self, void* out);  // 1412915e0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141acd550[];
extern "C" char DAT_141b58020[];

namespace {
struct TmpStr {
    char d[0x28];
    char* p;
    int n;
};
}

extern "C" long long sub_1412531b0(Struct_1412531b0_a1* self /* src: GUESS (medium) */, BSStr* outString /* src: GUESS (medium) */) {
    try {
        reinterpret_cast<void (*)(void*, const char*, long long, long long, long long, long long, long long, long long)>(&FormatString_27190)(outString, DAT_141acd550, 0, 0, 0, 0, 0, 0);
        if (!((char*)self)[9])
            return 4;
        if (!((char*)self)[0xA])
            return 3;
        TmpStr t;
        t.p = nullptr;
        t.n = 0;
        BSBizIntEventHelper_GetPersistentUuid(&self->bizIntEventHelper, &t);
        const char* src = str_Empty_19;
        if (t.p)
            src = t.p;
        BSString_Set_0d710(outString, src, 0);
        return 0;
    } catch (...) {
        throw;
    }
}
