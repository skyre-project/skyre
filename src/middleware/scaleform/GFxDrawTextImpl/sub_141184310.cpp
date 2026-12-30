// name: GFxDrawTextImpl::SetHtmlText  // src: SCALEFORM_SDK (slot of a matched vtable 0.643, 2 matched callees agree; declared void GFxDrawTextImpl::SetHtmlText(char const *,unsigned __int64))
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>

namespace {
// Struct_141184310_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141184310_unk10 {
    unsigned char _pad_0[0x20];
    long long pHeap;  // 20  src: GUESS (low) (field of GFxDrawTextManager)
};
static_assert(sizeof(Struct_141184310_unk10) == 0x28, "Struct_141184310_unk10 layout");
}
extern "C" void GFxDrawTextManager_CheckFontStatesChange(char* self);  // 141180f60
extern "C" void GFxDrawText_ProcessImageTags(void* a, void* b, void* c);  // 141182f20
extern "C" unsigned long long GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* p);  // 140d8de50
extern "C" void GFxTextDocView_ParseHtml_4f680(char* a, void* b, unsigned long long c, int d, void* e, long long f, long long g, long long h);  // 140e4f680

// sub_141184310: cloned from sub_1411843b0 (same instruction shape; address references re-pointed by shapeclone.py)
extern "C" long long sub_141184310(GFxDrawTextImpl* self, unsigned short* text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (low) */) {
    long long args[4];  // src: GUESS (low)
    // ReleaseProviderHandles on the provider record held at unk10
    GFxDrawTextManager_CheckFontStatesChange((char*)self->drawTextManager);
    args[3] = ((Struct_141184310_unk10*)self->drawTextManager)->pHeap;
    args[0] = 0;
    args[1] = 0;
    args[2] = 0;
    GFxTextDocView_ParseHtml_4f680((char*)((self->docView)), text, length, 0, &args[0], 0, 0, 0);
    if (args[1])
        // GFxDrawText::ProcessImageTags
        GFxDrawText_ProcessImageTags(self->docView, self->drawTextManager, &args[0]);
    // ReleaseRecordArray on the layout args
    return ((long long (*)(long long* a1))GArray_GFxStyledText_HTMLImageTagInfo_dtor)(&args[0]);
}
