// name: GFxDrawText::ProcessImageTags  // src: EXE ('img://')
// GFxDrawText::ProcessImageTags (sub_141182f20)
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDefImpl.h"
#include "types/Struct_140e4b740.h"
#include "types/Struct_140cfea00.h"
#include "types/Struct_141180f60.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141182f20_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141182f20_unk18 {
    unsigned char _pad_0[0x8];
    char* movieDef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141182f20_unk18) == 0x10, "Struct_141182f20_unk18 layout");
}

namespace {
// Struct_141182f20_log1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141182f20_log1 {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141182f20_log1) == 0x20, "Struct_141182f20_log1 layout");
}

namespace {
// Struct_141182f20_imgRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182f20_imgRes {
    unsigned char _pad_0[0x18];
    void* imgBase;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141182f20_imgRes) == 0x20, "Struct_141182f20_imgRes layout");
}

// Opaque_141182f20_sub1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141182f20_sub1;

// Opaque_141182f20_sub2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141182f20_sub2;

namespace {
// Struct_141182f20_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182f20_dst {
    unsigned char _pad_0[0x38];
    float transX;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x8];
    float transY;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_141182f20_dst) == 0x48, "Struct_141182f20_dst layout");
}

namespace {
// Struct_141182f20_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182f20_elem {
    unsigned char _pad_0[0x10];
    void* imageShape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141182f20_elem) == 0x18, "Struct_141182f20_elem layout");
}

namespace {
// Struct_141182f20_imgInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182f20_imgInfo {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141182f20_imgInfo) == 0x10, "Struct_141182f20_imgInfo layout");
}

namespace {
// Struct_141182f20_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141182f20_entries {
    unsigned long long items;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141182f20_entries) == 0x10, "Struct_141182f20_entries layout");
}

namespace {
// Struct_141182f20_allocRes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141182f20_allocRes {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    Struct_141182f20_imgInfo* imageInfo;    // 18  src: GUESS (medium)
    unsigned char resourceKey[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141182f20_allocRes) == 0x38, "Struct_141182f20_allocRes layout");
}

struct RefObj;

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned long long GString_GetLength(Struct_140cfea00* p);  // 140cfeb40
extern "C" void* GString_Substring(unsigned long long* str, void** out, unsigned long long start, unsigned long long end);  // 140cff530
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GFxLogBase_GFxLog_LogScriptWarning(void* self, void* format, ...);  // 140d4c2b0
extern "C" bool GFxMovieDefImpl_GetExportedResource(char* movieDef, void** pdata, unsigned long long bindKey, void* skipMovie);  // 140d7f870
extern "C" char* GFxShapeWithStyles_ctor_249e0(void* p, unsigned int flags);  // 140e249e0
extern "C" void GFxResource_AddRef_26370(void* p);  // 140e26370
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" long long GFxShapeWithStyles_SetToImage(char* self, char* pimage, char bilinear);  // 140e2b960

extern "C" void* DAT_143275ae0;
extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a3be78[];

