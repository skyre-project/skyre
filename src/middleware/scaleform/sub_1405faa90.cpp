// name: BNETRequester::OnFileData  // src: GUESS (confidence: medium) (finds and removes the request's record and adds a response with the shared data buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405faa90: builds a shared-data record via sub_1405fb510 under sub_1405f7950 guard, updates the global list, releases temporaries.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405faa90_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v9 {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faa90_v9) == 0x50, "Struct_1405faa90_v9 layout");
}

namespace {
// Struct_1405faa90_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v12 {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405faa90_v12) == 0x30, "Struct_1405faa90_v12 layout");
}

namespace {
// Struct_1405faa90_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v14 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faa90_v14) == 0xC, "Struct_1405faa90_v14 layout");
}

namespace {
// Struct_1405faa90_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v15 {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faa90_v15) == 0x10, "Struct_1405faa90_v15 layout");
}

namespace {
// Struct_1405faa90_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v16 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faa90_v16) == 0x10, "Struct_1405faa90_v16 layout");
}

namespace {
// Struct_1405faa90_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v18 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faa90_v18) == 0x10, "Struct_1405faa90_v18 layout");
}

namespace {
// Struct_1405faa90_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405faa90_v8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405faa90_v8) == 0xC, "Struct_1405faa90_v8 layout");
}

namespace {
// Struct_1405faa90_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405faa90_a3 {
    void* bufferData;                        // 00  src: GUESS (low)
    void* callerBuffer;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405faa90_a3) == 0x10, "Struct_1405faa90_a3 layout");
}

struct BSStr;

extern "C" char* DAT_1432049c0;
extern "C" char DAT_141b58020[];

namespace {
struct alignas(16) P16 {
    void* a;
    void* b;
};
}

extern "C" void BSStringRecord_InitEmpty(int* out);  // 1405fbe40
extern "C" bool BNETRequestList_Take(char* a1, long long key, unsigned int* out);  // 1405f7950
extern "C" void BNETRequester_QueueResponse(char* self, void* sp);  // 1405f7ea0
extern "C" void BNETRequester_CreateImageRequestResponse(void* out, int* id, const char** name, int* a1, void* p, void* q);  // 1405fb510
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1405faa90(int requestKind /* src: GUESS (low) */, void* requestKey /* src: GUESS (low) */, Struct_1405faa90_a3* bufferPtr /* src: GUESS (medium) */, void* responseCtx /* src: GUESS (low) */) {
    // retail: ONE record at rsp+0x90 {tag +0 (recordTag), BSString +8 (v26, rsp+0x98), int +0x18 (recordSlotA, rsp+0xa8),
    // int +0x1c (recordSlotB, rsp+0xac), BSString +0x20 (recordTextSlots[0..1], rsp+0xb0)}, then recordTextSlots[2] (the EH state) and recordTextSlots[3]:
    // sub_1405fbe40 constructs the record through &recordTag and sub_1405f7950 fills it. With v26 / recordSlotA / recordTextSlots as separate
    // locals recordTextSlots[0] was never initialised: it was read as a string and FREED by sub_14010d6a0(recordTextSlots) (stack garbage).
    struct Rec25 {
        int v25;
        int pad4;
        const char* v26;
        long long v26len;
        int v27;
        int v28;
        void* v29[5];
    } rec25;
    static_assert(offsetof(Rec25, v26) == 8 && offsetof(Rec25, v27) == 0x18 && offsetof(Rec25, v28) == 0x1c &&
                      offsetof(Rec25, v29) == 0x20,
                  "record layout");
    int& recordTag = rec25.v25;
    const char*& recordName = rec25.v26;
    int& unk20 = rec25.v27;
    int& unk24 = rec25.v28;
    void** const recordText = rec25.v29;
    int kindArg;
    void* contextSlot;
    P16 imageResult;
    P16 bufferRef;
    P16 queuedResponse;
    const char* recordNameText;
    recordText[2] = (void*)(intptr_t)-2;
    BSStringRecord_InitEmpty(&recordTag);
    if (BNETRequestList_Take(g_pRequester + 8, (long long)requestKey, (unsigned int*)&recordTag)) {
        bufferRef.a = 0;
        bufferRef.b = 0;
        Struct_1405faa90_v8* unk08 = (Struct_1405faa90_v8*)bufferPtr->callerBuffer;
        if (unk08) {
            _InterlockedIncrement((volatile long*)&unk08->refCount);
            unk08 = (Struct_1405faa90_v8*)bufferPtr->callerBuffer;
        }
        bufferRef.a = bufferPtr->bufferData;
        bufferRef.b = unk08;
        recordText[3] = &bufferRef;
        contextSlot = responseCtx;
        kindArg = requestKind;
        Struct_1405faa90_v9* requester = (Struct_1405faa90_v9*)g_pRequester;
        const char* defaultText = str_Empty_19;
        recordNameText = recordName ? recordName : str_Empty_19;
        BNETRequester_CreateImageRequestResponse(&imageResult, &recordTag, &recordNameText, &kindArg, &bufferRef, &contextSlot);
        Struct_1405faa90_v12* responseData = (Struct_1405faa90_v12*)imageResult.a;
        responseData->unk20 = unk20;
        responseData->unk24 = unk24;
        char* unk28 = (char*)&responseData->unk28;
        if (recordText[0]) defaultText = (const char*)recordText[0];
        BSString_Set_0d710((BSStr*)unk28, defaultText, 0);
        queuedResponse.a = 0;
        queuedResponse.b = 0;
        Struct_1405faa90_v14* controlBlock = (Struct_1405faa90_v14*)imageResult.b;
        if (controlBlock) {
            _InterlockedIncrement((volatile long*)&controlBlock->refCount);
            controlBlock = (Struct_1405faa90_v14*)imageResult.b;
        }
        queuedResponse = imageResult;
        BNETRequester_QueueResponse((char*)&requester->responseQueue, &queuedResponse);
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                Struct_1405faa90_v15* releasedResponse = (Struct_1405faa90_v15*)imageResult.b;
                (**(void (***)(void*))releasedResponse)(releasedResponse);
                if (_InterlockedExchangeAdd((volatile long*)&releasedResponse->weakCount, -1) == 1)
                    (*(void (**)(void*))(*(char**)releasedResponse + 8))(releasedResponse);
            }
        }
        Struct_1405faa90_v16* releasedBuffer = (Struct_1405faa90_v16*)bufferRef.b;
        if (releasedBuffer) {
            if (_InterlockedExchangeAdd((volatile long*)&releasedBuffer->refCount, -1) == 1) {
                (**(void (***)(void*))releasedBuffer)(releasedBuffer);
                if (_InterlockedExchangeAdd((volatile long*)&releasedBuffer->weakCount, -1) == 1)
                    ((NiRefObject*)releasedBuffer)->DeleteThis();
            }
        }
    }
    FreeBlockAndNull(recordText);
    FreeBlockAndNull((void**)&recordName);
    long long result = 0;
    Struct_1405faa90_v18* callerBuffer = (Struct_1405faa90_v18*)bufferPtr->callerBuffer;
    if (callerBuffer) {
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&callerBuffer->refCount, -1);
        if ((unsigned)result == 1) {
            result = (*(long long (**)(void*))(callerBuffer->vtbl))(callerBuffer);
            if (_InterlockedExchangeAdd((volatile long*)&callerBuffer->weakCount, -1) == 1)
                return (*(long long (**)(void*))(callerBuffer->vtbl + 8))(callerBuffer);
        }
    }
    return result;
}
