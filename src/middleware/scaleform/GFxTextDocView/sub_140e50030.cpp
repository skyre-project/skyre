// name: GFxTextDocView::SetTextFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared void GFxTextDocView::SetTextFormat(GFxTextFormat const &,unsigned __int64,unsigned __int64))
// sub_140e50030 -- clear flag 0x10 at +0x1c8, notify child at +0x10 via sub_140e45f60, then self-destroy.
#include "types/GFxTextFormat.h"
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void StyledText_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e45f60

namespace {
struct Obj140e50030 {
    virtual void v0();
    virtual void v1(unsigned flags);
};
}  // namespace

extern "C" void sub_140e50030(GFxTextDocView* self /* src: GUESS (medium) */, GFxTextFormat* obj /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */, long long adj /* src: GUESS (low) */) {
    *(char*)&self->RTFlags &= 0xef;  // +0x1c8 is outside the known header prefix
    StyledText_SetTextFormat((char*)self->pDocument, (char*)obj, key, adj);  // unk10 holds the child; forwarded with the same args
    ((Obj140e50030*)self)->v1(1);  // flags=1 requests self-destruction
}
