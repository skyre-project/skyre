// name: BSPlatform::BSDownloadRequest::Complete  // src: GUESS (confidence: medium) (completes BSAsyncRequest callback with combined buffer and frees chunk list)
// sub_1412ec3d0: completes BSAsyncRequest callback with combined buffer and frees chunk list
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ec3d0_castReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec3d0_castReq {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ec3d0_castReq) == 0x88, "Struct_1412ec3d0_castReq layout");
}

extern "C" char desc_14217baf8[];
extern "C" char desc_14218ecd0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" void* std_shared_ptr_ctor_eb860(void** self, void* object);  // 1412eb860
extern "C" void sub_1412ebae0(long long* self);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(noreturn) void std_Xbad_function_call();
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int is_ref);  // 1415a97da

namespace {

struct RefCountBase {
    void (**vtbl)(RefCountBase*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrVoid {
    void* ptr;
    RefCountBase* rep;

    __forceinline SharedPtrVoid() : ptr(nullptr), rep(nullptr) {}

    __forceinline SharedPtrVoid(const SharedPtrVoid& other) : ptr(nullptr), rep(nullptr) {
        if (other.rep) {
            _InterlockedIncrement(&other.rep->uses);
        }
        ptr = other.ptr;
        rep = other.rep;
    }

    __forceinline ~SharedPtrVoid() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->vtbl[0](rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->vtbl[1](rep);
                }
            }
        }
    }
};

}  // namespace

extern "C" void sub_1412ec3d0(unsigned long long key /* src: GUESS (medium) */, int status /* src: GUESS (medium) */, long long* chunks /* src: GUESS (medium) */) {
    void* req = BSPlatform_BSAsyncRequestMap_Find(key);
    if (req) {
        Struct_1412ec3d0_castReq* castReq = (Struct_1412ec3d0_castReq*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14218ecd0, 0);
        if (castReq && castReq->callback) {
            unsigned long long totalSize = 0;
            unsigned long long* szBegin = (unsigned long long*)chunks[3];
            unsigned long long* szEnd = (unsigned long long*)chunks[4];
            for (long long count = szEnd - szBegin; count; --count) {
                totalSize += *szBegin++;
            }

            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void* mem = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, totalSize, 0, false);

            SharedPtrVoid sp;
            std_shared_ptr_ctor_eb860((void**)&sp, mem);

            char* dst = (char*)sp.ptr;
            unsigned long long numChunks = (chunks[1] - chunks[0]) >> 3;
            if (numChunks) {
                for (unsigned long long i = 0; i < numChunks; ++i) {
                    unsigned long long chunkSize = ((unsigned long long*)chunks[3])[i];
                    memcpy(dst, ((const void**)chunks[0])[i], chunkSize);
                    dst += ((unsigned long long*)chunks[3])[i];
                }
            }

            {
                SharedPtrVoid spCopy(sp);
                unsigned long long totalSize2 = 0;
                unsigned long long* szBegin2 = (unsigned long long*)chunks[3];
                unsigned long long* szEnd2 = (unsigned long long*)chunks[4];
                for (long long count = szEnd2 - szBegin2; count; --count) {
                    totalSize2 += *szBegin2++;
                }

                unsigned long long sizeArg = totalSize2;
                unsigned long long keyArg = key;
                int resArg = status;

                void* target = castReq->callback;
                if (!target) {
                    std_Xbad_function_call();
                }
                (*(void (**)(void*, int*, unsigned long long*, SharedPtrVoid*, unsigned long long*))(*(void***)target + 2))(
                    target, &resArg, &keyArg, &spCopy, &sizeArg);
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(key);
    }
    if (chunks) {
        sub_1412ebae0(chunks);
        operator_delete_sized(chunks, 0x40);
    }
}
