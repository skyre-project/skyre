// name: GFxDrawTextImpl::GetRendererString  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GString GFxDrawTextImpl::GetRendererString(void)const)
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_ctor_fc9d0(void* self, void* v);  // 140cfc9d0

// sub_141182680: if (a1->[0x68]) sub_140cfc640(a2, v) else sub_140cfc9d0(a2, v); return a2; (v = a1->[0x68])
extern "C" unsigned long long* sub_141182680(GFxDrawTextImpl* self, unsigned long long* a2) {
    unsigned long long v = (unsigned long long)self->unk68;
    if (v)
        GString_ctor_fc640(a2, (unsigned long long*)v);
    else
        GString_ctor_fc9d0(a2, (void*)v);
    return a2;
}
