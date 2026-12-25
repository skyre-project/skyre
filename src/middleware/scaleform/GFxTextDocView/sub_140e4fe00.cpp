// name: GFxTextDocView::SetParagraphFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared void GFxTextDocView::SetParagraphFormat(GFxTextParagraphFormat const &,unsigned __int64,unsigned __int64))
// sub_140e4fe00 -- sub_140e45510(this->+0x10, a2, a3, a4); then virtual slot 1 (+8) on this with arg 1 (tail jmp).
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void sub_140e45510(char* self, void* a2, unsigned long long a3, long long a4);

extern "C" void sub_140e4fe00(GFxTextDocView* self /* src: GUESS (medium) */,
                              GFxTextParagraphFormat* arg2 /* src: GUESS (low) */,
                              unsigned long long arg3 /* src: GUESS (low) */,
                              long long arg4 /* src: GUESS (low) */) {
    // +0x10 is a stored pointer (unk10 is typed as uint64 in the header), so it is read as raw bytes
    sub_140e45510((char*)self->pDocument, arg2, arg3, arg4);
    // slot 1 (+8) is Run, but it is called here with an int argument, so it is cast to a matching function type
    ((void (*)(GFxTextDocView*, int))self->vtbl->vf1)(self, 1);
}
