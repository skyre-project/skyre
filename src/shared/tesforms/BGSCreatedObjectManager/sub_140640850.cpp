// name: BGSCreatedObjectManager::FindOrCreateCreatedObject  // src: GUESS (confidence: medium) (searches container by argument match, bumps refcount if found, else calls factory and inserts)
#include "types/Struct_140640850.h"
#include "types/Effect.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/EnchantmentItem.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Effect;

namespace {
// Struct_140640850_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140640850_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140640850_unk00_el) == 0x28, "Struct_140640850_unk00_el layout");
}

// Opaque_140640850_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140640850_found;

namespace {
// Struct_140640850_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140640850_entry {
    unsigned char _pad_0[0x58];
    void* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140640850_entry) == 0x70, "Struct_140640850_entry layout");
}

namespace {
// Struct_140640850_argList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140640850_argList {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140640850_argList) == 0x18, "Struct_140640850_argList layout");
}

namespace {
// Struct_140640850_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140640850_slot {
    long long created;                    // 00  src: GUESS (low)
    unsigned int useCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140640850_slot) == 0x10, "Struct_140640850_slot layout");
}

extern "C" bool EffectItem_Compare(Effect* a, const Effect* b);  // 140148680
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dba60[];
extern "C" char DAT_1420dc380[];
extern "C" char DAT_1417e16e8[];

extern "C" EnchantmentItem* sub_140640850(clib::BSTArray<void>* container /* src: GUESS (medium) */,
                                          Struct_140640850* argList /* src: GUESS (medium) */,
                                          __int64 (*createFn)(char*, unsigned int) /* src: GUESS (medium) */,
                                          bool flag /* src: GUESS (low) */) {
    __int64 (*factory)(char*, unsigned int) = createFn;  // src: GUESS (medium) factory callback copy
    unsigned index = 0;  // src: GUESS (medium) loop index over container entries
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (medium) matching entry slot, -1 if none
    unsigned count = container->size;  // src: GUESS (medium) entry count
    Struct_140640850_entry* entry;  // src: GUESS (medium) current container entry
    unsigned keyCount;  // src: GUESS (medium) argument count of argList
    bool match;  // src: GUESS (medium) all arguments matched so far
    u64 i;  // src: GUESS (medium) argument loop index
    Effect* otherArg;  // src: GUESS (low) entry argument for comparison
    Opaque_140640850_found* found = 0;  // src: GUESS (medium) result of the lookup call
    EnchantmentItem* created;  // src: GUESS (medium) value returned by createFn [retyped created -> EnchantmentItem: GUESS (confidence: low), read off the code]
    unsigned newIndex;  // src: GUESS (medium) slot returned by insert
    Struct_140640850_slot* slot;  // src: GUESS (medium) address of the inserted entry
    void* insertArgs[3];  // src: GUESS (low) argument block for insert

    if (!count)
        goto LABEL_15;
    for (;;) {
        entry = (Struct_140640850_entry*)*(char**)((char*)container->data + ((unsigned long long)index << 4));
        if (entry) {
            keyCount = argList->unk10;
            if (keyCount == entry->effectCount)
                break;
        }
    LABEL_11:
        ++index;
        count = container->size;
        if (index >= count)
            goto LABEL_14;
    }
    match = true;
    i = 0;
    if (keyCount) {
        while (match) {
            if ((unsigned)i >= entry->effectCount)
                otherArg = 0;
            else
                otherArg = (Effect*)((char**)entry->effects)[i];
            match = EffectItem_Compare((Effect*)((Struct_140640850_unk00_el*)argList->unk00)[(unsigned)i].unk00, otherArg) == 0;
            i = (unsigned)(i + 1);
            if ((unsigned)i >= argList->unk10) {
                if (match)
                    goto LABEL_13;
                goto LABEL_11;
            }
        }
        goto LABEL_11;
    }
LABEL_13:
    foundIndex = index;
    count = container->size;
LABEL_14:
    factory = createFn;
LABEL_15:
    if (foundIndex < count &&
        (found = (Opaque_140640850_found*)RTDynamicCast_a97da(*(void**)((char*)container->data + ((unsigned long long)foundIndex << 4)),
                                                              0,
                                                              MagicItem_TypeDescriptor,
                                                              EnchantmentItem_TypeDescriptor,
                                                              0)) != 0) {
        ++*(unsigned*)((char*)container->data + ((unsigned long long)foundIndex << 4) + 8);
    } else {
        created = (EnchantmentItem*)factory((char*)argList, flag);
        insertArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        insertArgs[1] = container;
        newIndex = BSTArrayBase_AddUninitialized(&container->size, insertArgs, container->capacity, 0x10);
        if (newIndex != 0xFFFFFFFF) {
            slot = (Struct_140640850_slot*)((long long)container->data + ((unsigned long long)newIndex << 4));
            slot->created = (long long)created;
            slot->useCount = 1;
        }
        return created;  // src: GUESS (low)
    }
    return (EnchantmentItem*)found;
}
