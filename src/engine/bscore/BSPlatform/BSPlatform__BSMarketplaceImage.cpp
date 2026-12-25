// BSPlatform__BSMarketplaceImage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSMarketplaceImage.h
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSMarketplaceImage.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412eac20_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412eac20_owner {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412eac20_owner) == 0x40, "Struct_1412eac20_owner layout");
}

namespace {
// Struct_1412ea910_asyncReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ea910_asyncReq {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ea910_asyncReq) == 0x50, "Struct_1412ea910_asyncReq layout");
}

// Opaque_1412eac20_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412eac20_ret;

namespace {
// Struct_1412ea910_chunk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412ea910_chunk {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1412ea910_chunk) == 0x20, "Struct_1412ea910_chunk layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void* req);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b71a0();
extern "C" __int64 bnet_Mods_StartMediaImageDownload(void* a1, void* a2, void* a3);  // 1412e4300
extern "C" void DestroyObject_ec700(void*** a);  // 1412ec700
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* vtbl_141ad1568[];
extern "C" void* vtbl_141ad47d8[];
extern "C" char str_141ae3f60[];
extern "C" void* vtbl_141ae4020[];
extern "C" char DAT_141b58020;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

struct StdFunc {
    char storage[0x38];
    void* impl;

    __forceinline ~StdFunc() {
        void* p = impl;
        if (p) {
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != (void*)this);
            impl = nullptr;
        }
    }
};

struct structFuncHolder {
    StdFunc* fn;
    __forceinline ~structFuncHolder() {
        void* p = fn->impl;
        if (p) {
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != (void*)fn);
            fn->impl = nullptr;
        }
    }
};

struct ReqParams {
    const char* url;
    const char* method;
    uint64_t buf;
    uint64_t bufSize;
    uint32_t f20;
    uint32_t f24;
    uint64_t f28;
    uint64_t f30;
    uint64_t f38;
};

struct DownloadResult {
    void* f00;
    int64_t handle;
    void* sub[3];
};

struct CallbackObj {
    void** vptr;
    void*** callablePtr;
    void (*destroyFn)(void***);
    void** callableVptr;
    uint64_t* chunk;
    char pad28[0x50];
    uint64_t f78;
    void* spPtr;
    volatile long* spRep;
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    char fb0[0x208];
    uint64_t f2b8;
    char f2c0[0x200];
    uint64_t f4c0;
    char f4c8[0x40];
};

}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_BSBNETImage_Reset(void* self);  // 1412ea8a0
extern "C" char DAT_141ae3f28[];
extern "C" char DAT_141ae3ee8[];

