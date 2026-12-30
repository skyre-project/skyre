// name: ModList::CreateAndQueueRequest  // src: GUESS (confidence: low) (allocates 0x60-byte ref-counted object from record, fills fields, inserts into list+0x48 via sub_140)
// Builds a ref-counted ModListRequest object (0x60 bytes) from a request record, links it into a1+0x48, and releases its references on exit.
#include "types/Struct_1405fbd30.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405f9440_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9440_list {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9440_list) == 0x50, "Struct_1405f9440_list layout");
}

namespace {
// Struct_1405f9440_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9440_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int requestKind;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned char modList[0x1];  // 48 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9440_obj) == 0x50, "Struct_1405f9440_obj layout");
}

namespace {
// Struct_1405f9440_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9440_record {
    int requestId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9440_record) == 0x28, "Struct_1405f9440_record layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArray_ModListRecord_ctor(void* dstArray, void* srcArray);  // 1405fbd30
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ffe70[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium)
    ~RefRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)obj))(obj);
            if (_InterlockedExchangeAdd((volatile long*)(obj + 0xC), -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
struct PairRef {
    void* a;
    void* b;
};  // src: GUESS (low)
}

extern "C" void sub_1405f9440(Struct_1405f9440_list* list /* src: GUESS (medium) */,
                              int kind /* src: GUESS (medium) */,
                              Struct_1405f9440_record* record /* src: GUESS (medium) */,
                              Struct_1405fbd30* srcLink /* src: GUESS (low) */) {
    RefRelease guard;  // src: GUESS (medium)
    guard.obj = 0;
    const char* defaultName = str_Empty_19;  // src: GUESS (low)
    const char* name = str_Empty_19;  // src: GUESS (low)
    if (record->name)
        name = (char*)record->name;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f9440_obj* req = (Struct_1405f9440_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    Struct_1405f9440_obj* obj = req;  // src: GUESS (medium)
    char* firstRef;  // src: GUESS (low)
    PairRef pair;  // src: GUESS (low)
    char* savedFirst;  // src: GUESS (low)
    if (req) {
        req->useCount = 1;
        req->weakCount = 1;
        req->vtbl = std_Ref_count_obj_BNETRequester_ModListRequestResponse_vftable;
        pair.a = &req->requestId;
        req->requestId = record->requestId;
        req->name = 0;
        req->unk20 = 0;
        BSString_Set_0d710(&req->name, name, 0);
        obj->requestKind = kind;
        obj->unk38 = 0;
        obj->unk40 = 0;
        BSTArray_ModListRecord_ctor(&obj->modList, srcLink);
    } else {
        obj = 0;
    }
    guard.obj = (char*)obj;
    firstRef = (char*)&obj->requestId;
    savedFirst = (char*)&obj->requestId;
    obj->unk30 = record->unk18;
    obj->unk34 = record->unk1C;
    if (record->defaultName)
        defaultName = (char*)record->defaultName;
    BSString_Set_0d710(&obj->unk38, defaultName, 0);
    pair.a = 0;
    pair.b = 0;
    if (obj) {
        _InterlockedIncrement((volatile long*)&obj->useCount);
        firstRef = savedFirst;
    }
    pair.a = firstRef;
    pair.b = obj;
    BNETRequester_QueueResponse(&list->responseQueue, &pair);
}
