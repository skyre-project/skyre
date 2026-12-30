// name: ConstructNamedRecord  // src: GUESS (confidence: low) (zeroes a 0x80-byte record, stores two BSStrings, a refcounted pair, flags and a tail value)
// Initializes a 0x80-byte record: two BSStr members, a refcounted pointer copy, a functor result, and a tail value.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405774d0_ctrlBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405774d0_ctrlBlock {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405774d0_ctrlBlock) == 0xC, "Struct_1405774d0_ctrlBlock layout");
}

// Opaque_1405774d0_tail: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405774d0_tail;

namespace {
// Struct_1405774d0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405774d0_owner {
    unsigned char _pad_0[0x38];
    void* functorImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405774d0_owner) == 0x40, "Struct_1405774d0_owner layout");
}

namespace {
// Struct_1405774d0_refPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405774d0_refPair {
    void* sharedTarget;                        // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405774d0_refPair) == 0x10, "Struct_1405774d0_refPair layout");
}

namespace {
// Struct_1405774d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405774d0_record {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* editorId;                        // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* sharedTarget;                        // 20  src: GUESS (medium)
    void* controlBlock;                        // 28  src: GUESS (medium)
    int flags;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char functorStorage[0x38];          // 38  src: GUESS (medium)
    void* functorImpl;                        // 70  src: GUESS (medium)
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_1405774d0_record) == 0x80, "Struct_1405774d0_record layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" char* sub_1405774d0(Struct_1405774d0_record* record /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, const char* editorId /* src: GUESS (low) */, Struct_1405774d0_refPair* refPair /* src: GUESS (low) */, int flags /* src: GUESS (low) */, Struct_1405774d0_owner* owner /* src: GUESS (low) */, Opaque_1405774d0_tail* tail /* src: GUESS (low) */) {
    record->name = 0;
    record->unk08 = 0;
    BSString_Set_0d710(record, name, 0);  // src: GUESS (low)
    record->editorId = 0;
    record->unk18 = 0;
    BSString_Set_0d710(&record->editorId, editorId, 0);  // src: GUESS (low)
    record->sharedTarget = 0;
    record->controlBlock = 0;
    // Take a reference on the control block before copying the pair into the record.
    Struct_1405774d0_ctrlBlock* ctrlBlock = (Struct_1405774d0_ctrlBlock*)refPair->controlBlock;  // src: GUESS (medium)
    if (ctrlBlock)
        _InterlockedIncrement((volatile long*)&ctrlBlock->refCount);
    record->sharedTarget = refPair->sharedTarget;
    record->controlBlock = refPair->controlBlock;
    record->flags = flags;
    record->functorImpl = 0;
    char* functor = (char*)owner->functorImpl;  // src: GUESS (low)
    if (functor)
        record->functorImpl = (*(void* (**)(void*, void*))(*(char**)functor))(functor, &record->functorStorage);
    record->unk78 = tail;
    // Drop the reference taken on the old pair; destroy the block when the last refs go.
    volatile long* oldCtrl = (volatile long*)refPair->controlBlock;  // src: GUESS (medium)
    if (oldCtrl) {
        if (_InterlockedExchangeAdd(oldCtrl + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)oldCtrl))(oldCtrl);
            if (_InterlockedExchangeAdd(oldCtrl + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)oldCtrl + 8))(oldCtrl);
        }
    }
    char* handler = (char*)owner->functorImpl;  // src: GUESS (low)
    if (handler) {
        (*(void (**)(void*, bool))(*(char**)handler + 0x20))(handler, handler != (char*)owner);
        owner->functorImpl = 0;
    }
    return (char*)record;  // src: GUESS (low)
}
