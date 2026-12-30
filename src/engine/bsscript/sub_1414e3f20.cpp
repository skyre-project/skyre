// name: BSScriptHashEntry::BSScriptHashEntry  // src: GUESS (confidence: low) (copy-constructs a 0x50-byte record with unwind cleanup, called from the hash-map insert sub_1414e4c8)
#include "types/Struct_1414e3f20.h"
#include <intrin.h>

namespace {
// Struct_1414e3f20_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3f20_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3f20_unk20) == 0x10, "Struct_1414e3f20_unk20 layout");
}

namespace {
// Struct_1414e3f20_srcRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3f20_srcRecord {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e3f20_srcRecord) == 0x40, "Struct_1414e3f20_srcRecord layout");
}

// Opaque_1414e3f20_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e3f20_extra;

namespace {
// Struct_1414e3f20_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e3f20_record {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* firstShared;                        // 28  src: GUESS (low)
    void* secondShared;                        // 30  src: GUESS (low)
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char unk40[0x8];           // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1414e3f20_record) == 0x50, "Struct_1414e3f20_record layout");
}
// sub_1414e3f20: copy-construct a 0x50-byte record from srcRecord (three BSFixedString slots, scalars, two refcounted
// pointers, a trailing BSFixedString); store extra at +0x48.  Returns the last copy-ctor's result (rax passthrough).
// Retail registers unwind actions (release already-built members) -- reproduced with nested try/catch(...){cleanup;throw;}.
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040: BSFixedString copy
extern "C" void BSFixedString_dtor(void* p);  // 1401c69f0: BSFixedString release
extern "C" void NiPointer_Release_cd250(void* p);  // 1409cd250: refcounted ptr release

extern "C" void** sub_1414e3f20(Struct_1414e3f20_record* record /* src: GUESS (medium) */, Opaque_1414e3f20_extra* extra /* src: GUESS (low) */, void* const* name /* src: GUESS (medium) */, Struct_1414e3f20* srcRecord /* src: GUESS (medium) */) {
    void** result;  // src: GUESS (high) -- returned by the last copy
    BSFixedString_ctor_b1040(record, (void*)name);
    try {
        BSFixedString_ctor_b1040(&record->unk08, srcRecord);
        try {
            BSFixedString_ctor_b1040(&record->unk10, &srcRecord->unk08[0]);
            try {
                record->unk18 = (void*)srcRecord->unk10;
                record->unk20 = srcRecord->unk18;
                record->firstShared = srcRecord->unk20;
                // AddRef on the copied refcounted pointer (refcount at +8)
                if (srcRecord->unk20) _InterlockedIncrement((volatile long*)((Struct_1414e3f20_unk20*)srcRecord->unk20)->refCount);
                try {
                    record->secondShared = srcRecord->unk28;
                    // AddRef on the second refcounted pointer (refcount at +8)
                    if (srcRecord->unk28) _InterlockedIncrement((volatile long*)((Struct_1414e3f20_unk20*)srcRecord->unk28)->refCount);
                    record->unk38 = srcRecord->unk30;
                    record->unk3C = srcRecord->unk34;
                    result = (void**)BSFixedString_ctor_b1040(&record->unk40, ((Struct_1414e3f20_srcRecord*)srcRecord)->unk38);
                } catch (...) {
                    NiPointer_Release_cd250(&record->secondShared);
                    throw;
                }
            } catch (...) {
                NiPointer_Release_cd250(&record->firstShared);
                throw;
            }
        } catch (...) {
            BSFixedString_dtor(&record->unk10);
            throw;
        }
    } catch (...) {
        BSFixedString_dtor(&record->unk08);
        throw;
    }
    record->unk48 = extra;
    return result;
}
