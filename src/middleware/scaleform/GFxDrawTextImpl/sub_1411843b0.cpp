// name: GFxDrawTextImpl::SetHtmlText  // src: SCALEFORM_SDK (slot of a matched vtable 0.643, 2 matched callees agree; declared void GFxDrawTextImpl::SetHtmlText(wchar_t const *,unsigned __int64))
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>

namespace {
// Struct_1411843b0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411843b0_unk10 {
    unsigned char _pad_0[0x20];
    long long pHeap;  // 20  src: GUESS (low) (field of GFxDrawTextManager)
};
static_assert(sizeof(Struct_1411843b0_unk10) == 0x28, "Struct_1411843b0_unk10 layout");
}
extern "C" void GFxDrawTextManager_CheckFontStatesChange(char* self);  // 141180f60
extern "C" void GFxDrawText_ProcessImageTags(void* a, void* b, void* c);  // 141182f20
extern "C" unsigned long long GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* p);  // 140d8de50
extern "C" void GFxTextDocView_ParseHtml_4f730(char* owner /* src: GUESS (medium) */, unsigned short* name /* src: GUESS (low) */, unsigned long long id /* src: GUESS (low) */, char flag /* src: GUESS (low) */, long long* ctx /* src: GUESS (medium) */, long long arg6 /* src: GUESS (low) */, long long arg7 /* src: GUESS (low) */, long long arg8 /* src: GUESS (low) */);  // 140e4f730

extern "C" long long sub_1411843b0(GFxDrawTextImpl* self, unsigned short* name /* src: GUESS (low) */, unsigned long long id /* src: GUESS (low) */) {
    long long dispatchCtx[4];  // src: GUESS (low) -- scratch block shared by Dispatch, ProcessImageTags and the final call
    ((void (*)(char* provider /* src: GUESS (low) */))GFxDrawTextManager_CheckFontStatesChange)((char*)self->drawTextManager);
    dispatchCtx[3] = ((Struct_1411843b0_unk10*)self->drawTextManager)->pHeap;
    dispatchCtx[0] = 0;
    dispatchCtx[1] = 0;
    dispatchCtx[2] = 0;
    GFxTextDocView_ParseHtml_4f730((char*)((self->docView)), name, id, 0, &dispatchCtx[0], 0, 0, 0);
    if (dispatchCtx[1])
        ((void (*)(char* owner /* src: GUESS (medium) */, char* provider /* src: GUESS (medium) */, long long* ctx /* src: GUESS (medium) */))GFxDrawText_ProcessImageTags)((char*)((self->docView)), (char*)self->drawTextManager, &dispatchCtx[0]);
    return ((long long (*)(long long* ctx /* src: GUESS (medium) */))GArray_GFxStyledText_HTMLImageTagInfo_dtor)(&dispatchCtx[0]);
}
