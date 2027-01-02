// name: MarketplaceContentCollection::MarketplaceContentCollection  // src: GUESS (confidence: medium) (initialises the record's strings, version and arrays from a name; callers destroy it with the collection destructor)
// Constructs a 0x100-byte record: three empty std::string-like members (+0x00/+0x20/+0x40), a BSFixedString-style
// name at +0x60 copied from *a2 (or ""), sub-objects at +0x70/+0xb0/+0xe0, then releases the caller's *a2 buffer
// back to the global pool and nulls it.
#include "types/MemoryManager.h"
#include "msvc_std.h"
#include "types/NamedObjectRecord.h"
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSPlatform_ContentVersion_ctor(void* self, int id);  // 140ce7930
extern "C" void Struct_Struct_bf9b0(void* s);  // 1415bf9b0

extern "C" char DAT_141b58020[];

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" char* sub_1415bfca0(NamedObjectRecord* record /* src: GUESS (medium) */, msvc::String* nameSlot /* src: GUESS (medium) */) {
    EhGuard g;
    record->title.size = 0;
    record->title.capacity = 0xF;
    record->title.inlineChars[0] = 0;
    record->description.size = 0;
    record->description.capacity = 0xF;
    record->description.inlineChars[0] = 0;
    record->authorName.size = 0;
    record->authorName.capacity = 0xF;
    record->authorName.inlineChars[0] = 0;
    clib::BSString* const nameField = &record->name;
    nameField->data = nullptr;
    *(unsigned*)&nameField->size = 0;
    const char* srcStr = (char*)nameSlot->heapChars;  // src: GUESS (medium)
    const char* nameStr = str_Empty_19;  // src: GUESS (low)
    if (srcStr)
        nameStr = srcStr;
    BSString_Set_0d710(nameField, nameStr, 0);  // BSString::Set
    BSPlatform_ContentVersion_ctor(&record->versionNumber, 0);  // src: GUESS (low) (BSPlatformRecord ctor)
    BSTArrayHeapAllocator_ctor(&record->images);  // src: GUESS (low)
    BSTArrayBase_ctor(&record->images.size);  // src: GUESS (low)
    record->categories.first = nullptr;
    record->categories.last = nullptr;
    record->categories.endOfBlock = nullptr;
    BSTArrayHeapAllocator_ctor(&record->items);  // src: GUESS (low)
    BSTArrayBase_ctor(&record->items.size);  // src: GUESS (low)
    Struct_Struct_bf9b0(record);  // src: GUESS (low) (Struct_1415bf9b0 ctor)
    char* ownedBuf = (char*)nameSlot->heapChars;  // src: GUESS (medium)
    if (ownedBuf) {
        FreeGameBlock(ownedBuf);  // MemoryManager::Deallocate
        nameSlot->heapChars = 0;
    }
    return (char*)record;  // src: GUESS (low)
}
