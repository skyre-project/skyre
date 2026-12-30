// name: GHashSet_Add_140d2fc20  // src: GUESS (confidence: high) (Scaleform GHashSetBase::add shape: grows at 5/4 load through sub_140d3a2f0, 0x38-byte entries {next index +0x10 (-2 empty, -1 end), natural index +0x18, 16-byte key +0x20, value +0x30} with the collided entry moved to a free slot)
// Adds {16-byte key, value} (a3) with hash a4 to the table at *a1 (header {count, sizeMask}). An empty natural
// slot takes the entry directly. Otherwise the next free slot (linear probe) receives the entry that sits in the
// natural slot: when that one belongs to the same chain the new entry becomes the chain head linking to it, else
// the squatter is relinked from its own chain and the new entry starts a chain. The value is copy-constructed
// with sub_140d30250 into fresh slots and assigned with sub_140d30b60 over a live one.
#include <string.h>

namespace {
// Struct_140d2fc20_base_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2fc20_base_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140d2fc20_base_el_2) == 0x38, "Struct_140d2fc20_base_el_2 layout");
}

namespace {
// Struct_140d2fc20_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2fc20_base_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140d2fc20_base_el) == 0x38, "Struct_140d2fc20_base_el layout");
}

namespace {
// Struct_140d2fc20_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2fc20_base {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2fc20_base) == 0x10, "Struct_140d2fc20_base layout");
}

namespace {
// Struct_140d2fc20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2fc20_a3 {
    unsigned char _pad_0[0x10];
    unsigned char valueArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2fc20_a3) == 0x18, "Struct_140d2fc20_a3 layout");
}

namespace {
// Struct_140d2fc20_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2fc20_table {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2fc20_table) == 0x10, "Struct_140d2fc20_table layout");
}

extern "C" void GHashSetBase_GHashNode_setRawCapacity(void* a, void* b, unsigned long long n);  // 140d3a2f0
extern "C" long long GArray_GASValue_ctor(void* p, void* q);  // 140d30250
extern "C" long long GArrayBase_GArrayData_assign(void* p, void* q);  // 140d30b60

namespace {
struct Entry {  // 0x38 bytes, laid over table + index * 0x38 (the first 0x10 bytes overlap the header / previous entry tail)
    char pad[0x10];
    long long next;                     // +0x10
    unsigned long long home;            // +0x18
    char key[0x10];                     // +0x20
    char value[8];                      // +0x30
};
}  // namespace

extern "C" void sub_140d2fc20(void** tableRef /* src: GUESS (high) */, void* heapOwner /* src: GUESS (low) */, Struct_140d2fc20_a3* node /* src: GUESS (low) */, unsigned long long hash /* src: GUESS (low) */) {
    void** self = tableRef;
    Struct_140d2fc20_table* table = (Struct_140d2fc20_table*)(*self);
    if (!table) {
        GHashSetBase_GHashNode_setRawCapacity(tableRef, heapOwner, 8);
    } else {
        unsigned long long mask = table->mask;
        if (table->entryCount * 5 > mask * 4 + 4)
            GHashSetBase_GHashNode_setRawCapacity(tableRef, heapOwner, mask * 2 + 2);
    }
    table = (Struct_140d2fc20_table*)(*self);
    unsigned long long home = hash & table->mask;
    ++table->entryCount;
    Struct_140d2fc20_base* base = (Struct_140d2fc20_base*)*self;
    Entry* nat = (Entry*)((Struct_140d2fc20_base_el*)base)[home].unk00;
    long long next = nat->next;
    if (next == -2) {
        nat->next = -1;
        memcpy(nat->key, node, 0x10);
        GArray_GASValue_ctor(nat->value, &node->valueArray);
        nat->home = home;
        return;
    }
    unsigned long long mask = base->mask;
    unsigned long long freeIdx = home;
    do {
        freeIdx = (freeIdx + 1) & mask;
    } while (((Entry*)((Struct_140d2fc20_base_el*)base)[freeIdx].unk00)->next != -2);
    Entry* fresh = (Entry*)((Struct_140d2fc20_base_el*)base)[freeIdx].unk00;
    unsigned long long owner = nat->home;
    if (owner == home) {
        fresh->next = next;
        fresh->home = nat->home;
        memcpy(fresh->key, nat->key, 0x10);
        GArray_GASValue_ctor(fresh->value, nat->value);
        memcpy(nat->key, node, 0x10);
        GArrayBase_GArrayData_assign(nat->value, &node->valueArray);
        nat->next = freeIdx;
    } else {
        long long* link = &((Entry*)((Struct_140d2fc20_base_el*)base)[owner].unk00)->next;
        while ((unsigned long long)*link != home)
            link = &((Entry*)((Struct_140d2fc20_base_el_2*)base)[*link].unk00)->next;
        fresh->next = next;
        fresh->home = nat->home;
        memcpy(fresh->key, nat->key, 0x10);
        GArray_GASValue_ctor(fresh->value, nat->value);
        *link = freeIdx;
        memcpy(nat->key, node, 0x10);
        GArrayBase_GArrayData_assign(nat->value, &node->valueArray);
        nat->next = -1;
    }
    nat->home = home;
}
