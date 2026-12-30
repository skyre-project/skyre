// name: BNETRequester::OnRequestDone_WithSharedData  // src: GUESS (confidence: medium) (finds and removes the request's record and adds a response with a text and a shared object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405fa930: builds a named record via sub_1405fb350, stores fields, swaps a shared ref into sub_1405f7ea0's slot, releases old refs.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa930_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa930_v11 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa930_v11) == 0xC, "Struct_1405fa930_v11 layout");
}

namespace {
// Struct_1405fa930_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa930_v12 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa930_v12) == 0x10, "Struct_1405fa930_v12 layout");
}

namespace {
// Struct_1405fa930_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa930_v6 {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa930_v6) == 0x50, "Struct_1405fa930_v6 layout");
}

namespace {
// Struct_1405fa930_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa930_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa930_DAT_1432049c0) == 0x10, "Struct_1405fa930_DAT_1432049c0 layout");
}

namespace {
// Struct_1405fa930_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa930_v9 {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char text[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405fa930_v9) == 0x30, "Struct_1405fa930_v9 layout");
}

struct BSStr;

extern "C" char* DAT_1432049c0;
extern "C" char DAT_141b58020[];

extern "C" void BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(void* a, void* b, void* c);  // 1405f7950
extern "C" void std_make_shared_BNETRequester_CollectionListRequestResponse(void* out, void* a, void* name, void* flag, void* items);  // 1405fb350
extern "C" void BNETRequester_QueueResponse(void* dst, void* src);  // 1405f7ea0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405fa930(int requestKind /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, void* items /* src: GUESS (medium) */) {
    // retail: ONE record at rsp+0x68 {tag +0 (recordTag), BSString +8 (v18, rsp+0x70), int +0x18 (recordSlotA, rsp+0x80),
    // int +0x1c (recordSlotB, rsp+0x84), BSString +0x20 (v21, rsp+0x88)}: sub_1405fbe40 constructs all of it through &recordTag
    // (tag = -1, a 1-byte heap string at +8, null string at +0x20) and sub_1405f7950 fills it. kindArg is a separate int
    // (rsp+0xc0). With v18 / recordSlotA / v21 as separate locals the code read nulls and never freed the strings.
    struct Rec17 {
        int v17;
        int pad4;
        const char* v18;
        long long v18len;
        int v19;
        int v20;
        char* v21;
        long long v21len;
    } rec17;
    static_assert(offsetof(Rec17, v18) == 8 && offsetof(Rec17, v19) == 0x18 && offsetof(Rec17, v20) == 0x1c &&
                      offsetof(Rec17, v21) == 0x20 && sizeof(Rec17) == 0x30,
                  "record layout");
    int& recordTag = rec17.v17;
    const char*& recordName = rec17.v18;
    int& unk20 = rec17.v19;
    int& unk24 = rec17.v20;
    char*& recordText = rec17.v21;
    int kindArg;
    const char* recordNamePtrCopy;
    unsigned long long pair[2];
    unsigned long long sharedOut[2];

    BSStringRecord_InitEmpty(&recordTag);
    if (BNETRequestList_Take(((Struct_1405fa930_DAT_1432049c0*)g_pRequester)->requestList, key, &recordTag)) {
        kindArg = requestKind;
        Struct_1405fa930_v6* requester = (Struct_1405fa930_v6*)g_pRequester;
        char* defaultText = str_Empty_19;
        const char* chars = str_Empty_19;
        if (recordName)
            chars = recordName;
        recordNamePtrCopy = chars;
        std_make_shared_BNETRequester_CollectionListRequestResponse(sharedOut, &recordTag, &recordNamePtrCopy, &kindArg, items);
        Struct_1405fa930_v9* sharedData = (Struct_1405fa930_v9*)sharedOut[0];
        sharedData->unk20 = unk20;
        sharedData->unk24 = unk24;
        char* unk28 = (char*)&sharedData->text;
        if (recordText)
            defaultText = recordText;
        BSString_Set_0d710((BSStr*)unk28, defaultText, 0);
        pair[0] = 0;
        pair[1] = 0;
        Struct_1405fa930_v11* controlBlock = (Struct_1405fa930_v11*)sharedOut[1];
        if (controlBlock) {
            _InterlockedIncrement((volatile long*)&controlBlock->refCount);
            controlBlock = (Struct_1405fa930_v11*)sharedOut[1];
        }
        pair[0] = sharedOut[0];
        pair[1] = sharedOut[1];
        BNETRequester_QueueResponse(&requester->responseQueue, pair);
        if (controlBlock) {
            if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                Struct_1405fa930_v12* releasedBlock = (Struct_1405fa930_v12*)sharedOut[1];
                void** vt = (void**)releasedBlock->unk00;
                ((void (*)(void*))vt[0])(releasedBlock);
                if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1) {
                    void** vt2 = *(void***)sharedOut[1];
                    ((void (*)(void*))vt2[1])((void*)sharedOut[1]);
                }
            }
        }
    }
    FreeBlockAndNull((void**)&recordText);
    FreeBlockAndNull((void**)&recordName);
}
