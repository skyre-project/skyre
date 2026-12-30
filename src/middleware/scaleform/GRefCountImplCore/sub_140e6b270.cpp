// name: GImage_FindInArchive  // src: GUESS (confidence: low) (makes a name, asks an object for it and looks the result up in a list; null when it is not there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a named handle via refcounted temp, queries a2 vtable, scans a result array; returns match or 0.
#include "types/GImage.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6b270_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6b270_v10 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140e6b270_v10) == 0x1C, "Struct_140e6b270_v10 layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" GImage* GImage_CreateImage(unsigned a, int b, int c, void* alloc);  // 140e6a2d0
extern "C" void GSysFile_ctor_9bd40(void* out, void** src, unsigned a, unsigned b);  // 140e9bd40
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned char GSysFile_IsValid(void* p);  // 140e9c120
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e6b270(char* str /* src: GUESS (medium) */, void* imageCreator /* src: GUESS (medium) */, void* pimageHeap) {
    void* sysFileObj[3];
    void* path;
    void** sourceImage;
    GImage* object = 0;
    unsigned long long sysFile;
    GString_ctor_fc860(&path, str);
    GSysFile_ctor_9bd40(sysFileObj, &path, 0x21, 0x1B6);
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)path & ~(uintptr_t)3) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)path & ~(uintptr_t)3));
    if (GSysFile_IsValid(sysFileObj)) {
        sourceImage = (void**)(*(void* (**)(void*, void*))(*(char**)imageCreator + 8))(imageCreator, sysFileObj);
        if (!sourceImage) {
            sysFile = 0;
            goto L16;
        }
        if (!(*(unsigned char (**)(void*))((char*)*sourceImage + 0x50))(sourceImage)) {
            unsigned convertedImage = (*(unsigned (**)(void*))((char*)*sourceImage + 0x28))(sourceImage);
            unsigned imageWidth = (*(unsigned (**)(void*))((char*)*sourceImage + 0x30))(sourceImage);
            GImage* newImage = GImage_CreateImage(2, imageWidth, convertedImage, pimageHeap);
            object = newImage;
            if (!newImage) goto L14;
            int index = 0;
            if (!newImage->Height) goto L14;
            while ((*(unsigned (**)(void*, void*))((char*)*sourceImage + 0x38))(sourceImage,
                                                                                (char*)(void*)object->pData + (unsigned)(index * object->Pitch))) {
                if ((unsigned)++index >= object->Height) goto L14;
            }
            GRefCountNTSImpl_Release(object);
        }
        object = 0;
    L14:
        (*(void (**)(void*, int))(*sourceImage))(sourceImage, 1);
        sysFile = (unsigned long long)object;
        goto L16;
    }
    sysFile = 0;
L16:
    if (sysFileObj[2]) RefCountImpl_Release(sysFileObj[2]);
    GRefCountImplCore_dtor_f3100(sysFileObj);
    return sysFile;
}
