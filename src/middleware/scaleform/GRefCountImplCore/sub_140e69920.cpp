// name: GImage::operator==  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.732; declared bool GImage::operator==(GImage const &)const)
// sub_140e69920: structural equality test of two records (dword fields, byte-array at +0x20/+0x30, count at +0x38)
#include "types/GImage.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

extern "C" bool sub_140e69920(GImage* self, GImage* image) {
    if (self->Format != image->Format) return false;
    if (self->Width != image->Width) return false;
    if (self->Height != image->Height) return false;
    if (self->Pitch != image->Pitch) return false;
    if (self->MipMapCount != image->MipMapCount) return false;
    size_t dataSize = self->DataSize;
    if ((unsigned int)dataSize != image->DataSize) return false;
    unsigned long long unk38 = (((unsigned long long)self->colorMapSize));
    if (unk38 != (((unsigned long long)image->colorMapSize))) return false;
    const void* data = self->pData;
    if (!data)
        return image->pData == nullptr;
    if (unk38) {
        if (crt_memcmp(*(void**)&self->ColorMap, *(void**)&image->ColorMap, 4 * unk38) != 0)
            return false;
    }
    return crt_memcmp(data, image->pData, dataSize) == 0;
}
