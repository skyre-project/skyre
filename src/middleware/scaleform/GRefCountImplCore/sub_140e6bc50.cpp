// name: GImage::WriteJpeg  // src: SCALEFORM_SDK (similar code, object vote 0.829; declared bool GImage::WriteJpeg(GFile *,int,GJPEGSystem *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls a4->vf[0x28] to obtain an iterator, invokes its vf[1] on each element of a1's array, releases it, returns 1.
#include "types/GJPEGSystem.h"
#include "types/GFile.h"
#include "types/GImage.h"
extern "C" char sub_140e6bc50(GImage* self, GFile* pout, int quality, GJPEGSystem* psystem) {
    unsigned index = 0;
    void* i = (*(void* (**)(void*, void*, unsigned, unsigned, int))(*(char**)psystem + 0x28))(
        psystem, pout, self->Width, self->Height, quality);
    for (; index < self->Height; ++index)
        (*(void (**)(void*, unsigned long long))(*(char**)i + 8))(
            i, (unsigned long long)self->pData + (unsigned long long)(index * self->Pitch));
    if (i)
        (*(void (**)(void*, int))(*(char**)i))(i, 1);
    return 1;
}