// sub_1412ea910  name: bnet::Mods::MediaImageDownload  // src: GUESS (confidence: medium) (builds a URL/method request block, starts an async download with a completion callback, and the exis)
// sub_1412ea910: initiates a bnet::Mods::MediaImageDownload async request
__int64 BSPlatform__BSMarketplaceImage::MediaImageDownload(uint64_t payload /* src: GUESS (low) */, uint64_t payloadSize /* src: GUESS (low) */, void* doneCallback__p) {
    SKD_FN(1412ea910);
    StdFunc* doneCallback /* src: GUESS (medium) */ = (StdFunc*)doneCallback__p;
    structFuncHolder argGuard{doneCallback};  // src: GUESS (medium) releases callback on exit
    int64_t result = -1;  // src: GUESS (medium) -1 signals failure

    if (payload && payloadSize) {
        ReqParams req;  // src: GUESS (medium) request block passed to the downloader
        req.buf = 0;
        req.bufSize = 0;
        *(uint32_t*)&req.f38 = 0;

        const char* s0 = (const char*)((uint64_t*)this)[6];  // src: GUESS (medium) URL string
        const char* def = &str_Empty_19;  // src: GUESS (low) empty-string fallback
        req.url = s0 ? s0 : def;
        const char* s1 = (const char*)((uint64_t*)this)[8];  // src: GUESS (medium) method string
        req.method = s1 ? s1 : def;
        req.f20 = *(uint32_t*)((char*)this + 0x10);
        req.f24 = *(uint32_t*)((char*)this + 0x14);
        req.f28 = 1;
        req.f30 = 2;

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Struct_1412ea910_chunk* chunk = (Struct_1412ea910_chunk*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) 32-byte buffer descriptor
        if (chunk) {
            uint64_t cap = sub_1412b71a0();  // src: GUESS (low) capacity value
            chunk->unk00 = payload;
            chunk->unk08 = payloadSize;
            chunk->unk10 = 0;
            chunk->unk18 = cap;
        } else {
            chunk = nullptr;
        }

        if (chunk->unk00 && chunk->unk08 > 0) {
            req.buf = chunk->unk00;
            uint64_t sz = chunk->unk18;  // src: GUESS (low) buffer size
            if (chunk->unk08 > sz) {
                sz = chunk->unk08;
            }
            req.bufSize = sz;

            CallbackObj cb;  // src: GUESS (medium) download completion callable
            cb.chunk = (uint64_t*)chunk;
            cb.callableVptr = vtbl_141ae4020;
            cb.callablePtr = &cb.callableVptr;
            cb.destroyFn = DestroyObject_ec700;
            cb.f78 = -1;
            cb.spPtr = nullptr;
            cb.spRep = nullptr;
            cb.f90 = 0;
            cb.f98 = -1;
            cb.fa8 = 0;
            cb.fb0[0] = 0;
            cb.f2b8 = 0;
            cb.f2c0[0] = 0;
            cb.f4c0 = 0;
            cb.f4c8[0] = 0;
            cb.vptr = vtbl_141ad1568;

            DownloadResult dlResult;  // src: GUESS (medium) filled by the downloader
            bnet_Mods_StartMediaImageDownload(&dlResult, &req, &cb);

            volatile long* rep = cb.spRep;  // src: GUESS (medium) shared-ptr control block
            if (rep) {
                if (_InterlockedExchangeAdd(rep + 2, -1) == 1) {  // release strong ref
                    (**(void (***)(volatile long*))rep)(rep);
                    if (_InterlockedExchangeAdd(rep + 3, -1) == 1) {  // release weak ref
                        (*(void (**)(volatile long*))(*(char**)rep + 8))(rep);
                    }
                }
            }
            if (cb.destroyFn) {
                cb.destroyFn(cb.callablePtr);
            }

            result = dlResult.handle;
            if (result != -1) {
                Struct_1412ea910_asyncReq* asyncReq = (Struct_1412ea910_asyncReq*)MemoryManager_Allocate_0b9f0(0x88);  // src: GUESS (medium) async request object
                if (asyncReq) {
                    BSAsyncRequestBase_ctor((void**)asyncReq, &dlResult);
                    *(void**)asyncReq = vtbl_141ad47d8;
                    StdFunc* dstFn = (StdFunc*)&asyncReq->unk48;  // src: GUESS (medium) callback slot inside request
                    dstFn->impl = nullptr;
                    void* srcImpl = doneCallback->impl;  // src: GUESS (medium) callback implementation
                    if (srcImpl) {
                        if (srcImpl != (void*)doneCallback) {
                            dstFn->impl = srcImpl;
                            doneCallback->impl = nullptr;
                        } else {
                            // self-referencing small-buffer callable: relocate it
                            dstFn->impl = (*(void* (**)(void*, StdFunc*))(*(char**)srcImpl + 8))(srcImpl, dstFn);
                            void* p = doneCallback->impl;  // src: GUESS (low) old implementation
                            if (p) {
                                (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != (void*)doneCallback);
                                doneCallback->impl = nullptr;
                            }
                        }
                    }
                } else {
                    asyncReq = nullptr;
                }
                BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncReq);
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, str_BnetModsMediaImageDownload);
            }
            std_shared_ptr_dtor_84e80(dlResult.sub);
        } else {
            operator_delete_sized(chunk, 0x20);
        }
    }

    return result;
}

