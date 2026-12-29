// name: BSPlatform::BSDownloadRequest::OnChunkDone  // src: GUESS (confidence: medium) (HTTP chunk completion handler and shared_ptr control block release)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1412eb060: HTTP chunk completion handler and shared_ptr control block release.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412eb060_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eb060_v13 {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_1412eb060_v13) == 0x48, "Struct_1412eb060_v13 layout");
}

struct Vec3 {
    char* first;
    char* last;
    char* end;
};

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" unsigned long long DAT_141ae4400;

extern "C" unsigned int BSPlatform_GetBNetResultFromError(__int64 key);  // 1412b4840
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
extern "C" void Vector_EmplaceReallocate8(void* vec, void* where, void** val);  // 1412eb6e0
extern "C" void* std_vector_Emplace_reallocate_0e400(Vec3* v, char* where, void** val);  // 14010e400
extern "C" long long bnet_FileChunk_GetNextChunk(long long self, long long buffer, long long size);  // 1412ed9c0
extern "C" void BSPlatform_BSDownloadRequest_Complete(unsigned long long key, int a2, long long* a3);  // 1412ec3d0

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};
struct ArgGuard {
    __int64* p;
    ~ArgGuard() {
        RefBlock* rdi = (RefBlock*)p[2];
        if (rdi) {
            if (_InterlockedExchangeAdd(&rdi->uses, -1) == 1) {
                rdi->vtbl[0](rdi);
                if (_InterlockedExchangeAdd(&rdi->weaks, -1) == 1) {
                    rdi->vtbl[1](rdi);
                }
            }
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412eb060(long long** a1, __int64* a2) {
    ArgGuard guard{a2};
    unsigned long long operation = a2[0];
    unsigned int status = BSPlatform_GetBNetResultFromError(a2[3]);
    int err;
    if (status) {
        err = status;
    } else {
        unsigned long long size = *(unsigned long long*)(a2[1] + 0x38);
        void* v19 = (void*)size;
        if (size) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* v8 = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
            void* chunkData = v8;
            crt_memcpy(v8, (const void*)((*a1)[6]), size);
            long long* chunkVector = *a1;
            void** v10 = (void**)(chunkVector[1]);
            if ((void**)(chunkVector[2]) != v10) {
                *v10 = v8;
                chunkVector[1] += 8;
            } else {
                Vector_EmplaceReallocate8(chunkVector, v10, &chunkData);
            }
            Vec3* vec = (Vec3*)((*a1) + 3);
            char* last = vec->last;
            if (vec->end != last) {
                *(unsigned long long*)last = size;
                vec->last += 8;
            } else {
                std_vector_Emplace_reallocate_0e400(vec, last, &v19);
            }
        }
        Struct_1412eb060_v13* chunk = (Struct_1412eb060_v13*)a2[1];
        unsigned long long unk40 = chunk->unk40;
        bool done = (unk40 == kInt64_0xFFFFFFFFFFFFFFFF) ? (chunk->unk38 == 0) : (unk40 == 0);
        if (!done) {
            long long* rdx = *a1;
            bnet_FileChunk_GetNextChunk((__int64)chunk, rdx[6], rdx[7]);
            return;
        }
        err = 0;
    }
    BSPlatform_BSDownloadRequest_Complete(operation, err, *a1);
}
