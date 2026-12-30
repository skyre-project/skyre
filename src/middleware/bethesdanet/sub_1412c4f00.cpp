// name: BSPlatform::Mods_CreateContent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::CreateContent" to the log for the service call it makes)
// sub_1412c4f00: initiates bnet::Mods::CreateContent and wraps the result in a BSAsyncRequest
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412c4f00_callable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c4f00_callable {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x58];
    unsigned long long unk60;           // 60
    void* callable;                        // 68  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x8];
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x207];
    unsigned long long unk2A0;          // 2A0
    unsigned char unk2A8;               // 2A8
    unsigned char _pad_2A9[0x1FF];
    unsigned long long unk4A8;          // 4A8
    unsigned char unk4B0;               // 4B0
    unsigned char _pad_4B1[0x7];
};
static_assert(sizeof(Struct_1412c4f00_callable) == 0x4B8, "Struct_1412c4f00_callable layout");
}

namespace {
// Struct_1412c4f00_asyncReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4f00_asyncReq {
    unsigned char _pad_0[0x48];
    unsigned char callbackStorage[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4f00_asyncReq) == 0x50, "Struct_1412c4f00_asyncReq layout");
}

namespace {
// Struct_1412c4f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4f00_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4f00_a1) == 0x10, "Struct_1412c4f00_a1 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141ad1940[];
extern "C" void* vtbl_141adfcd8[];
extern "C" void* vtbl_141ae02f0[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_BNet_FillContentInfo(void* src, void* dst);  // 14125fb20
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void* req);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void** sub_1412b71c0();
extern "C" void sub_1412c8980(char* self);
extern "C" void DestroyObject_cbb20(void*** a);  // 1412cbb20
extern "C" void* bnet_Mods_CreateContent(void* outReq, void* modsClient, void* contentData, void* callback);  // 1412dfe80

namespace {

struct StdFunc {
    char storage[0x38];
    void* impl;

    ~StdFunc() {
        void* p = impl;
        if (p) {
            void (**vt)(void*, unsigned char) = *(void (***)(void*, unsigned char))p;
            vt[4](p, p != (void*)this);
            impl = nullptr;
        }
    }
};

struct RequestResult {
    uint64_t f0;
    uint64_t handle;
    void* subObj[3];

    ~RequestResult() {
        std_shared_ptr_dtor_84e80(subObj);
    }
};

struct ContentData {
    char raw[0xbc0];

    ContentData() {
        *(uint64_t*)(raw + 0x008) = 0;
        *(uint8_t*)(raw + 0x010) = 0;
        *(uint64_t*)(raw + 0x110) = 0;
        _mm_storeu_si128((__m128i*)(raw + 0x120), _mm_setzero_si128());
        *(uint8_t*)(raw + 0x130) = 0;
        *(uint64_t*)(raw + 0x118) = 0;
        *(uint64_t*)(raw + 0x170) = 0;
        _mm_storeu_si128((__m128i*)(raw + 0x180), _mm_setzero_si128());
        *(uint8_t*)(raw + 0x190) = 0;
        *(uint64_t*)(raw + 0x178) = 0;
        *(uint64_t*)(raw + 0x290) = 0;
        _mm_storeu_si128((__m128i*)(raw + 0x2a0), _mm_setzero_si128());
        *(uint8_t*)(raw + 0x2b0) = 0;
        *(uint64_t*)(raw + 0x298) = 0;
        _mm_storeu_si128((__m128i*)(raw + 0x3b0), _mm_setzero_si128());
        _mm_storeu_si128((__m128i*)(raw + 0x3c0), _mm_setzero_si128());
        *(uint8_t*)(raw + 0x478) = 0;
        *(uint8_t*)(raw + 0x5a0) = 0;
        *(uint8_t*)(raw + 0x5ac) = 0;
        *(uint8_t*)(raw + 0x618) = 0;
        *(uint8_t*)(raw + 0x7c0) = 0;
        *(uint8_t*)(raw + 0xa68) = 0;
        *(uint8_t*)(raw + 0xbb0) = 0;
    }

