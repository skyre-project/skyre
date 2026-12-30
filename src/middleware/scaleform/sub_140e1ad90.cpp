// name: GFxTextureGlyph::GetImageInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773, 1 matched callees agree; declared GImageInfoBase * GFxTextureGlyph::GetImageInfo(GFxResourceBinding const *)const)
// sub_140e1ad90: lookup via sub_140e033a0(a2, a1+0x10); returns result->qword[+0x18] or null.
#include "types/GFxTextureGlyph.h"
#include "types/GFxResourceBinding.h"
#include "types/GFxResource.h"
#include "types/GImageInfoBase.h"

namespace {
// Struct_140e1ad90_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1ad90_result {
    unsigned char _pad_0[0x18];
    long long imageInfo;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1ad90_result) == 0x20, "Struct_140e1ad90_result layout");
}
extern "C" GFxResource* GFxResourceHandle_GetResource(void*, void*);  // 140e033a0
extern "C" GImageInfoBase* sub_140e1ad90(GFxTextureGlyph* self, GFxResourceBinding* pbinding) {
    Struct_140e1ad90_result* result = (Struct_140e1ad90_result*)GFxResourceHandle_GetResource(pbinding, &self->pImage);
    if (result)
        return (GImageInfoBase*)(result->imageInfo);
    return (GImageInfoBase*)result;
}
