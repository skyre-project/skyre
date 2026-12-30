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
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415bfca0_nameField) == 0x10, "Struct_1415bfca0_nameField layout");
}

namespace {
// Struct_1415bfca0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bfca0_record {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0xF];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char unk40;                // 40
    unsigned char _pad_41[0xF];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0x40];          // 70
    unsigned char unkB0[0x10];          // B0
    unsigned char unkC0[0x8];           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned char unkE0[0x10];          // E0
    unsigned char unkF0[0x1];           // F0 only its address is used: extent unknown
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
    record->unk10 = 0;
    record->unk18 = 0xF;
    record->unk00 = 0;
    record->unk30 = 0;
    record->unk38 = 0xF;
    record->unk20 = 0;
    record->unk50 = 0;
    record->unk58 = 0xF;
    record->unk40 = 0;
    Struct_1415bfca0_nameField* nameField = (Struct_1415bfca0_nameField*)&record->unk60;  // src: GUESS (medium)
    nameField->unk00 = 0;
    nameField->unk08 = 0;
    const char* srcStr = (char*)nameSlot->ownedBuffer;  // src: GUESS (medium)
    const char* nameStr = str_Empty_19;  // src: GUESS (low)
    if (srcStr)
        nameStr = srcStr;
    BSString_Set_0d710(nameField, nameStr, 0);  // BSString::Set
    BSPlatform_ContentVersion_ctor(&record->unk70, 0);  // src: GUESS (low) (BSPlatformRecord ctor)
    BSTArrayHeapAllocator_ctor(&record->unkB0);  // src: GUESS (low)
    BSTArrayBase_ctor(&record->unkC0);  // src: GUESS (low)
    record->unkC8 = 0;
    record->unkD0 = 0;
    record->unkD8 = 0;
    BSTArrayHeapAllocator_ctor(&record->unkE0);  // src: GUESS (low)
    BSTArrayBase_ctor(&record->unkF0);  // src: GUESS (low)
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
