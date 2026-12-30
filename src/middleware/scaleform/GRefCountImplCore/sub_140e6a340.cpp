// name: GImage::CreateImageCopy  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.805, 1 matched callees agree; declared void GImage::CreateImageCopy(GImageBase const &))
// sub_140e6a340: copy source record into this (allocates buffer via vtable+0x50, copies fields and index array), else reset.
#include "types/GImage.h"
#include "types/GImageBase.h"
#include "types/GMemoryHeap.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6a340_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6a340_a2 {
    unsigned char _pad_0[0x28];
    unsigned long long colorMapCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6a340_a2) == 0x30, "Struct_140e6a340_a2 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayData_Resize_6baa0(char* self, unsigned long long n);  // 140e6baa0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec

extern "C" void* sub_140e6a340(GImage* self, GImageBase* source) {
    if (source->pData) {
        void* v = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, source->DataSize, 0);
        *(void**)&self->pData = v;
        if (v) {
            self->DataSize = source->DataSize;
            self->Format = source->Format;
            self->Width = source->Width;
            self->Height = source->Height;
            self->Pitch = source->Pitch;
            self->MipMapCount = source->MipMapCount;
            GArrayData_Resize_6baa0((char*)&self->ColorMap, (((Struct_140e6a340_a2*)source)->colorMapCount));
            unsigned long long i = 0;
            for (; i < ((unsigned long long)self->colorMapSize); ++i)
                *&((unsigned int*)(*(char**)&self->ColorMap))[i] =
                    ((unsigned int*)(*(void**)&source->ColorMap))[i];
            return crt_memcpy(self->pData, source->pData,
                              source->DataSize);
        }
    }
    self->MipMapCount = 1;
    *(unsigned long long*)&self->Format = 0;
    *(unsigned long long*)&self->Height = 0;
    self->pData = 0;
    self->DataSize = 0;
    return ((void* (*)(char*, unsigned long long))GArrayData_Resize_6baa0)((char*)&self->ColorMap, 0);
}
