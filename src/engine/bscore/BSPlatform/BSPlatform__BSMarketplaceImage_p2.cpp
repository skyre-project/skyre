// BSPlatform__BSMarketplaceImage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSMarketplaceImage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPlatform__BSMarketplaceImage.cpp.
#include "types/BSPlatform__BSMarketplaceImage.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_1412ebc50_image: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412ebc50_image {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1412ebc50_image) == 0x48, "Struct_1412ebc50_image layout");
}
extern "C" void* RTDynamicCast_a97da(void* obj, long vfDelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];
extern "C" char DAT_14218ec60[];
extern "C" char DAT_14218ec90[];
// sub_1412ec090: reset string at +0x40 from default, then copy selected source string into +0x30.
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
struct BSPlatform__BSAsyncRequestBase;
struct MemoryManager;
namespace {
// Struct_1412eacb0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412eacb0_a4 {
    unsigned char _pad_0[0x38];
    unsigned long long callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412eacb0_a4) == 0x40, "Struct_1412eacb0_a4 layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141ad1568[];
extern "C" char vtbl_141ae4070[];
extern "C" char vtbl_141ae3f88[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void std_shared_ptr_dtor_84e80(void* self);
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);
extern "C" BSPlatform__BSAsyncRequestBase* BSAsyncRequestBase_ctor(BSPlatform__BSAsyncRequestBase* self, void* arg2);
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, void* b);
extern "C" size_t sub_1412b71a0();
extern "C" long long bnet_Mods_StartMediaImageDownload(void* a1, void* image, void* callback, long long a4);
extern "C" void sub_1412ebae0(void* self);
extern "C" void DestroyObject_ec6f0(void*** a);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
// 1415a743c
namespace {

struct RequestDesc {
    const char* url1;
    const char* url2;
    void* buf;
    uint64_t bufSize;
    int width;
    int height;
    int64_t field28;
    int64_t field30;
    int field38;
};

struct ResultObj {
    uint64_t field0;
    int64_t handle;
    void* cleanupData[3];
};

struct CallbackFrame {
    void* vtbl;
    void* callablePtr;
    void (*destroyFn)(void***);
    void* callableVtbl;
    void* chunkObj;
    uint64_t pad1[10];
    int64_t f78;
    uint64_t f80;
    volatile long* refBlock;
    int64_t f90;
    int64_t f98;
    uint64_t pad2;
    int64_t fa8;
    char fb0;
    char pad3[0x207];
    int64_t f2b8;
    char f2c0;
    char pad4[0x1ff];
    int64_t f4c0;
    char f4c8;
    char pad5[7];
};

}

