// name: GHashSet_FindIndexByResolvedKey_140d1be50  // src: GUESS (confidence: medium) (Scaleform GHashSetBase::findIndexAlt shape: chained table of 0x28-byte entries {next, value, ...} after a 0x10 header, natural hash = value+0x14 & mask; equality compares the lazily resolved pointer at +8 of the node (sub_140d0aa20 resolves it))
// Looks a key up in a Scaleform hash set. self -> table {count, sizeMask, entries[]}; entry i at table + 0x10 +
// i * 0x28 = {next index (-2 empty, -1 end), node pointer}. The key is a handle whose node gives the hash at +0x14.
// Returns the entry index, or -1.

namespace {
// Struct_140d1be50_key: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1be50_key {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d1be50_140d1be50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1be50_140d1be50 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d1be50_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1be50_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1be50_unk08) == 0x18, "Struct_140d1be50_unk08 layout");
}

namespace {
// Struct_140d1be50_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1be50_table {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1be50_table) == 0x10, "Struct_140d1be50_table layout");
}

namespace {
// Struct_140d1be50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1be50_entry {
    long long index;                    // 00  src: GUESS (low)
    long long key;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1be50_entry) == 0x10, "Struct_140d1be50_entry layout");
}

namespace {
// Struct_140d1be50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1be50_node {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1be50_node) == 0x18, "Struct_140d1be50_node layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" long long sub_140d1be50(void* self, void* key) {
    Struct_140d1be50_table* table = (Struct_140d1be50_table*)*(char**)self;
    if (!table)
        return -1;
    unsigned long long mask = table->mask;
    unsigned long long home = (unsigned long long)*(unsigned*)&((Struct_140d1be50_key*)(**(char***)key))->hashValue & mask;
    long long index = home;
    Struct_140d1be50_entry* entry = (Struct_140d1be50_entry*)(&((unsigned long long*)table)[5 * home + 2]);
    if (entry->index == -2)
        return -1;
    if (((unsigned long long)((Struct_140d1be50_unk08*)entry->key)->hashValue & mask) != home)
        return -1;
    for (;;) {
        Struct_140d1be50_node* node = (Struct_140d1be50_node*)entry->key;
        if (((unsigned long long)node->hashValue & table->mask) == home) {
            char** k = *(char***)key;
            if (node->lowercaseNode == 0) {
                GASString_ResolveLowercase_Impl((unsigned long long*)node);
                node = (Struct_140d1be50_node*)entry->key;
            }
            if (((Struct_140d1be50_140d1be50*)(*k))->lowercaseNode == node->lowercaseNode)
                return index;
        }
        index = entry->index;
        if (index == -1)
            return -1;
        table = (Struct_140d1be50_table*)*(char**)self;
        entry = (Struct_140d1be50_entry*)(&((unsigned long long*)table)[5 * index + 2]);
    }
}
