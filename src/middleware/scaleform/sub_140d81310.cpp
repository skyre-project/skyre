// name: GFxMovieDataDef::LoadTaskData::InitImageFileMovie  // src: GUESS (confidence: medium) (makes a one-frame movie with an image shape from an image resource; CreateImageMovieDef and GFxMovieImageLoadTask use it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d81310: initializes render/context state, allocates and sets up context node, updates critical section & signals
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d81310_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d81310_v12 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_140d81310_v12) == 0x14, "Struct_140d81310_v12 layout");
}

namespace {
// Struct_140d81310_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d81310_v21 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81310_v21) == 0x18, "Struct_140d81310_v21 layout");
}

namespace {
// Struct_140d81310_v11_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d81310_v11_2 {
    unsigned char _pad_0[0x5C];
    unsigned int unk5C;  // 5C
    unsigned char _pad_60[0x4];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_140d81310_v11_2) == 0x68, "Struct_140d81310_v11_2 layout");
}

namespace {
// Struct_140d81310_unk1A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d81310_unk1A0 {
    unsigned char _pad_0[0x8];
    unsigned int tagCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81310_unk1A0) == 0xC, "Struct_140d81310_unk1A0 layout");
}

namespace {
// Struct_140d81310_unkE8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d81310_unkE8 {
    unsigned char _pad_0[0x38];
    unsigned char waitCondition[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81310_unkE8) == 0x40, "Struct_140d81310_unkE8 layout");
}

namespace {
// Struct_140d81310_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d81310_v11 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long fillStyles;           // 08  src: GUESS (medium)
    unsigned long long fillStyleCount;           // 10  src: GUESS (low)
    unsigned long long fillStyleCapacity;           // 18  src: GUESS (low)
    unsigned char colorTransform[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char colorOffsets[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float scaleX;                        // 40  src: GUESS (medium)
    float skewX;                        // 44  src: GUESS (medium)
    float translateX;                        // 48  src: GUESS (medium)
    float skewY;                        // 4C  src: GUESS (medium)
    float scaleY;                        // 50  src: GUESS (medium)
    float translateY;                        // 54  src: GUESS (medium)
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
};
static_assert(sizeof(Struct_140d81310_v11) == 0x68, "Struct_140d81310_v11 layout");
}

namespace {
// Struct_140d81310_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxResource at the same offsets
struct Struct_140d81310_v8 {
    void* __vftable;                        // 00
    unsigned int RefCount;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long pLib;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81310_v8) == 0x28, "Struct_140d81310_v8 layout");
}

extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GArray_GFxFilterDesc_assign_7c720(void* pheapAddr, void* a2);  // 140d7c720
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(GFxMovieDataDef__LoadTaskData* self, unsigned int* key, void* handle);  // 140d7da90
extern "C" void GArrayData_Resize_820d0(void* p, unsigned long long n);  // 140d820d0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GFxShapeWithStyles_ctor_249e0(void* self, unsigned int bitFlags);  // 140e249e0
extern "C" void GFxShapeWithStyles_SetToImage_PMeshCache(char* a, ...);  // 140e2b950

extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a2df90[];
extern "C" char vtbl_141a2e078[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Local40 {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
};

struct Local27 {
    uint64_t z0[2];  // rsp+0x30 (retail: movdqa of zero)
    uint64_t z1;  // rsp+0x40
    float m0[4];  // rsp+0x48 (NOT 16-aligned: an __m128 member would move it to +0x20)
    float m1[4];  // rsp+0x58
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    uint32_t u0;
    uint32_t u1;
    uint32_t u2;
};
static_assert(offsetof(Local27, m0) == 0x18 && offsetof(Local27, u2) == 0x5c && sizeof(Local27) == 0x60, "layout");
}  // namespace

