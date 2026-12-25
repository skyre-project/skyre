// name: GFxDisasm::Log  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared void GFxDisasm::Log(char const *,...))
// sub_140d2b7d0: variadic dispatch -- calls vtable[1] of *a1 with (obj, a1->u32[2], a2, &varargs).
#include "types/GFxLog.h"
#include "types/GFxDisasm.h"

namespace {
// Struct_140d2b7d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2b7d0_a1 {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d2b7d0_a1) == 0x10, "Struct_140d2b7d0_a1 layout");
}
extern "C" long long sub_140d2b7d0(GFxDisasm* self, long long pfmt, ...) {
    long long result;
    GFxLog* log = self->pLog;
    if (log)
        return ((long long (*)(long long, unsigned int, long long, void*))(*(GFxLog_vtbl**)log)->LogMessageVarg)(
            (long long)log, self->MsgType, pfmt, (char*)&pfmt + 8);
    return result;
}
