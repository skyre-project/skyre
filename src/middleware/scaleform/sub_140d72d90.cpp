// name: GResourceFormatter::MakeString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.886; declared GStringDataPtr GResourceFormatter::MakeString(GFmtResource::TAttrs const &)const)
// sub_140d72d90: if self->+0x30 is set, virtual call slot 2 on it with (out, self+0x18, a3); otherwise zero out[0..1]. Returns out.
#include "types/GFmtResource__TAttrs.h"
#include "types/GResourceFormatter.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d72d90_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d72d90_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d72d90_out) == 0x10, "Struct_140d72d90_out layout");
}

extern "C" void* sub_140d72d90(GResourceFormatter* self, GFmtResource__TAttrs* out, void* argCtx /* src: GUESS (medium) */) {
    char* obj = (char*)self->pRP;
    if (obj) {
        (*(void* (**)(void*, void*, void*, void*))(*(char**)obj + 0x10))(obj, out, &self->Value, argCtx);
        return out;
    } else {
        (*(unsigned long long*)out) = 0;
        out->Attrs = 0;
        return out;
    }
}
