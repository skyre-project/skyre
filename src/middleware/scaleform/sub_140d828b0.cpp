// name: GFxMovieDataDef::LoadTaskData::SetMetadata  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared void GFxMovieDataDef::LoadTaskData::SetMetadata(unsigned char *,unsigned int))
// sub_140d828b0: allocate via vfunc+0x50 on this->+0x38 (size a3), store ptr/size, memcpy src into it.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

extern "C" void* sub_140d828b0(GFxMovieDataDef__LoadTaskData* self, const void* pdata, unsigned int size) {
    GMemoryHeap* obj = (GMemoryHeap*)self->pHeap;
    void* result = ((void* (*)(GMemoryHeap*, unsigned int, unsigned int))obj->vtbl->Alloc_A)(obj, size, 0u);
    self->pMetadata = result;
    if (result) {
        self->MetadataSize = size;
        return crt_memcpy(result, pdata, size);
    }
    return result;
}
