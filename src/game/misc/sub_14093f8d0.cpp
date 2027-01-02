// name: BSTSmallArray<LoadedInventoryModel,7>::DestroyItems  // src: GUESS (confidence: medium) (from index for count, releases each loaded model's node and its created potion; used on Inventory3DManager::loadedModels)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/AlchemyItem.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14093f8d0_items_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093f8d0_items_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14093f8d0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093f8d0_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}
struct AlchemyItem;

// sub_14093f8d0: walk a count of 0x20-byte entries, release refcounted slot at +0x10 and call sub_14063f650 on matching names.
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_DecrementRef(void* owner, AlchemyItem* form);  // 14063f650
extern "C" long long DAT_14219e588;

extern "C" void sub_14093f8d0(clib::BV_Inventory3DManager_loadedModels* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    char* items;  // src: GUESS (medium)
    if (container->unk00 >= 0)
        items = (char*)container->unk08;
    else
        items = (char*)&container->unk08;
    long long* entry = (long long*)&((Struct_14093f8d0_items_el*)items)[(unsigned long long)index];  // src: GUESS (medium)
    if (count) {
        unsigned int remaining = count;  // src: GUESS (medium)
        do {
            // slot at +0x10 is a refcounted pointer; drop our reference when it hits zero
            volatile signed __int32* refCounted = (volatile signed __int32*)((Struct_14093f8d0_entry*)entry)->unk10;  // src: GUESS (medium)
            if (refCounted && _InterlockedExchangeAdd((volatile long*)(refCounted + 2), -1) == 1)
                ((NiRefObject*)refCounted)->DeleteThis();
            AlchemyItem* name = (AlchemyItem*)entry[0];  // src: GUESS (medium)
            // name is accepted by sub_1401e6010 and starts with '.' at +0x1a
            if (name && TESForm_IsCreated((char*)name) && *((char*)&name->formType) == 0x2e)
                BGSCreatedObjectManager_DecrementRef((void*)BGSCreatedObjectManager_pInstance, name);
            entry += 4;
            --remaining;
        } while (remaining);
    }
}
