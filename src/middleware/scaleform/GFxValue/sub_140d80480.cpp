// name: GFxMovieDefImpl::GetImageHeap  // src: SCALEFORM_SDK (slot 19 of GFxMovieDefImpl's vtable 141a2de68 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d80480: lazily resolve and cache the "_Images" child on the object at a1->+0x38->+0x18->+0x40.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/Struct_140d7bd60.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieDataDef.h"
#include "global_names.h"

extern "C" char DAT_141a2e158[];
extern "C" void* sub_140d80480(GFxMovieDefImpl* self) {
    Struct_140d7bd60* imageHeapData = (Struct_140d7bd60*)*(char**)&self->pBindData->pDataDef->pData;
    void* result = imageHeapData->imageHeap;
    if (!result) {
        char* unk38 = (char*)imageHeapData->unk38;
        long long ctx[8];
        ctx[1] = 0x20;
        ctx[2] = 0x1000;
        ctx[3] = 0;
        ctx[4] = -1;
        ctx[5] = 0;
        ctx[6] = 7;
        ctx[7] = 0;
        void* newHeap = (*(void* (**)(void*, const char*, void*, void*, int))(*(char**)unk38 + 0x20))(
            unk38, str_Images, ctx, nullptr, 4);
        void* unk40 = imageHeapData->imageHeap;
        if (unk40)
            (*(void (**)(void*))(*(char**)unk40 + 0x40))(unk40);
        imageHeapData->imageHeap = newHeap;
        return newHeap;
    }
    return result;
}
