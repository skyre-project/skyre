// name: GFxDrawTextImpl::SetText_141184830  // src: SCALEFORM_SDK (slot 2 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>
extern "C" void GFxDrawTextManager_CheckFontStatesChange(void* self);  // 141180f60
extern "C" long long GFxTextDocView_SetText_50000(void* p, long long a, unsigned long long b);  // 140e50000

// sub_141184830: calls sub_141180f60(a1->[0x10]) then tail-calls sub_140e50000(a1->[0x18], a2, a3).
extern "C" long long sub_141184830(GFxDrawTextImpl* self, long long flags /* src: GUESS (low) */, unsigned long long extraArg /* src: GUESS (low) */) {
    GFxDrawTextManager_CheckFontStatesChange(self->drawTextManager);
    return GFxTextDocView_SetText_50000(((self->docView)), flags, extraArg);
}