namespace {
struct ResourceBindData {
    Struct_141182f20_imgRes* pResource;
    void* pBinding;
};

__forceinline void ReleaseGFxStringData(unsigned long long raw) {
    char* node = (char*)(raw & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(node + 8), -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, node);
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141182f20(Struct_140e4b740* self /* src: GUESS (medium) */, Struct_141180f60* taskState /* src: GUESS (low) */, Struct_141182f20_entries* entries /* src: GUESS (low) */) {
    RefObj* stateC = nullptr;
    char* stateBag = (char*)&taskState->unk10;
    uint64_t count = entries->count;
    RefObj* imgLoader = nullptr;
    GFxMovieDefImpl* movieDef = (GFxMovieDefImpl*)((Struct_141182f20_unk18*)taskState->unk18)->movieDef;

    RefObj* tmpC = (*(RefObj * (**)(char*, unsigned int))(*(char**)stateBag + 0x18))(stateBag, 0xC);
    if (tmpC) {
        RefCountImpl_Release(tmpC);
        RefObj* sC = (*(RefObj * (**)(char*, unsigned int))(*(char**)stateBag + 0x18))(stateBag, 0xC);
        stateC = sC;
        if (sC)
            RefCountImpl_AddRef((char*)sC);
        if (stateC)
            RefCountImpl_Release(stateC);
    }

    RefObj* tmp5 = (*(RefObj * (**)(char*, unsigned int))(*(char**)stateBag + 0x18))(stateBag, 5);
    if (tmp5) {
        RefCountImpl_Release(tmp5);
        RefObj* loaderRef = (*(RefObj * (**)(char*, unsigned int))(*(char**)stateBag + 0x18))(stateBag, 5);
        imgLoader = loaderRef;
        if (loaderRef)
            RefCountImpl_AddRef((char*)loaderRef);
        if (imgLoader)
            RefCountImpl_Release(imgLoader);
    }

    if (count) {
        uint64_t offset = 0;
        do {
            bool loadedFromDef = false;
            uint64_t base = entries->items;
            Struct_141182f20_imgRes* imgRes = nullptr;
            Struct_140cfea00* strPtr = (Struct_140cfea00*)(base + offset + 8);

            if (GString_GetLength(strPtr) && (((*(unsigned char*)((strPtr->taggedText & ~3ULL) + 0xC) - 0x49) & 0xDF) == 0)) {
                unsigned long long lowerStr = 0;
                GString_ToLower((unsigned long long*)strPtr, &lowerStr);

                Opaque_141182f20_sub1* sub1 = nullptr;
                Struct_140cfea00* protocolPrefix = (Struct_140cfea00*)GString_Substring(&lowerStr, (void**)&sub1, 0, 6);
                int cmp1 = strcmp((const char*)((protocolPrefix->taggedText & ~3ULL) + 0xC), "img://");
                ReleaseGFxStringData((unsigned long long)sub1);

                bool isImgProtocol;
                if (cmp1 == 0) {
                    isImgProtocol = true;
                } else {
                    Opaque_141182f20_sub2* sub2 = nullptr;
                    Struct_140cfea00* altProtocolPrefix = (Struct_140cfea00*)GString_Substring(&lowerStr, (void**)&sub2, 0, 8);
                    int cmp2 = strcmp((const char*)((altProtocolPrefix->taggedText & ~3ULL) + 0xC), "imgps://");
                    ReleaseGFxStringData((unsigned long long)sub2);
                    isImgProtocol = (cmp2 == 0);
                }

                ReleaseGFxStringData(lowerStr);

                if (isImgProtocol) {
                    const char* url = (const char*)((strPtr->taggedText & ~3ULL) + 0xC);
                    if (!imgLoader) {
                        RefObj* log1 = (*(RefObj * (**)(char*, unsigned int))(*(char**)stateBag + 0x18))(stateBag, 4);
                        GFxLogBase_GFxLog_LogScriptWarning(
                            ((Struct_141182f20_log1*)log1)->log,
                            "GFxDrawText::ProcessImageTags - No GFxImageLoader found for loading '%s'\n",
                            url);
                        if (log1)
                            RefCountImpl_Release(log1);
                        goto log_unable;
                    }

                    Struct_141182f20_imgInfo* imgInfo = (Struct_141182f20_imgInfo*)(*(char* (**)(RefObj*, const char*))(*(char**)imgLoader + 8))(imgLoader, url);
                    void* heap = (taskState->unk20);
                    Struct_141182f20_allocRes* allocRes = (Struct_141182f20_allocRes*)(*(char* (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x38, 0);
                    imgRes = (Struct_141182f20_imgRes*)allocRes;
                    if (allocRes) {
                        allocRes->unk10 = 0;
                        allocRes->vtbl = vtbl_141a2b938;
                        allocRes->refCount = 1;
                        allocRes->vtbl = vtbl_141a3be78;
                        allocRes->imageInfo = 0;
                        GFxResourceKey_ctor_06980((char*)&allocRes->resourceKey);
                        if (imgInfo)
                            ++imgInfo->refCount;
                        Struct_141182f20_imgInfo* oldInfo = allocRes->imageInfo;
                        if (oldInfo)
                            GRefCountNTSImpl_Release(oldInfo);
                        allocRes->imageInfo = imgInfo;
                        allocRes->unk30 = 1;
                    } else {
                        imgRes = nullptr;
                    }
                    if (imgInfo)
                        GRefCountNTSImpl_Release(imgInfo);
                    goto process_image;
                }
            }

            if (!movieDef)
                goto log_unable;

            {
                ResourceBindData bindData = {nullptr, nullptr};
                if (GFxMovieDefImpl_GetExportedResource((char*)movieDef, (void**)&bindData, (unsigned long long)strPtr, nullptr) &&
                    (((*(unsigned int (**)(void*))(*(char**)bindData.pResource + 0x10))(bindData.pResource) & 0xFF00) == 0x100)) {
                    imgRes = bindData.pResource;
                    if (bindData.pResource)
                        GFxResource_AddRef_077d0(bindData.pResource);
                    loadedFromDef = true;
                }
                if (bindData.pResource)
                    GFxResource_Release_07fb0((void**)bindData.pResource);
                if (!loadedFromDef)
                    goto log_unable;
            }

        process_image: {
            void* heap = (taskState->unk20);
            void* rawDesc = (*(void* (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0xD0, 0);
            char* imgDesc = rawDesc ? GFxShapeWithStyles_ctor_249e0(rawDesc, 0x1FF0) : nullptr;
            GFxShapeWithStyles_SetToImage(imgDesc, (char*)imgRes, 1);

            Struct_141182f20_elem* elem = (Struct_141182f20_elem*)*(char**)(base + offset);
            if (imgDesc)
                GFxResource_AddRef_26370(imgDesc);
            void* oldDesc = elem->imageShape;
            if (oldDesc)
                GFxResource_Release_2b2b0(oldDesc);
            elem->imageShape = imgDesc;

            int rect[4];
            void* imgBase = imgRes->imgBase;
            (*(void (**)(void*, int*))(*(char**)imgBase + 0x28))(imgBase, rect);

            float origW = (rect[2] - rect[0]) * 20;
            float targetW = origW;
            float origH = (rect[3] - rect[1]) * 20;
            float targetH = origH;

            int reqW = *(int*)(base + offset + 0x28);
            if (reqW)
                targetW = reqW;
            int reqH = *(int*)(base + offset + 0x2C);
            if (reqH)
                targetH = reqH;

            float baseLineY = *(int*)(base + offset + 0x30);
            *(int*)(*(char**)(base + offset) + 0x28) = (int)(long long)targetW;
            float scaleX = targetW / origW;
            *(int*)(*(char**)(base + offset) + 0x2C) = (int)(long long)targetH;
            float scaleY = targetH / origH;

            Struct_141182f20_dst* dst = (Struct_141182f20_dst*)*(char**)(base + offset);
            dst->transX = dst->transX + 0.0f;
            dst->transY = dst->transY - ((origH - 20.0f) + baseLineY);

            float* m = *(float**)(base + offset);
            float scaledA = scaleX * m[12];
            float scaledB = scaleX * m[13];
            float scaledTx = scaleX * m[14];
            m[12] = scaledA;
            float scaledC = scaleY * m[15];
            m[13] = scaledB;
            float scaledD = scaleY * m[16];
            float scaledTy = scaleY * m[17];
            m[15] = scaledC;
            m[16] = scaledD;
            m[14] = scaledTx;
            m[17] = scaledTy;

            self->dirtyFlags |= 2u;
            if (imgDesc)
                GFxResource_Release_2b2b0(imgDesc);
            goto cleanup_iter;
        }

        log_unable: {
            const char* url2 = (const char*)((strPtr->taggedText & ~3ULL) + 0xC);
            RefObj* log2 = (*(RefObj * (**)(char*, unsigned int))(*(char**)stateBag + 0x18))(stateBag, 4);
            GFxLogBase_GFxLog_LogScriptWarning(
                ((Struct_141182f20_log1*)log2)->log,
                "GFxDrawText::ProcessImageTags - Unable to load '%s'\n",
                url2);
            if (log2)
                RefCountImpl_Release(log2);
        }

        cleanup_iter:
            if (imgRes)
                GFxResource_Release_07fb0((void**)imgRes);
            offset += 0x40;
        } while (--count);
    }

    if (imgLoader)
        RefCountImpl_Release(imgLoader);
    if (stateC)
        RefCountImpl_Release(stateC);
}
