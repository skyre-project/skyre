// name: MarketplaceContentCollection::MarketplaceContentCollection  // src: GUESS (confidence: medium) (initialises the record's strings, version and arrays from a name; callers destroy it with the collection destructor)
// Constructs a 0x100-byte record: three empty std::string-like members (+0x00/+0x20/+0x40), a BSFixedString-style
// name at +0x60 copied from *a2 (or ""), sub-objects at +0x70/+0xb0/+0xe0, then releases the caller's *a2 buffer
// back to the global pool and nulls it.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bfca0_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bfca0_nameSlot {
    void* ownedBuffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415bfca0_nameSlot) == 0x8, "Struct_1415bfca0_nameSlot layout");
}

namespace {
// Struct_1415bfca0_nameField: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bfca0_nameField {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415bfca0_nameField) == 0x10, "Struct_1415bfca0_nameField layout");
}

namespace {
// Struct_1415bfca0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bfca0_record {
    unsigned char firstBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_1[0xF];
    unsigned long long firstLength;           // 10  src: GUESS (medium)
    unsigned long long firstCapacity;           // 18  src: GUESS (medium)
    unsigned char secondBuffer;                // 20  src: GUESS (low)
    unsigned char _pad_21[0xF];
    unsigned long long secondLength;           // 30  src: GUESS (medium)
    unsigned long long secondCapacity;           // 38  src: GUESS (medium)
    unsigned char thirdBuffer;                // 40  src: GUESS (low)
    unsigned char _pad_41[0xF];
    unsigned long long thirdLength;           // 50  src: GUESS (medium)
    unsigned long long thirdCapacity;           // 58  src: GUESS (medium)
    unsigned char name[0x10];          // 60  src: GUESS (medium)
    unsigned char contentVersion[0x40];          // 70  src: GUESS (medium)
    unsigned char firstArrayAllocator[0x10];          // B0  src: GUESS (low)
    unsigned char firstArraySize[0x8];           // C0  src: GUESS (low)
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned char secondArrayAllocator[0x10];          // E0  src: GUESS (low)
    unsigned char secondArraySize[0x1];           // F0 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1415bfca0_record) == 0xF8, "Struct_1415bfca0_record layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSPlatform_ContentVersion_ctor(void* self, int id);  // 140ce7930
extern "C" void Struct_Struct_bf9b0(void* s);  // 1415bf9b0

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" char* sub_1415bfca0(Struct_1415bfca0_record* record /* src: GUESS (medium) */, Struct_1415bfca0_nameSlot* nameSlot /* src: GUESS (medium) */) {
    EhGuard g;
    record->firstLength = 0;
    record->firstCapacity = 0xF;
    record->firstBuffer = 0;
    record->secondLength = 0;
    record->secondCapacity = 0xF;
    record->secondBuffer = 0;
    record->thirdLength = 0;
    record->thirdCapacity = 0xF;
    record->thirdBuffer = 0;
    Struct_1415bfca0_nameField* nameField = (Struct_1415bfca0_nameField*)&record->name;  // src: GUESS (medium)
    nameField->chars = 0;
    nameField->unk08 = 0;
    const char* srcStr = (char*)nameSlot->ownedBuffer;  // src: GUESS (medium)
    const char* nameStr = str_Empty_19;  // src: GUESS (low)
    if (srcStr)
        nameStr = srcStr;
    BSString_Set_0d710(nameField, nameStr, 0);  // BSString::Set
    BSPlatform_ContentVersion_ctor(&record->contentVersion, 0);  // src: GUESS (low) (BSPlatformRecord ctor)
    BSTArrayHeapAllocator_ctor(&record->firstArrayAllocator);  // src: GUESS (low)
    BSTArrayBase_ctor(&record->firstArraySize);  // src: GUESS (low)
    record->unkC8 = 0;
    record->unkD0 = 0;
    record->unkD8 = 0;
    BSTArrayHeapAllocator_ctor(&record->secondArrayAllocator);  // src: GUESS (low)
    BSTArrayBase_ctor(&record->secondArraySize);  // src: GUESS (low)
    Struct_Struct_bf9b0(record);  // src: GUESS (low) (Struct_1415bf9b0 ctor)
    char* ownedBuf = (char*)nameSlot->ownedBuffer;  // src: GUESS (medium)
    if (ownedBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
        MemoryManager_Instance_cbuffer.Deallocate(ownedBuf, false);  // MemoryManager::Deallocate
        nameSlot->ownedBuffer = 0;
    }
    return (char*)record;  // src: GUESS (low)
}
