// name: GFxDrawTextImpl::SetHtmlText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 3 matched callees agree; declared void GFxDrawTextImpl::SetHtmlText(GString const &))
#include "types/GString.h"
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>

namespace {
// Struct_141184240_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141184240_unk10 {
    unsigned char _pad_0[0x20];
    unsigned long long pHeap;  // 20  src: GUESS (low) (field of GFxDrawTextManager)
};
static_assert(sizeof(Struct_141184240_unk10) == 0x28, "Struct_141184240_unk10 layout");
}
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GFxDrawTextManager_CheckFontStatesChange(char* self);  // 141180f60
extern "C" void GFxDrawText_ProcessImageTags(void* a, void* b, void* c);  // 141182f20
extern "C" unsigned long long GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* p);  // 140d8de50
extern "C" void GFxTextDocView_ParseHtml_4f680(char* a, void* b, unsigned long long c, int d, void* e, long long f, long long g, long long h);  // 140e4f680

// sub_141184240: resolve handle from a2 via sub_140e4f680, release a1->0x10 result if set, then finalize temp
extern "C" unsigned long long sub_141184240(GFxDrawTextImpl* self, GString* handleRef /* src: GUESS (low) */) {
    unsigned long long outBuf[4];  // src: GUESS (medium) output buffer filled by sub_140e4f680
    GFxDrawTextManager_CheckFontStatesChange((char*)self->drawTextManager);  // ReleaseProviderHandles
    char* owner = (char*)(((self->docView)));  // src: GUESS (low)
    unsigned long long handleBits = handleRef->_dataDesc.unk00 & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium) low 2 bits masked off
    outBuf[3] = ((Struct_141184240_unk10*)self->drawTextManager)->pHeap;
    outBuf[0] = 0;
    outBuf[1] = 0;
    outBuf[2] = 0;
    unsigned long long handleId = GString_GetLength((unsigned long long*)handleRef);  // src: GUESS (low)
    GFxTextDocView_ParseHtml_4f680(owner, (char*)(handleBits + 0xC), handleId, 0, &outBuf[0], 0, 0, 0);
    if (outBuf[1])
        GFxDrawText_ProcessImageTags(((self->docView)), self->drawTextManager, &outBuf[0]);  // GFxDrawText::ProcessImageTags
    return GArray_GFxStyledText_HTMLImageTagInfo_dtor(&outBuf[0]);
}
