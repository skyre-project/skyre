// name: GFxDrawTextImpl::SetText_1411847f0  // src: SCALEFORM_SDK (slot 3 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>
struct GFxTextDocView;
extern "C" void GFxDrawTextManager_CheckFontStatesChange(void* self);  // 141180f60
extern "C" void GFxTextDocView_SetText_4ffd0(GFxTextDocView* self, void* loadEvent, void* eventData);  // 140e4ffd0

// sub_1411847f0: calls sub_141180f60(a1->[0x10]) then tail-calls sub_140e4ffd0(a1->[0x18], a2, a3).
extern "C" long long sub_1411847f0(GFxDrawTextImpl* self, long long text /* src: GUESS (low) */, long long textLength /* src: GUESS (low) */) {
    // unk10 holds a pointer-sized handle; release it first (ReleaseProviderHandles)
    GFxDrawTextManager_CheckFontStatesChange(self->drawTextManager);
    // unk18 is the second callee's target object; tail-forward to HandleLoadEvent
    return ((long long (*)(char*, long long, long long))GFxTextDocView_SetText_4ffd0)((char*)((self->docView)), text, textLength);
}
