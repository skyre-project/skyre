// name: GImageInfoBase::GetRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.932; declared GRect<int> GImageInfoBase::GetRect(void)const)
#include "types/GImageInfoBase.h"

namespace {
// Struct_140e6c810_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6c810_out {
    void* unk00;                        // 00
    int width;                          // 08  src: GUESS (medium)
    int heightValue;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e6c810_out) == 0x10, "Struct_140e6c810_out layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e6c810(GImageInfoBase* self, Struct_140e6c810_out* out) {
    int heightValue = self->vtbl->GetHeight(self);
    out->width = self->vtbl->GetWidth(self);
    out->unk00 = 0;
    out->heightValue = heightValue;
    return out;
}