// sub_1412eac20  name: ExecuteAndReleaseHandler  // src: GUESS (confidence: low) (calls target vt+8 with buffer, then releases owner+0x38 via vt+0x20 and clears it)
// sub_1412eac20: calls a1->vt[1] with scratch buffer, releases *(a2+0x38) via vt[4], clears it, returns result.
void* BSPlatform__BSMarketplaceImage::sub_1412eac20(char* owner /* src: GUESS (low) */) {
    SKD_FN(1412eac20);
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_buf[0x8 + 0x40];
    using slf_buf_t0 = char[0x38];
    slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
    static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
    using slf_buf_t1 = volatile void*;
    slf_buf_t1& v10 = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
    static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    v10 = 0;
    Opaque_1412eac20_ret* vcallResult;  // src: GUESS (medium)
    try {
        void** handler = (void**)((Struct_1412eac20_owner*)owner)->unk38;  // src: GUESS (low)
        if (handler) {
            v10 = (*(void* (**)(void*, void*))(*(char**)handler))(handler, buf);
        }
        vcallResult = (Opaque_1412eac20_ret*)(*(void* (**)(void*, unsigned, unsigned, void*))(*(char**)this + 8))(this, 0u, 0u, buf);
        Opaque_1412eac20_ret* ret = vcallResult;  // src: GUESS (medium)
        void** released = (void**)((Struct_1412eac20_owner*)owner)->unk38;  // src: GUESS (low)
        if (released) {
            (*(void (**)(void*, bool))(*(char**)released + 0x20))(released, (void*)released != (void*)owner);
            ((Struct_1412eac20_owner*)owner)->unk38 = 0;
            return ret;  // src: GUESS (low)
        }
        return vcallResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1412ebfa0  name: BSPlatform::BSBNETImage::~BSBNETImage  // src: EXE (RTTI BSPlatform::BSBNETImage; scalar deleting destructor stores vtbl_141ae3ee8)
BSPlatform__BSMarketplaceImage* BSPlatform__BSMarketplaceImage::Destruct_1412ebfa0(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1412ebfa0);
    void** self = (void**)this;  // src: GUESS (high)
    // first vtable store: derived-class vtable is replaced while members are torn down
    self[0] = BSPlatform_BSMarketplaceImage_vftable;
    FreeBlockAndNull(&self[8]);
    FreeBlockAndNull(&self[6]);
    // second vtable store: base vtable is restored before Reset
    self[0] = BSPlatform_BSBNETImage_vftable;
    BSPlatform_BSBNETImage_Reset(self);
    // ctrlBlock is a ref-counted control block: [2] strong count, [3] weak count
    volatile long* ctrlBlock = (volatile long*)self[5];  // src: GUESS (medium)
    if (ctrlBlock) {
        if (_InterlockedExchangeAdd(ctrlBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*)) * (void**)ctrlBlock)(ctrlBlock);
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)ctrlBlock + 8))(ctrlBlock);
        }
    }
    // bit 0 set means the object was heap-allocated and must be freed
    if (freeFlag & 1)
        operator_delete_sized(self, 0x50);
    return (BSPlatform__BSMarketplaceImage*)self;
}

// sub_1412ec2d0  name: BSPlatform__BSMarketplaceImage::HasNonEmptyBSString  // src: GUESS (confidence: low) (reads BSString at +0x30 with length at +0x38, returns whether nonzero; class unknown)
// Checks if the BSString at this+0x30 is non-empty (length != 0, computing strlen if length is 0xFFFF).
unsigned int BSPlatform__BSMarketplaceImage::HasNonEmptyBSString() {
    SKD_FN(1412ec2d0);
    uint16_t len = this->unk30.size;
    if (len == 0xFFFF)
        return (unsigned int)(bool)((uint32_t)strlen(this->unk30.data) != 0);
    return (unsigned int)(bool)((uint32_t)len != 0);
}
