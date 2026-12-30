// name: BNETRequester::GetUserNameAndId  // src: GUESS (confidence: low) (copies the number at +0x78 and the text at +0x80)
#include "global_names.h"  // global names

namespace {
// Struct_1405f6720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f6720_self {
    unsigned char _pad_0[0x78];
    unsigned long long activeHandle;           // 78  src: GUESS (low)
    void* activeName;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f6720_self) == 0x88, "Struct_1405f6720_self layout");
}
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710

extern "C" bool sub_1405f6720(Struct_1405f6720_self* self, unsigned long long* out, void* str) {
    *out = self->activeHandle;
    const char* d = str_Empty_19;
    const char* s = (const char*)self->activeName;
    const char* v = s ? s : d;
    BSString_Set_0d710(str, v, 0);
    return *out != 0xFFFFFFFFFFFFFFFFULL;
}
