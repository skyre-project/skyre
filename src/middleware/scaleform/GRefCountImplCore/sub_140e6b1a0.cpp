// name: GImage::ReadJpeg  // src: SCALEFORM_SDK (similar code, object vote 0.955, 1 matched callees agree; declared GImage * GImage::ReadJpeg(GFile *,GJPEGSystem *,GMemoryHeap *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6b1a0: vtable-driven lookup over sub_140e6a2d0 table; releases result via vt[0].
#include "types/GJPEGSystem.h"
#include "types/GFile.h"
#include "types/GImage.h"

namespace {
// Struct_140e6b1a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6b1a0_v9 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140e6b1a0_v9) == 0x28, "Struct_140e6b1a0_v9 layout");
}
extern "C" GImage* GImage_CreateImage(unsigned a, int b, int c, void* alloc);  // 140e6a2d0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" GImage* sub_140e6b1a0(GImage* image, GFile* psystem, GJPEGSystem* pimageHeap) {
    void* result = (*(void* (**)(void*, void*))(*(char**)psystem + 8))(psystem, image);
    GImage* object;
    if (!result)
        return (GImage*)result;
    if (!(*(unsigned char (**)(void*))(*(char**)result + 0x50))(result)) {
        unsigned height = (*(unsigned (**)(void*))(*(char**)result + 0x28))(result);
        unsigned width = (*(unsigned (**)(void*))(*(char**)result + 0x30))(result);
        object = GImage_CreateImage(2, width, height, pimageHeap);
        if (!object)
            goto LABEL_10;
        unsigned index = 0;
        if (!object->Height)
            goto LABEL_10;
        while ((*(int (**)(void*, void*))(*(char**)result + 0x38))(
            result, (char*)object->pData + (unsigned)(index * object->Pitch))) {
            if (++index >= object->Height)
                goto LABEL_10;
        }
        GRefCountNTSImpl_Release(object);
    }
    object = 0;
LABEL_10:
    (*(void (**)(void*, int))(*(char**)result))(result, 1);
    return object;
}