extern "C" void sub_140d81310(GFxMovieDataDef__LoadTaskData* self /* src: GUESS (medium) */, int fileInfo /* src: GUESS (low) */, void* pres, bool isBilinear /* src: GUESS (low) */) {
    self->Header_FileLength = fileInfo;
    unsigned int rid = 0;
    GFxMovieDataDef_LoadTaskData_AddResource(self, &rid, pres);

    GMemoryHeap* alloc1 = (GMemoryHeap*)self->pHeap;
    Struct_140d81310_v8* object = (Struct_140d81310_v8*)(char*)alloc1->vtbl->Alloc_A(alloc1, 0xF0, 0);
    if (object) {
        memset(&object->RefCount, 0, 0xE8);
        object->pLib = 0;
        object->__vftable = vtbl_141a2b938;
        object->RefCount = 1;
        object->unk18 = 0x40000;
        object->__vftable = vtbl_141a2e078;
        GFxShapeWithStyles_ctor_249e0(&object->shape, 0x1FF0);
    } else {
        object = nullptr;
    }

    GFxShapeWithStyles_SetToImage_PMeshCache((char*)object, pres, isBilinear);
    object->unk18 = 1;
    unsigned int bitmapId = 1;
    GFxMovieDataDef_LoadTaskData_AddResource(self, &bitmapId, object);

    EnterCriticalSection((LPCRITICAL_SECTION)self->PlaylistLock);
    GArrayData_Resize_820d0(self->Playlist, (uint32_t)self->Header_FrameCount);
    GArrayData_Resize_820d0(self->InitActionList, (uint32_t)self->Header_FrameCount);
    self->InitActionsCnt = 0;

    void* alloc2 = self->TagMemAllocator_pHeap;
    uint64_t* tagMemory = (*(uint64_t* (**)(void*, uint32_t, uint64_t))(*(char**)alloc2 + 0x50))(alloc2, 0x78, 0);
    if (tagMemory) {
        uint64_t* tagStorage = tagMemory + 1;
        *tagMemory = self->TagMemAllocator_pAllocations;
        *(uint64_t**)&self->TagMemAllocator_pAllocations = tagMemory;
        if (tagStorage) {
            Struct_140d81310_v11* shapeDefinition = (Struct_140d81310_v11*)(tagStorage + 1);
            shapeDefinition->vtbl = vtbl_141a2df90;
            shapeDefinition->fillStyles = 0;
            shapeDefinition->fillStyleCount = 0;
            shapeDefinition->fillStyleCapacity = 0;
            GRenderer_Cxform_ctor((char*)&shapeDefinition->colorTransform);
            GFxMatrix2D_SetIdentity((unsigned long long*)&shapeDefinition->scaleX);
            shapeDefinition->unk60 = 0x40000;
            shapeDefinition->unk58 = 0;

            Local40 local;
            GFxMatrix2D_SetIdentity((unsigned long long*)&local);
            char buffer[32];
            Struct_140d81310_v12* transformRows = (Struct_140d81310_v12*)GRenderer_Cxform_ctor(buffer);

            float f0 = local.f0;
            float f1 = local.f1;
            float f2 = local.f2;
            __m128 m0 = _mm_loadu_ps((const float*)transformRows);
            __m128 m1 = _mm_loadu_ps(&transformRows->unk10);
            float f3 = local.f3;
            float f4 = local.f4;
            float f5 = local.f5;

            Local27 bitmapFill;
            bitmapFill.z1 = 0;
            bitmapFill.u2 = 0x4000000;
            _mm_storeu_ps(bitmapFill.m0, m0);
            bitmapFill.u0 = 1;
            _mm_storeu_ps(bitmapFill.m1, m1);
            bitmapFill.u1 = 1;
            bitmapFill.f0 = f0;
            bitmapFill.f1 = f1;
            bitmapFill.f2 = f2;
            bitmapFill.f3 = f3;
            bitmapFill.f4 = f4;
            bitmapFill.f5 = f5;
            bitmapFill.f6 = 0.0f;
            bitmapFill.z0[0] = 0;
            bitmapFill.z0[1] = 0;

            GArray_GFxFilterDesc_assign_7c720(&shapeDefinition->fillStyles, &bitmapFill);

            _mm_storeu_ps((float*)&shapeDefinition->colorTransform, m0);
            _mm_storeu_ps((float*)&shapeDefinition->colorOffsets, m1);
            shapeDefinition->scaleX = f0;
            shapeDefinition->skewX = f1;
            shapeDefinition->translateX = f2;
            shapeDefinition->skewY = f3;
            shapeDefinition->scaleY = f4;
            shapeDefinition->translateY = f5;
            *(uint32_t*)&shapeDefinition->unk58 = 0;
            ((Struct_140d81310_v11_2*)shapeDefinition)->unk5C = 1;
            *(uint32_t*)&shapeDefinition->unk60 = 1;
            ((Struct_140d81310_v11_2*)shapeDefinition)->unk64 = 0x4000000;
            *tagStorage = (uint64_t)shapeDefinition;
            *(uint64_t**)(*(void**)self->Playlist) = tagStorage;
            ((Struct_140d81310_unk1A0*)(*(void**)self->Playlist))->tagCount = 1;

            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, nullptr);
        }
    }

    LeaveCriticalSection((LPCRITICAL_SECTION)self->PlaylistLock);
    Struct_140d81310_v21* frameUpdate = (Struct_140d81310_v21*)(*(void**)&self->pFrameUpdate);
    int unk6C = self->Header_FrameCount;
    GMutex_Lock((char*)&frameUpdate->lock);
    char** unk38 = (char**)((Struct_140d81310_unkE8*)(*(void**)&self->pFrameUpdate))->waitCondition;
    self->LoadingFrame = unk6C;
    self->LoadState = 2;
    GWaitConditionImpl_NotifyAll(unk38);
    GMutex_Unlock((char*)&frameUpdate->lock);
    GFxResource_Release_07fb0((void**)object);
}
