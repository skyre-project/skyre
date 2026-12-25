// name: GFxTextFormat::SetUrl  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxTextFormat::SetUrl(GString const &))
#include "types/GFxTextFormat.h"
#include "types/GString.h"

// sub_140e009a0: calls sub_140cfd1f0(self+0x18, src) (string assign), sets flag 0x100 at self+0x42, returns 0x100.
extern "C" void GString_assign_fd1f0(unsigned long long* self, const GString* src);  // 140cfd1f0

extern "C" long long sub_140e009a0(GFxTextFormat* self, const GString* src /* src: SCALEFORM_SDK (declared GString const &) */) {  // rdx untouched: src passes through
    GString_assign_fd1f0((unsigned long long*)&(self->Url_pData), src);
    self->PresentMask |= 0x100;  // 0x42 is inside the unlabeled _pad_40 block
    return 0x100;
}
