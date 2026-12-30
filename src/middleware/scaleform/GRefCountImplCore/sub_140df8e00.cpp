// name: GFxImageFileResourceCreator::CreateResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 9 matched callees agree; declared bool GFxImageFileResourceCreator::CreateResource(void *,GFxResourceBindData *,GFxLoadStates *,GMemoryHeap *)const)
// sub_140df8e00: GFx image resource loader / creator
#include "types/GFxResourceWeakLib.h"
#include "types/GString__DataDesc.h"
#include "types/GFxMovieDefBindStates.h"
#include "types/GFxImageFileResourceCreator.h"
#include "types/GFxResource.h"
#include "types/GFxLoadStates.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d06840.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df8e00_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df8e00_a2 {
    unsigned char _pad_0[0x20];
    unsigned char fileName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df8e00_a2) == 0x28, "Struct_140df8e00_a2 layout");
}

namespace {
// Struct_140df8e00_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df8e00_unk18 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df8e00_unk18) == 0x20, "Struct_140df8e00_unk18 layout");
}

namespace {
// Struct_140df8e00_img: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df8e00_img {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df8e00_img) == 0xC, "Struct_140df8e00_img layout");
}

namespace {
// Struct_140df8e00_v9: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxResourceFileInfo, field names from there)
struct Struct_140df8e00_v9 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int Format;  // 10
    unsigned char _pad_14[0x4];
    void* pExporterInfo;                        // 18
    unsigned char FileName[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned short targetWidth;               // 28  src: GUESS (low)
    unsigned short targetHeight;               // 2A  src: GUESS (low)
    unsigned int use;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df8e00_v9) == 0x40, "Struct_140df8e00_v9 layout");
}

namespace {
// Struct_140df8e00_resObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8e00_resObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* img;                        // 18  src: GUESS (low)
    unsigned char resourceKey[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int use;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140df8e00_resObj) == 0x38, "Struct_140df8e00_resObj layout");
}