// sub_1412ebc50  name: BSPlatform::MatchesMarketplaceImage  // src: GUESS (confidence: medium) (RTTI-casts arg to BSMarketplaceImage, stricmp-compares self's +0x30/+0x40 string fields against the )
// sub_1412ebc50: RTTI-cast arg to BSMarketplaceImage, then compare +0x30 and +0x40 string fields (stricmp) with Default fallback
char BSPlatform__BSMarketplaceImage::MatchesMarketplaceImage(char* obj /* src: GUESS (low) */) {
    SKD_FN(1412ebc50);
    BSPlatform__BSMarketplaceImage* image = (BSPlatform__BSMarketplaceImage*)RTDynamicCast_a97da(obj, 0, BSPlatform_BSBNETImage_TypeDescriptor, BSPlatform_BSMarketplaceImage_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast target
    if (!image)
        return 0;
    const char* selfKey1 = str_Empty_19;  // src: GUESS (low) +0x30 of self, or fallback
    const char* imageKey1 = str_Empty_19;  // src: GUESS (low) +0x30 of image, or fallback
    if (this->primaryUrl.data)
        selfKey1 = this->primaryUrl.data;
    const char* imageKey1Raw = image->primaryUrl.data;  // src: GUESS (low)
    if (imageKey1Raw)
        imageKey1 = imageKey1Raw;
    bool ok;  // src: GUESS (medium) result of the +0x30 comparison
    if (selfKey1)
        ok = _stricmp(imageKey1, selfKey1) == 0;
    else
        ok = (imageKey1Raw == 0);
    if (!ok)
        return 0;
    // Second key defaults to "Default" and is replaced by the image's +0x40 string when present.
    const char* imageKey2 = str_Empty_19;  // src: GUESS (medium) "Default" fallback
    const char* selfKey2 = str_Empty_19;  // src: GUESS (low) +0x40 of self, or fallback
    if (this->secondaryUrl.data)
        selfKey2 = this->secondaryUrl.data;
    const char* imageKey2Raw = image->secondaryUrl.data;  // src: GUESS (low)
    if (imageKey2Raw)
        imageKey2 = imageKey2Raw;
    if (selfKey2)
        ok = _stricmp(imageKey2, selfKey2) == 0;
    else
        ok = (imageKey2Raw == 0);
    return ok ? 1 : 0;
}

// sub_1412ec090  name: BSPlatform::ResetPathToDefault  // src: GUESS (confidence: low) (resets self, stores default string at +0x40, then copies stored-or-default into +0x30)
// sub_1412ec090: reset string at +0x40 from default, then copy selected source string into +0x30.
bool BSPlatform__BSMarketplaceImage::ResetPathToDefault() {
    SKD_FN(1412ec090);
    const char* src;  // src: GUESS (medium)
    this->Reset();
    src = str_Empty_19;
    BSString_Set_0d710(&this->secondaryUrl, str_Empty_19, 0);
    // the +0x40 override wins when it is non-empty; otherwise the default is used
    if (*(void**)(&this->secondaryUrl))
        src = *(const char**)(&this->secondaryUrl);
    return BSString_Set_0d710(&this->primaryUrl, src, 0);
}

// sub_1412eacb0  name: BSPlatform__BSMarketplaceImage::MediaImageDownload  // src: GUESS (confidence: high) (builds a request from URLs/width/height, then passes the literal "bnet::Mods::MediaImageDownload" to)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1412eacb0: bnet::Mods::MediaImageDownload request setup and async dispatch.
int64_t BSPlatform__BSMarketplaceImage::MediaImageDownload_1412eacb0(int requestWidth /* src: GUESS (medium) */, int requestHeight /* src: GUESS (medium) */, void* a4__p) {
    SKD_FN(1412eacb0);
    Struct_1412eacb0_a4* doneCallback = (Struct_1412eacb0_a4*)a4__p;
    int64_t handle = -1;

    RequestDesc req;
    req.buf = nullptr;
    req.bufSize = 0;
    req.field38 = 0;

    const char* defStr = str_Empty_19;
    const char* firstUrl = this->primaryUrl.data;
    req.url1 = firstUrl ? firstUrl : defStr;

    const char* secondUrl = this->secondaryUrl.data;
    req.url2 = secondUrl ? secondUrl : defStr;

    req.width = requestWidth ? requestWidth : this->defaultWidth;
    req.height = requestHeight ? requestHeight : this->defaultHeight;
    req.field28 = 4;
    req.field30 = 1;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    uint64_t* chunk = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (chunk) {
        size_t sz = sub_1412b71a0();
        chunk[0] = 0;
        chunk[1] = 0;
        chunk[2] = 0;
        chunk[3] = 0;
        chunk[4] = 0;
        chunk[5] = 0;
        chunk[7] = sz;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        chunk[6] = (uint64_t)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    } else {
        chunk = nullptr;
    }

    if (chunk[6]) {
        req.buf = (void*)chunk[6];
        req.bufSize = chunk[7];

        CallbackFrame cb;
        cb.chunkObj = chunk;
        cb.callableVtbl = vtbl_141ae4070;
        cb.callablePtr = &cb.callableVtbl;
        cb.destroyFn = &DestroyObject_ec6f0;
        cb.f78 = -1;
        cb.f80 = 0;
        cb.refBlock = nullptr;
        cb.f90 = 0;
        cb.f98 = -1;
        cb.fa8 = 0;
        cb.fb0 = 0;
        cb.f2b8 = 0;
        cb.f2c0 = 0;
        cb.f4c0 = 0;
        cb.f4c8 = 0;
        cb.vtbl = vtbl_141ad1568;

        ResultObj res;
        bnet_Mods_StartMediaImageDownload(&res, &req, &cb, 0);

        volatile long* rb = cb.refBlock;
        if (rb) {
            if (_InterlockedExchangeAdd(rb + 2, -1) == 1) {
                (**(void (***)(volatile long*))rb)(rb);
                if (_InterlockedExchangeAdd(rb + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uintptr_t*)rb + 8))(rb);
                }
            }
        }

        if (cb.destroyFn) {
            cb.destroyFn((void***)cb.callablePtr);
        }

        handle = res.handle;
        if (handle != -1) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            uint64_t* asyncReq = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (asyncReq) {
                BSAsyncRequestBase_ctor((BSPlatform__BSAsyncRequestBase*)asyncReq, &res);
                asyncReq[0] = (uint64_t)vtbl_141ae3f88;
                Struct_1412eacb0_a4* fnStorage = (Struct_1412eacb0_a4*)(asyncReq + 9);
                fnStorage->callbackImpl = 0;
                uintptr_t fnTarget = doneCallback->callbackImpl;
                if (fnTarget) {
                    if (fnTarget != (uintptr_t)doneCallback) {
                        fnStorage->callbackImpl = fnTarget;
                        doneCallback->callbackImpl = 0;
                    } else {
                        fnStorage->callbackImpl = (*(uint64_t (**)(uintptr_t, uint64_t*))(*(uintptr_t*)fnTarget + 8))(fnTarget, (uint64_t*)fnStorage);
                        uintptr_t fnTarget2 = doneCallback->callbackImpl;
                        if (fnTarget2) {
                            (*(void (**)(uintptr_t, bool))(*(uintptr_t*)fnTarget2 + 0x20))(fnTarget2, fnTarget2 != (uintptr_t)doneCallback);
                            doneCallback->callbackImpl = 0;
                        }
                    }
                }
            } else {
                asyncReq = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(handle, asyncReq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Mods::MediaImageDownload", 0, 0);
        }
        std_shared_ptr_dtor_84e80(res.cleanupData);
    } else {
        sub_1412ebae0(chunk);
        operator_delete_sized(chunk, 0x40);
    }

    uintptr_t fnRem = doneCallback->callbackImpl;
    if (fnRem) {
        (*(void (**)(uintptr_t, bool))(*(uintptr_t*)fnRem + 0x20))(fnRem, fnRem != (uintptr_t)doneCallback);
        doneCallback->callbackImpl = 0;
    }

    return handle;
}