    ~ContentData() {
        sub_1412c8980(raw);
    }
};

struct CallbackFrame {
    void* vtbl;
    void* callablePtr;
    void (*deleter)(void***);
    char callable[0x4b8];
};

}  // namespace

extern "C" uint64_t sub_1412c4f00(Struct_1412c4f00_a1* owner /* src: GUESS (medium) */, void* a2, StdFunc* callback /* src: GUESS (medium) */) {
    uint64_t result = ~0ull;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform)) {
        ContentData content;
        BSPlatform_BNet_FillContentInfo(a2, content.raw);

        CallbackFrame cb;
        ((Struct_1412c4f00_callable*)cb.callable)->vtbl = vtbl_141ae02f0;
        cb.callablePtr = cb.callable;
        cb.deleter = &DestroyObject_cbb20;
        ((Struct_1412c4f00_callable*)cb.callable)->unk60 = ~0ull;
        _mm_storeu_si128((__m128i*)(cb.callable + 0x68), _mm_setzero_si128());
        ((Struct_1412c4f00_callable*)cb.callable)->unk78 = 0;
        ((Struct_1412c4f00_callable*)cb.callable)->unk80 = ~0ull;
        ((Struct_1412c4f00_callable*)cb.callable)->unk90 = 0;
        ((Struct_1412c4f00_callable*)cb.callable)->unk98 = 0;
        ((Struct_1412c4f00_callable*)cb.callable)->unk2A0 = 0;
        ((Struct_1412c4f00_callable*)cb.callable)->unk2A8 = 0;
        ((Struct_1412c4f00_callable*)cb.callable)->unk4A8 = 0;
        ((Struct_1412c4f00_callable*)cb.callable)->unk4B0 = 0;
        cb.vtbl = vtbl_141adfcd8;

        RequestResult req;
        void** client = sub_1412b71c0();
        bnet_Mods_CreateContent(&req, *client, content.raw, &cb);

        void (*innerDel)(void*) = *(void (**)(void*))(cb.callable + 0x70);
        if (innerDel) {
            innerDel(((Struct_1412c4f00_callable*)cb.callable)->callable);
        }
        ((Struct_1412c4f00_callable*)cb.callable)->callable = nullptr;

        if (cb.deleter) {
            cb.deleter((void***)cb.callablePtr);
        }
        cb.callablePtr = nullptr;

        result = req.handle;
        if (result != ~0ull) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            Struct_1412c4f00_asyncReq* asyncReq = (Struct_1412c4f00_asyncReq*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (asyncReq) {
                BSAsyncRequestBase_ctor((void**)asyncReq, &req);
                *(void**)asyncReq = vtbl_141ad1940;
                StdFunc* dstFunc = (StdFunc*)&asyncReq->callbackStorage;
                dstFunc->impl = nullptr;
                void* srcImpl = callback->impl;
                if (srcImpl) {
                    if (srcImpl != (void*)callback) {
                        dstFunc->impl = srcImpl;
                        callback->impl = nullptr;
                    } else {
                        void* (**vt)(void*, void*) = *(void* (***)(void*, void*))srcImpl;
                        dstFunc->impl = vt[1](srcImpl, dstFunc);
                        void* curImpl = callback->impl;
                        if (curImpl) {
                            void (**vtDel)(void*, unsigned char) = *(void (***)(void*, unsigned char))curImpl;
                            vtDel[4](curImpl, curImpl != (void*)callback);
                            callback->impl = nullptr;
                        }
                    }
                }
            } else {
                asyncReq = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncReq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::CreateContent");
        }
    }

    void* finalImpl = callback->impl;
    if (finalImpl) {
        void (**vtDel)(void*, unsigned char) = *(void (***)(void*, unsigned char))finalImpl;
        vtDel[4](finalImpl, finalImpl != (void*)callback);
        callback->impl = nullptr;
    }

    return result;
}
