// name: GFxMovieDataDef::LoadTaskData::~LoadTaskData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764, 6 matched callees agree; declared GFxMovieDataDef::LoadTaskData::~LoadTaskData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7c4f0: teardown/destructor body for a critical-section-guarded object (sets vtable, releases members, tail-calls base dtor).
#include "types/Struct_140d7c4f0.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7c4f0_unk1A0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7c4f0_unk1A0_el {
    unsigned char frame[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140d7c4f0_unk1A0_el) == 0x10, "Struct_140d7c4f0_unk1A0_el layout");
}

namespace {
// Struct_140d7c4f0_v10x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7c4f0_v10x {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c4f0_v10x) == 0xC, "Struct_140d7c4f0_v10x layout");
}

extern "C" char DAT_141a2dd98[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GFxTimelineDef_Frame_DestroyTags(void* p);  // 140e03140
extern "C" void GHashSetBase_dtor_7bcc0(void* p);  // 140d7bcc0
extern "C" void GHashSetBase_dtor_7be00(void* p);  // 140d7be00
extern "C" void GFxMovieDataDef_LoadTaskData_dtor_7bc30(void* p);  // 140d7bc30
extern "C" void GFxPathAllocator_dtor(void* p);  // 140e253b0
extern "C" void GFxMovieDataDef_DefBindingData_dtor_7bfe0(void* p);  // 140d7bfe0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxExporterInfoImpl_dtor(void* p);  // 140d7c140
extern "C" void GHashSetBase_dtor_5aa30(void* p);  // 140d5aa30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d7c4f0(void** loadTaskData /* src: GUESS (medium) */) {
    GFxMovieDataDef__LoadTaskData* self = (GFxMovieDataDef__LoadTaskData*)loadTaskData;
    GFxMovieDataDef__LoadTaskData* curSelf = 0;
    *(char**)self = DAT_141a2dd98;
    if (*(int32_t*)&self->LoadState < 2) {
        curSelf = self;
        EnterCriticalSection(self->ResourceLock);
    }
    unsigned int index = 0;
    if (self->Playlist_Size) {
        unsigned long long frameIndex = 0;
        do {
            GFxTimelineDef_Frame_DestroyTags(((Struct_140d7c4f0_unk1A0_el*)(*(void**)self->Playlist))[frameIndex].frame);
            frameIndex = ++index;
        } while ((unsigned long long)index < (unsigned long long)self->Playlist_Size);
    }
    unsigned int innerIndex = 0;
    if (self->InitActionList_Size) {
        unsigned long long actionIndex = 0;
        do {
            GFxTimelineDef_Frame_DestroyTags(((Struct_140d7c4f0_unk1A0_el*)(*(uint64_t*)self->InitActionList))[actionIndex].frame);
            actionIndex = ++innerIndex;
        } while ((unsigned long long)innerIndex < (unsigned long long)self->InitActionList_Size);
    }
    void* pathAllocator = (void*)(*(uint64_t*)&self->pPathAllocator);
    if (pathAllocator) {
        GFxPathAllocator_dtor(pathAllocator);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pathAllocator);
    }
    if (self->pMetadata) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(uint64_t*)&self->pMetadata));
        self->pMetadata = 0;
    }
    if (curSelf)
        LeaveCriticalSection(&curSelf->ResourceLock);
    GHashSetBase_dtor_5aa30(&self->NamedFrames);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(uint64_t*)self->InitActionList));
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)self->Playlist);
    ((void (*)(void*))GLock_dtor)(self->PlaylistLock);
    GHashSetBase_dtor_7bcc0(&self->InvExports);
    GHashSetBase_dtor_7be00(&self->Exports);
    GFxMovieDataDef_LoadTaskData_dtor_7bc30(&self->Resources);
    ((void (*)(void*))GLock_dtor)(self->ResourceLock);
    GFxMovieDataDef_DefBindingData_dtor_7bfe0(self->BindData);
    void* frameUpdate = self->pFrameUpdate;
    if (frameUpdate)
        RefCountImpl_Release(frameUpdate);
    GFxExporterInfoImpl_dtor(&self->Header_ExporterInfo_SI_Format);
    Struct_140d7c4f0_v10x* urlData = (Struct_140d7c4f0_v10x*)(((uintptr_t)self->FileURL & ~(uintptr_t)3));
    if (_InterlockedExchangeAdd((volatile long*)&urlData->refCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->FileURL & ~(uintptr_t)3));
    void* imageHeap = (void*)(*(uint64_t*)&self->pImageHeap);
    if (imageHeap)
        (*(void (**)(void*))(*(char**)imageHeap + 0x40))(imageHeap);
    if (self->TagMemAllocator_pAllocations) {
        Struct_140d7c4f0* unk00;
        do {
            Struct_140d7c4f0* node = (Struct_140d7c4f0*)self->TagMemAllocator_pAllocations;
            unk00 = node->unk00;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
            *(void**)&self->TagMemAllocator_pAllocations = unk00;
        } while (unk00);
    }
    GRefCountImplCore_dtor_f3100(loadTaskData);
}
