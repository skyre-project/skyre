// name: GASBitmapData::GetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.617, 1 matched callees agree; declared bool GASBitmapData::GetMember(GASEnvironment *,GASString const &,GASValue *))
// The members of BitmapData: `width' and `height' come from the image.
#include <string.h>
#include "gfx_fn_call.h"

namespace {
struct ImageInfo {  // GImageInfoBase
    void** vtbl;  // 00

    __forceinline unsigned GetWidth() { return ((unsigned (*)(ImageInfo*))vtbl[1])(this); }
    __forceinline unsigned GetHeight() { return ((unsigned (*)(ImageInfo*))vtbl[2])(this); }
};
struct ImageResource {  // GFxImageResource
    char unk00[0x18];                   // 00
    ImageInfo* imageInfo;               // 18
};
struct BitmapDataInterface {  // GASBitmapData, from its interface on
    char unk00[0x48];                   // 00
    ImageResource* image;               // 48
};
static_assert(offsetof(ImageResource, imageInfo) == 0x18 && offsetof(BitmapDataInterface, image) == 0x48, "layout");
}  // namespace

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void GASValue_SetNumber(gfx::Value* value, double number);  // 140d2e430: GASValue::SetNumber
extern "C" bool GASObjectInterface_GetMember(BitmapDataInterface* self, void* environment, gfx::ActionStringNode* const* name, gfx::Value* value);  // 140d12890: GASObject::GetMember

extern "C" bool sub_140dac8d0(BitmapDataInterface* self, void* environment, gfx::ActionStringNode* const* name, gfx::Value* value) {
    const ImageResource* image = self->image;
    if (image) {
        const char* text = (*name)->text;
        if (strcmp(text, "width") == 0) {
            const unsigned width = image->imageInfo ? image->imageInfo->GetWidth() : 0;
            if (value->type >= gfx::kText)
                GASValue_DropRefs(value);
            value->type = gfx::kNumber;
            value->number = width;
            return true;
        }
        if (strcmp(text, "height") == 0) {
            const unsigned height = image->imageInfo ? image->imageInfo->GetHeight() : 0;
            GASValue_SetNumber(value, height);
            return true;
        }
    }
    return GASObjectInterface_GetMember(self, environment, name, value);
}
