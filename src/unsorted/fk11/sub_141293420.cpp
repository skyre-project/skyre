// name: MarketplaceStreamRequestCallback  // src: GUESS (confidence: medium) (async handler validates key, releases RefBlock refs, dynamic-casts a request object, then signals co)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141293420: BSBNETFile::marketplaceDownload::marketplaceModStream::marketplaceStreamRequest async callback handler
#include "types/BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSAsyncRequest;

// Opaque_141293420_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141293420_v11;

namespace {
// Struct_141293420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141293420_a1 {
    void* bufferInfo;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141293420_a1) == 0x8, "Struct_141293420_a1 layout");
}

namespace {
// Struct_141293420_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141293420_p1 {
    unsigned char _pad_0[0x30];
    long long receivedSize;                    // 30  src: GUESS (low)
    long long totalSize;                    // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141293420_p1) == 0x40, "Struct_141293420_p1 layout");
}

namespace {
// Struct_141293420_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141293420_s {
    long long buffer;                    // 00  src: GUESS (medium)
    long long bufferSize;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141293420_s) == 0x10, "Struct_141293420_s layout");
}

namespace {
// Struct_141293420_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141293420_v15 {
    unsigned char _pad_0[0x38];
    long long remainingSize;                    // 38  src: GUESS (low)
    long long remainingChunks;                    // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141293420_v15) == 0x48, "Struct_141293420_v15 layout");
}

extern "C" void std_shared_ptr_dtor_81be0(void* holder);  // 141281be0
extern "C" void std_function_call_94300(const void*, int, void*, int, void*, void*);  // 141294300
extern "C" void BSPlatform_BSBNETFile_OnStreamComplete(unsigned long long key, int a2, void* a3, int a4);  // 141295d40
extern "C" BSAsyncRequest* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
extern "C" long long bnet_FileChunk_GetNextChunk(void* self, void* buffer, unsigned long long size);  // 1412ed9c0
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da

extern "C" long long DAT_141ae4400;
extern "C" char desc_14217baf8[];
extern "C" char desc_14217e020[];

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Arg2 {
    unsigned long long key;
    long long* ptr1;
    RefBlock* ref;
    const void* ptr3;

    ~Arg2() {
        std_shared_ptr_dtor_81be0(this);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141293420(Struct_141293420_a1* object /* src: GUESS (low) */, Arg2 completion /* src: GUESS (low) */) {
    unsigned long long key = completion.key;
    if (!BSPlatform_BSAsyncRequestMap_Find(key)) {
        RefBlock* reference = completion.ref;
        if (reference) {
            if (_InterlockedExchangeAdd(&reference->uses, -1) == 1) {
                reference->vtbl[0](reference);
                if (_InterlockedExchangeAdd(&reference->weaks, -1) == 1) {
                    reference->vtbl[1](reference);
                }
            }
        }
        return;
    }

    unsigned int status = BSPlatform_GetBNetResultFromError(completion.ptr3);
    int result;
    int curStatus;
    if (status) {
        result = 2;
        curStatus = status;
    } else {
        Opaque_141293420_v11* asyncRequestMap = (Opaque_141293420_v11*)BSPlatform_BSAsyncRequestMap_Find(key);
        BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest* marketplaceStreamRequest = (BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest*)RTDynamicCast_a97da(asyncRequestMap, 0, desc_14217baf8, desc_14217e020, 0);
        if (marketplaceStreamRequest) {
            char unk90 = marketplaceStreamRequest->isCancelled;
            if (!unk90) {
                Struct_141293420_p1* streamInfo = (Struct_141293420_p1*)completion.ptr1;
                std_function_call_94300(&marketplaceStreamRequest->completionCallback[0], 0, (void*)key, 0, (void*)streamInfo->receivedSize, (void*)streamInfo->totalSize);
                unk90 = marketplaceStreamRequest->isCancelled;
                if (!unk90) {
                    Struct_141293420_v15* ptr1 = (Struct_141293420_v15*)completion.ptr1;
                    long long unk40 = ptr1->remainingChunks;
                    bool isUnregistered = (unk40 == kInt64_0xFFFFFFFFFFFFFFFF) ? (ptr1->remainingSize == 0) : (unk40 == 0);
                    unk90 = 0;
                    if (!isUnregistered) {
                        Struct_141293420_s* s = (Struct_141293420_s*)object->bufferInfo;
                        bnet_FileChunk_GetNextChunk(ptr1, (void*)s->buffer, s->bufferSize);
                        return;
                    }
                }
            }
            curStatus = unk90 ? 0x33 : 0;
        } else {
            curStatus = 0;
        }
        result = 1;
    }
    BSPlatform_BSBNETFile_OnStreamComplete(key, curStatus, object->bufferInfo, result);
}
