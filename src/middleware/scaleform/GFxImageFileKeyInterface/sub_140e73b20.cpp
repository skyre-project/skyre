// name: GFxImageFileKeyInterface::KeyEquals  // src: SCALEFORM_SDK (GFxResourceKey::KeyInterface::KeyEquals of the GFx 3.3.94 headers, slot 5 of the vtable whose slot 6 is GFxImageFileKeyInterface::GetFileURL)
// sub_140e73b20: two image file keys are equal when the other key uses this same key interface, the three
// creation-state pointers are the same and the two file names are the same text.
// Virtual (slot 5 of GFxImageFileKeyInterface, vtable 141a3fe38); the resource library calls it on every lookup of an
// image resource key, so Scaleform movies with external images reach it.
#include <stddef.h>
#include "types/GFxImageFileInfo.h"
#include "types/GFxResourceKey.h"
#include "types/GFxResourceKey__KeyInterface.h"
#include "types/GString.h"

namespace {
// GStringData: GString::DataDesc, the heap block a GString points to (low 2 pointer bits = heap type); src: SHAPE (names SCALEFORM_SDK)
struct GStringData {
    unsigned long long Size;            // 00
    int RefCount;                       // 08
    char Data[1];                       // 0C
};
static_assert(offsetof(GStringData, Data) == 0x0C, "GStringData layout");
const unsigned long long kHeapTypeBits = 3;

const char* TextOf(const GString* text) {
    return reinterpret_cast<const GStringData*>(text->_dataDesc.unk00 & ~kHeapTypeBits)->Data;
}

// ImageFileName: GFxImageFileInfo's FileName as a GString; src: SHAPE
struct ImageFileName {
    unsigned char _pad_0[0x20];
    GString FileName;  // 20
};
static_assert(offsetof(GFxImageFileInfo, FileName) == offsetof(ImageFileName, FileName), "ImageFileName layout");

// ImageFileKeyData: the key data (KeyHandle) of an image file resource key: three creation-state pointers, compared
// and hashed by identity, and the image file info; src: SHAPE (pFileInfo named SCALEFORM_SDK)
struct ImageFileKeyData {
    const void* vtable;                 // 00
    int RefCount;                       // 08
    unsigned int pad0C;                 // 0C
    const void* keyState10;             // 10
    const void* keyState18;             // 18
    const void* keyState20;             // 20
    const GFxImageFileInfo* pFileInfo;  // 28
};
static_assert(offsetof(ImageFileKeyData, pFileInfo) == 0x28, "ImageFileKeyData layout");

const char* FileNameOf(const ImageFileKeyData* data) {
    return TextOf(&reinterpret_cast<const ImageFileName*>(data->pFileInfo)->FileName);
}
}  // namespace

namespace {
bool SameText(const char* text, const char* otherText) {
    for (;; ++text, ++otherText) {
        int difference = (unsigned char)*text - (unsigned char)*otherText;
        if (difference != 0)
            return false;
        if (*otherText == '\0')
            return true;
    }
}
}  // namespace

extern "C" bool sub_140e73b20(const GFxResourceKey__KeyInterface* self, const ImageFileKeyData* data, const GFxResourceKey* other) {
    if (other->pKeyInterface != self)
        return false;
    const ImageFileKeyData* otherData = static_cast<const ImageFileKeyData*>(other->hKeyData);
    if (data->keyState10 != otherData->keyState10 || data->keyState18 != otherData->keyState18 ||
        data->keyState20 != otherData->keyState20)
        return false;
    return SameText(FileNameOf(data), FileNameOf(otherData));
}
