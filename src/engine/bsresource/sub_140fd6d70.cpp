// name: BSResource::DrainDeferredNodes  // src: GUESS (confidence: low) (round-robin slot lock over 8 buckets, detaches a list, then runs per-node callbacks and a counter bu)
// sub_140fd6d70: lock bucket (idx from a1+0xC0), detach list, drain nodes via callbacks.
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fd6d70_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6d70_curNode {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140fd6d70_curNode) == 0x20, "Struct_140fd6d70_curNode layout");
}

namespace {
// Struct_140fd6d70_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6d70_container {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140fd6d70_container) == 0xC8, "Struct_140fd6d70_container layout");
}

namespace {
// Struct_140fd6d70_ctxPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd6d70_ctxPtr {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fd6d70_ctxPtr) == 0x18, "Struct_140fd6d70_ctxPtr layout");
}

namespace {
// Struct_140fd6d70_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd6d70_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140fd6d70_bucket) == 0x18, "Struct_140fd6d70_bucket layout");
}

struct Struct_140508860;
extern "C" void sub_140fd4180(void* param_1, void* param_2);
extern "C" void sub_140fd4e50(void* self, void* node);

extern "C" long long sub_140fd6d70(Struct_140fd6d70_container* container /* src: GUESS (medium) */, Struct_140fd6d70_ctxPtr* ctx /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */) {
    Struct_140fd6d70_ctxPtr* ctxSaved = ctx;  // src: GUESS (medium)
    Struct_140fd6d70_ctxPtr* ctxPtr = ctx;  // src: GUESS (medium)
    _m_prefetchw(&container->unkC0);
    unsigned bucketIdx;  // src: GUESS (medium)
    do {
        bucketIdx = container->unkC0;
    } while ((long)bucketIdx != _InterlockedCompareExchange((volatile long*)&container->unkC0, (bucketIdx + 1) & 7, bucketIdx));
    char hasDetached = 0;  // src: GUESS (medium)
    long long detachedHead = 0;  // src: GUESS (medium)
    Struct_140fd6d70_bucket* bucket = &((Struct_140fd6d70_bucket*)container)[(long long)bucketIdx];  // src: GUESS (medium)
    long long* prevTail = nullptr;  // src: GUESS (medium)
    if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
        ctxPtr = ctxSaved;
    }
    _mm_mfence();
    long long result = bucket->unk08;  // src: GUESS (medium)
    long long* sentinel = &bucket->unk08;  // src: GUESS (medium)
    if (result) {
        prevTail = (long long*)bucket->unk10;
        hasDetached = 1;
        bucket->unk10 = sentinel;
        detachedHead = result;
        *sentinel = 0;
    }
    bucket->unk00 = 0;
    _mm_mfence();
    if (hasDetached) {
        s64 popNext = 0;  // src: GUESS (medium)
        long long* curTail = nullptr;  // src: GUESS (medium)
        for (;; prevTail = curTail) {
            char gotNode = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
                sentinel = &bucket->unk08;
            }
            _mm_mfence();
            if (*sentinel) {
                curTail = (long long*)bucket->unk10;
                popNext = *sentinel;
                bucket->unk10 = sentinel;
                gotNode = 1;
                *sentinel = 0;
            }
            bucket->unk00 = 0;
            _mm_mfence();
            if (!gotNode)
                break;
            *prevTail = popNext;
        }
        result = ((long long (*)(char*, long long*, long long))sub_140fd4180)((char*)bucket, &detachedHead, arg3);
        Struct_140fd6d70_curNode* curNode = (Struct_140fd6d70_curNode*)detachedHead;  // src: GUESS (medium)
        long long nextInList = 0;  // src: GUESS (medium)
        if (curNode) {
            do {
                nextInList = curNode->unk18;
                curNode->unk18 = 0;
                result = ((long long (*)(char*, char*))sub_140fd4e50)((char*)ctxPtr->unk00, (char*)curNode);
                BSResource__IEntryDB__NotifyLoadDone* callbackObj = (BSResource__IEntryDB__NotifyLoadDone*)ctxPtr->unk08;  // src: GUESS (medium) [retyped callbackObj -> BSResource__IEntryDB__NotifyLoadDone: GUESS (confidence: medium), read off the code]
                if (callbackObj)
                    result = ((long long (*)(void*))(*(BSResource__IEntryDB__NotifyLoadDone_vtbl**)callbackObj)->operator_)(callbackObj);
                ++ctxPtr->unk10;
                curNode = (Struct_140fd6d70_curNode*)nextInList;
            } while (nextInList);
        }
    }
    return result;  // src: GUESS (low)
}