namespace {
struct RefObj;
using u64 = unsigned long long;

struct UrlBuilderInfo {
    int type;
    int pad;
    unsigned long long fileName;
    unsigned long long path;
};

struct ResBindData {
    int state;
    int pad;
    char* res;
};

struct ImageCreateInfo {
    int type;
    int use;
    unsigned long long protocol;
    int sync;
    int pad;
    void* exportData;
    void* fileOpener;
    void* renderConfig;
    void* log;
    void* parseControl;
    void* threadCommandQueue;
    void* heap;
    char threadedLoading;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_141a3c280[];
extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a3be78[];
extern "C" char DAT_141b58020[];

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_add(u64* a, u64* b);  // 140cfd8e0
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void* GFxResourceFileInfo_ctor_06840(void* self, void* src);  // 140d06840
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void** GFxResourceKey_assign(void** dst, void** src);  // 140d06f30
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" unsigned GFxResourceWeakLib_BindResourceKey(char* self, int* out, long long* key);  // 140d07810
extern "C" void GFxResourceLib_ResourceSlot_CancelResolve(char* self, void* arg);  // 140d079d0
extern "C" unsigned long long GFxResourceLib_ResourceSlot_GetError(char* a);  // 140d07b80
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxResourceLib_ResourceSlot_Resolve(char* self, char* res);  // 140d08160
extern "C" GFxResource* GFxResourceLib_BindHandle_WaitForResolve(int* rec);  // 140d084d0
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" void GFxURLBuilder_DefaultBuildURL(unsigned long long* self, unsigned long long* a2);  // 140df2c40
extern "C" void* sub_140e73cd0(void* a1, void* fileOpener, void* resource, void* imageCreator, void* heapOverride);

namespace {
__forceinline void FreeStr(unsigned long long s) {
    unsigned long long p = s & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);
    }
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140df8e00(GFxImageFileResourceCreator* a1, Struct_140d06840* src /* src: GUESS (medium) */, void*** resultSlot /* src: GUESS (low) */, GFxLoadStates* loadStates /* src: GUESS (low) */) {
    (void)(void*)a1;
    GMemoryHeap* globalHeap = GMemory_pGlobalHeap;
    Struct_140df8e00_v9* exportInfo = (Struct_140df8e00_v9*)(char*)globalHeap->vtbl->Alloc_A(globalHeap, 0x40, 0);
    char* resolvedResource = nullptr;
    if (exportInfo) {
        GFxResourceFileInfo_ctor_06840(exportInfo, src);
        exportInfo->__vftable = vtbl_141a3c280;
        GString_ctor_fc9d0(&exportInfo->unk38);
        exportInfo->targetWidth = src->unk28;
        exportInfo->targetHeight = src->unk2A;
        exportInfo->use = src->unk2C;
    } else {
        exportInfo = nullptr;
    }

    if (exportInfo->Format == 1) {
        uint32_t* p = (uint32_t*)exportInfo->pExporterInfo;
        if (p)
            exportInfo->Format = *p;
    }

    UrlBuilderInfo urlInfo;
    urlInfo.type = 2;
    GString_ctor_fc640(&urlInfo.fileName, (unsigned long long*)((Struct_140df8e00_a2*)src)->fileName);
    GString_ctor_fc640(&urlInfo.path, (unsigned long long*)&loadStates->RelativePath);

    GFxMovieDefBindStates* state10 = loadStates->pBindStates;
    void* urlBuilder = (void*)state10->pURLBulider;
    if (urlBuilder) {
        (*(void (**)(void*, void*, void*))(*(char**)urlBuilder + 0x8))(urlBuilder, &exportInfo->FileName, &urlInfo);
    } else {
        GFxURLBuilder_DefaultBuildURL((unsigned long long*)&exportInfo->FileName, (unsigned long long*)&urlInfo);
    }

    state10 = loadStates->pBindStates;
    GFxResourceWeakLib* state60 = loadStates->pWeakResourceLib;
    void* heap = state60->pImageHeap;
    long long key[2];
    sub_140e73cd0(key, exportInfo, (void*)state10->pFileOpener, (void*)state10->pImageCreator, heap);

    unsigned long long errStr;
    GString_ctor_fc9d0(&errStr);

    ResBindData bindData;
    bindData.state = 0;
    bindData.res = nullptr;

    if (GFxResourceWeakLib_BindResourceKey((char*)loadStates->pWeakResourceLib, &bindData.state, key) == 3) {
        ImageCreateInfo icInfo;
        uint32_t useVal = src->unk2C;
        GFxMovieDefBindStates* s10 = loadStates->pBindStates;
        icInfo.use = useVal;
        int syncVal = src->unk30 & 1;
        icInfo.type = 2;
        icInfo.sync = syncVal;
        icInfo.heap = heap;
        icInfo.exportData = exportInfo;
        icInfo.fileOpener = (void*)s10->pFileOpener;
        icInfo.renderConfig = loadStates->pRenderConfig;
        icInfo.log = loadStates->pLog;
        icInfo.parseControl = loadStates->pJpegSupport;
        icInfo.threadCommandQueue = loadStates->pPNGSupport;
        if (loadStates->ThreadedLoading != 0 || (icInfo.threadedLoading = 0, loadStates->pTaskManager != nullptr)) {
            icInfo.threadedLoading = 1;
        }
        unsigned long long protoStr = src->unk38;
        Struct_140df8e00_img* img = nullptr;
        icInfo.protocol = (protoStr & ~3ULL) + 0xC;

        void* imgCreator = (void*)s10->pImageCreator;
        if (imgCreator) {
            img = (Struct_140df8e00_img*)(*(char* (**)(void*, void*))(*(char**)imgCreator + 0x8))(imgCreator, &icInfo);
            if (img) {
                Struct_140df8e00_resObj* resObj = (Struct_140df8e00_resObj*)(*(char* (**)(void*, uintptr_t, uintptr_t))(*(char**)icInfo.heap + 0x50))(icInfo.heap, 0x38, 0);
                if (resObj) {
                    int savedUse = icInfo.use;
                    resObj->vtbl = vtbl_141a2b938;
                    resObj->vtbl = vtbl_141a3be78;
                    resObj->refCount = 1;
                    resObj->unk10 = nullptr;
                    resObj->img = nullptr;
                    GFxResourceKey_ctor_06980((char*)&resObj->resourceKey);
                    (img->refCount)++;
                    void* oldImg = resObj->img;
                    if (oldImg)
                        GRefCountNTSImpl_Release(oldImg);
                    resObj->img = img;
                    GFxResourceKey_assign((void**)&resObj->resourceKey, (void**)key);
                    resolvedResource = (char*)resObj;
                    resObj->use = savedUse;
                }
                if (resolvedResource) {
                    GFxResourceLib_ResourceSlot_Resolve(bindData.res, resolvedResource);
                    goto after_create;
                }
            }
        }
        BSFixedString_Set(&errStr, "Failed to load image '");
        GString_add(&errStr, (u64*)&exportInfo->FileName);
        GString_AppendString_fdd30(&errStr, "'", -1);
        GFxResourceLib_ResourceSlot_CancelResolve(bindData.res, (void*)&((GString__DataDesc*)(errStr & ~3ULL))->Data[0]);

    after_create:
        if (img)
            GRefCountNTSImpl_Release(img);
    } else {
        resolvedResource = (char*)GFxResourceLib_BindHandle_WaitForResolve(&bindData.state);
        if (resolvedResource)
            goto success_path;
        if (bindData.state < 2) {
            BSFixedString_Set(&errStr, str_Empty_19);
        } else {
            const char* msg = (const char*)GFxResourceLib_ResourceSlot_GetError(bindData.res);
            BSFixedString_Set(&errStr, msg);
        }
    }

    unsigned char result;
    if (!resolvedResource) {
        GFxLogBase_LogError_FromSubobject((char*)((Struct_140df8e00_unk18*)loadStates->pLog)->unk18, "Error: %s\n", ((GString__DataDesc*)(errStr & ~3ULL))->Data);
        result = 0;
    } else {
    success_path:
        GFxResource_AddRef_077d0(resolvedResource);
        if (*resultSlot)
            GFxResource_Release_07fb0(*resultSlot);
        *resultSlot = (void**)resolvedResource;
        result = 1;
        if (resolvedResource)
            GFxResource_Release_07fb0((void**)resolvedResource);
    }

    if (bindData.state == 1) {
        GFxResource_Release_07fb0((void**)bindData.res);
    } else if (bindData.state >= 2) {
        RefCountImpl_Release((RefObj*)bindData.res);
    }

    FreeStr(errStr);

    if (key[0]) {
        (*(void (**)(long long, long long))(*(char**)key[0] + 0x10))(key[0], key[1]);
    }

    FreeStr(urlInfo.path);
    FreeStr(urlInfo.fileName);

    GRefCountNTSImpl_Release(exportInfo);
    return (unsigned int)(unsigned char)(result);
}
