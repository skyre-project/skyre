// name: InitRecordFromEntryArray  // src: GUESS (confidence: low) (sets id and name, zeroes two BSTArrays, copies 0x40-byte entries via ReserveSlot; owner class unclea)
// sub_1405f3200: init record (id, name, two BSTArrays) and copy 0x40-byte entries from a5 array.
#include "global_names.h"  // global names

namespace {
// Struct_1405f3200_nameField: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3200_nameField {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f3200_nameField) == 0x10, "Struct_1405f3200_nameField layout");
}

namespace {
// Struct_1405f3200_srcArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3200_srcArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405f3200_srcArray) == 0x18, "Struct_1405f3200_srcArray layout");
}

namespace {
// Struct_1405f3200_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3200_record {
    int entryId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: GUESS (medium)
    int flags;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* documents;                        // 38  src: GUESS (medium)
    unsigned int documentCapacity;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned documentCount;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3200_record) == 0x50, "Struct_1405f3200_record layout");
}
struct IAllocatorFunctor;
struct BSStr;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSPlatform_BSLegalDocument_ctor(void* dst, const void* src);  // 14125c3c0

extern "C" char* sub_1405f3200(Struct_1405f3200_record* record /* src: GUESS (medium) */, int id /* src: GUESS (medium) */,
                               const char* name /* src: GUESS (medium) */, int flags /* src: GUESS (low) */,
                               Struct_1405f3200_srcArray* srcArray /* src: GUESS (medium) */) {
    try {
        record->entryId = id;
        Struct_1405f3200_nameField* nameField = (Struct_1405f3200_nameField*)&record->name;  // src: GUESS (low) (string field at +8)
        nameField->text = 0;
        nameField->unk08 = 0;
        BSString_Set_0d710(nameField, name, 0);  // BSString::Set
        record->flags = flags;
        record->unk28 = 0;
        record->unk30 = 0;
        BSTArrayHeapAllocator_ctor(&record->documents);  // src: GUESS (low)
        BSTArrayBase_ctor(&record->documentCount);  // src: GUESS (low)
        void* ctorArgs[2];  // src: GUESS (low) (argument pair for array init)
        ctorArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        ctorArgs[1] = &record->documents;
        BSTArrayBase_InitialReserve(&record->documentCount, ctorArgs, srcArray->count, 0x40);  // src: GUESS (low)
        ctorArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned srcCount = srcArray->count;  // src: GUESS (medium) (entry count)
        if (srcCount) {
            char* srcCur = (char*)srcArray->entries;  // src: GUESS (medium) (first entry)
            char* srcEnd = srcCur + ((unsigned long long)srcCount << 6);  // src: GUESS (medium) (one past last)
            if (srcCur != srcEnd) {
                do {
                    void* addArgs[2];  // src: GUESS (low) (argument pair for append)
                    addArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    addArgs[1] = &record->documents;
                    unsigned slot = BSTArrayBase_AddUninitialized(&record->documentCount, addArgs,  // BSTArrayBase::ReserveSlot
                                                                  record->documentCapacity, 0x40);  // src: GUESS (medium) (returned index)
                    addArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slot != 0xFFFFFFFF)
                        BSPlatform_BSLegalDocument_ctor((char*)record->documents + ((unsigned long long)slot << 6), srcCur);  // src: GUESS (low)
                    srcCur += 0x40;
                } while (srcCur != srcEnd);
            }
        }
        return (char*)record;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
