// name: GFxMovieDataDef::LoadTaskData::LoadTaskData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.791, 8 matched callees agree; declared GFxMovieDataDef::LoadTaskData::LoadTaskData(GFxMovieDataDef *,char const *,GMemoryHeap *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7b8b0 -- constructor of a ref-counted Scaleform object (heap a4, name/arg a3, owner a2): initialises the
// member blocks, creates the sub-objects through the heap (vtbl+0x50 alloc) and registers two entries via sub_140d7da90.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7b8b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7b8b0_a1 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char swfName[0x98];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk138[0x40];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk178[0x8];          // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7b8b0_a1) == 0x180, "Struct_140d7b8b0_a1 layout");
}

namespace {
// Struct_140d7b8b0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b8b0_v12 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char mutex[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140d7b8b0_v12) == 0x48, "Struct_140d7b8b0_v12 layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2dd98[];
extern "C" char vtbl_141a2dd80[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GStringLH_ctor_fd010(void* p, void* s);  // 140cfd010
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GLock_ctor(void* cs, int a);  // 140d6eb10
extern "C" long long sub_140e24780(void* p, unsigned a);
extern "C" void GMutex_ctor(void* p, char a, int b);  // 140e13690
extern "C" void GWaitCondition_ctor(void* p);  // 140e13960
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long GFxSpriteDef_ctor(void* p, long long pmd);  // 140d5a700
extern "C" void sub_140d62f00(long long p);
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(GFxMovieDataDef__LoadTaskData* self, int* key, long long obj);  // 140d7da90
extern "C" long long GFxEditTextCharacterDef_ctor(void* p);  // 140d8db40
extern "C" void sub_140d945c0(long long p);
extern "C" void GFxResource_Release_07fb0(long long p);  // 140d07fb0

typedef void* (*AllocFn)(void*, unsigned, int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxMovieDataDef__LoadTaskData* sub_140d7b8b0(GFxMovieDataDef__LoadTaskData* self, long long pdataDef, char* purl, char* pheap) {
    long long editTextCharacterDef = 0;
    *(void**)self = vtbl_1418ef390;
    self->RefCount = 1;
    self->TagMemAllocator_pHeap = pheap;
    self->TagMemAllocator_pAllocations = 0;
    *(uint64_t*)self->TagMemAllocator = 0;
    self->TagMemAllocator_BytesLeft = 0;
    self->pPathAllocator = nullptr;
    *(void**)self = vtbl_141a2dd98;
    *(void**)&self->pHeap = pheap;
    self->pImageHeap = nullptr;
    GStringLH_ctor_fd010(&self->FileURL, purl);
    *(int32_t*)self->Header = 0;
    self->Header_Version = -1;
    self->Header_FrameRect_Left = 0;
    self->Header_FrameRect_Right = 0;
    self->Header_FPS = 0x3F800000;
    self->Header_SWFFlags = 0;
    GString_ctor_fc9d0(&self->Header_ExporterInfo_Prefix);
    GString_ctor_fc9d0(((Struct_140d7b8b0_a1*)self)->swfName);
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->Header_ExporterInfo_SI_Format = 0;
    self->Header_ExporterInfo_SI_pSWFName = 0;
    self->Header_ExporterInfo_SI_pPrefix = 0;
    self->Header_ExporterInfo_SI_ExportFlags = 0;
    self->Header_ExporterInfo_SI_Version = 0;
    self->Header_FrameCount = 1;
    self->pFrameUpdate = nullptr;
    *(uint64_t*)self->BindData = 0;
    self->BindData_pFrameDataLast = 0;
    self->BindData_pImports = 0;
    self->BindData_pImportsLast = 0;
    self->BindData_pFonts = 0;
    self->BindData_pFontsLast = 0;
    self->BindData_pResourceNodes = 0;
    self->BindData_pResourceNodesLast = 0;
    GLock_ctor(self->ResourceLock, 0);
    self->Resources = 0;
    self->Exports = 0;
    self->InvExports = 0;
    GLock_ctor(self->PlaylistLock, 0);
    *(void**)self->Playlist = 0;
    self->Playlist_Size = 0;
    self->Playlist_Policy_Capacity = 0;
    *(uint64_t*)self->InitActionList = 0;
    self->InitActionList_Size = 0;
    self->InitActionList_Policy_Capacity = 0;
    self->NamedFrames = 0;
    *(uint64_t*)self->GradientIdGenerator = 0x50000;
    char* heap = (char*)(*(void**)&self->pHeap);
    self->FileAttributes = 0;
    self->pMetadata = nullptr;
    self->MetadataSize = 0;
    void* allocatorMemory = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x18, 0);
    long long pathAllocator = 0;
    if (allocatorMemory) pathAllocator = sub_140e24780(allocatorMemory, 0x1FF0);
    *(uint64_t*)&self->pPathAllocator = pathAllocator;
    *(char*)&self->LoadingCanceled = 0;
    *(long long*)&self->LoadState = 0;
    self->TagCount = 0;
    self->ResIndexCounter = 0;
    self->InitActionsCnt = 0;
    Struct_140d7b8b0_v12* frameUpdate = (Struct_140d7b8b0_v12*)(*(AllocFn*)(*(char**)GMemory_pGlobalHeap + 0x50))(GMemory_pGlobalHeap, 0x48, 0);
    if (frameUpdate) {
        frameUpdate->vtbl = vtbl_1418ef390;
        frameUpdate->refCount = 1;
        frameUpdate->vtbl = vtbl_141a2dd80;
        GMutex_ctor(&frameUpdate->mutex, 1, 0);
        GWaitCondition_ctor(&frameUpdate->waitCondition);
        frameUpdate->unk40 = 0;
    } else {
        frameUpdate = 0;
    }
    char* oldUpdate = (char*)(*(void**)&self->pFrameUpdate);
    if (oldUpdate) RefCountImpl_Release(oldUpdate);
    *(void**)&self->pFrameUpdate = frameUpdate;
    void* spriteMemory = (*(AllocFn*)(*(char**)(*(void**)&self->pHeap) + 0x50))(self->pHeap, 0x60, 0);
    long long pres = 0;
    if (spriteMemory) pres = GFxSpriteDef_ctor(spriteMemory, pdataDef);
    sub_140d62f00(pres);
    int k1 = 0x10001;
    GFxMovieDataDef_LoadTaskData_AddResource(self, &k1, pres);
    void* playlistMemory = (*(AllocFn*)(*(char**)(*(void**)&self->pHeap) + 0x50))(self->pHeap, 0x78, 0);
    if (playlistMemory) editTextCharacterDef = GFxEditTextCharacterDef_ctor(playlistMemory);
    sub_140d945c0(editTextCharacterDef);
    int k2 = 0x10002;
    GFxMovieDataDef_LoadTaskData_AddResource(self, &k2, editTextCharacterDef);
    if (editTextCharacterDef) GFxResource_Release_07fb0(editTextCharacterDef);
    if (pres) GFxResource_Release_07fb0(pres);
    return self;
}
