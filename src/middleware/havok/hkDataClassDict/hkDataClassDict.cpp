// hkDataClassDict: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataClassDict.h
#include "types/hkDataClassDict.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkPooledAllocator.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140c60ed0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c60ed0_cur {
    unsigned char _pad_0[0x28];
    unsigned long long parent;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x18];
    unsigned int memberCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c60ed0_cur) == 0x50, "Struct_140c60ed0_cur layout");
}
namespace {
// Struct_140c62960_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c62960_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c62960_unk00) == 0x28, "Struct_140c62960_unk00 layout");
}
namespace {
struct Struct_140c62960_allocator;
}
// Opaque_140c62960_prevRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c62960_prevRef;
namespace {
// Struct_140c62960_allocator: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c62960_allocator {
    Struct_140c62960_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140c62960_allocator) == 0x8, "Struct_140c62960_allocator layout");
}
namespace {
// Struct_140c62960_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c62960_owner {
    unsigned char _pad_0[0x18];
    Struct_140c62960_allocator* allocator;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c62960_owner) == 0x20, "Struct_140c62960_owner layout");
}
namespace {
// Struct_140c62960_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c62960_item {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    int entryCount;                          // 10  src: GUESS (medium)
    int itemCapacity;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140c62960_item) == 0x18, "Struct_140c62960_item layout");
}
namespace {
// Struct_140c62960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkDataClassDict at the same offsets
struct Struct_140c62960_self {
    unsigned char _pad_0[0x10];
    Struct_140c62960_owner* world;      // 10
    void* ref;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* enums;                        // 30
    int enumsSize;                          // 38
    int enumsCapacityAndFlags;                          // 3C
    void* memberInfo;                        // 40
    int memberInfoSize;                          // 48
    int memberInfoCapacityAndFlags;                          // 4C
};
static_assert(sizeof(Struct_140c62960_self) == 0x50, "Struct_140c62960_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" char DAT_1420c8b40[];
extern "C" unsigned int DAT_14325a844;

// sub_140c60ed0  name: hkDataClassDict::getNumMembers  // src: LE_MAP (?getNumMembers@hkDataClassDict@@UBEHXZ, matched by vtable slot 0x9 of hkDataClassDict)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c60ed0: sums +0x48 dword across a +0x28 linked list starting from self
uint32_t hkDataClassDict::getNumMembers_140c60ed0() {
    SKD_FN(140c60ed0);
    const Struct_140c60ed0_cur* self = (const Struct_140c60ed0_cur*)this;
    const Struct_140c60ed0_cur* cur = (Struct_140c60ed0_cur*)self->parent;
    uint32_t sum = self->memberCount;
    while (cur) {
        sum += (const uint32_t)cur->memberCount;
        cur = (Struct_140c60ed0_cur*)cur->parent;
    }
    return sum;
}

// sub_140c62960  name: hkDataClassDict::selfDestruct  // src: LE_MAP (?selfDestruct@hkDataClassDict@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Teardown of a1's three owned arrays (vtable free + TLS allocator), then resets a1+0x18 to the static singleton.
void hkDataClassDict::selfDestruct() {
    SKD_FN(140c62960);
    Struct_140c62960_self* self /* src: GUESS (high) */ = (Struct_140c62960_self*)this;
    typedef void (*FreeFn)(void*, void*, unsigned int);
    Struct_140c62960_owner* owner = self->world;  // src: GUESS (medium)
    char* entries = (char*)self->memberInfo;  // src: GUESS (medium)
    Struct_140c62960_allocator* allocator = owner->allocator;  // src: GUESS (medium)
    int lastIndex = self->memberInfoSize - 1;  // src: GUESS (medium)
    s64 index64 = lastIndex;  // src: GUESS (medium)
    if (lastIndex >= 0) {
        char** entry = &((char**)entries)[(lastIndex + 4LL * lastIndex + 1)];  // src: GUESS (medium)
        do {
            if (*entry)
                hkReferencedObject_RemoveReference((RefObj*)*entry);
            *entry = 0;
            entry += -5;
            --index64;
        } while (index64 >= 0);
    }
    int allocFlags = self->memberInfoCapacityAndFlags;  // src: GUESS (medium)
    self->memberInfoSize = 0;
    // free the 0x28-byte entry array via the allocator's vtable slot 4
    if (allocFlags >= 0)
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)allocator)->bufFree)(allocator, self->memberInfo, 0x28u * ((unsigned int)allocFlags & 0x3fffffffu));
    self->memberInfo = 0;
    self->memberInfoCapacityAndFlags = 0x80000000;
    int i = 0;  // src: GUESS (medium)
    if (self->enumsSize > 0) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            Struct_140c62960_item* item = (Struct_140c62960_item*)*(char**)((char*)self->enums + offset);  // src: GUESS (medium)
            int itemCapacity = item->itemCapacity;  // src: GUESS (medium)
            item->entryCount = 0;
            if (itemCapacity >= 0)
                ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)allocator)->bufFree)(allocator, item->entries, 0x10u * ((unsigned int)itemCapacity & 0x3fffffffu));
            item->entries = 0;
            item->itemCapacity = 0x80000000;
            if (item) {
                hkPooledAllocator* memAllocator = *(hkPooledAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) [retyped memAllocator -> hkPooledAllocator: GUESS (confidence: medium), read off the code]
                memAllocator->blockFree(item, 0x18);
            }
            ++i;
            offset += 8;
        } while (i < self->enumsSize);
    }
    int handleCapacity = self->enumsCapacityAndFlags;  // src: GUESS (medium)
    self->enumsSize = 0;
    if (handleCapacity >= 0)
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)allocator)->bufFree)(allocator, self->enums, 8u * ((unsigned int)handleCapacity & 0x3fffffffu));
    self->enums = 0;
    self->enumsCapacityAndFlags = 0x80000000;
    hkReferencedObject_AddReference(g_InternedStringRefCounted);
    Opaque_140c62960_prevRef* prevRef = (Opaque_140c62960_prevRef*)self->ref;  // src: GUESS (medium)
    if (prevRef)
        hkReferencedObject_RemoveReference((RefObj*)prevRef);
    self->ref = g_InternedStringRefCounted;
}
