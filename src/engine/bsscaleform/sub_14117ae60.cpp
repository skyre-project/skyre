// name: BSScaleform::StringTable::Insert  // src: GUESS (confidence: medium) (open-addressing insert that grows via StringTable::Rebuild, copies key and refcounted value into an )
// sub_14117ae60 -- Scaleform hash-table insert. Entries are 0x28 bytes: next@+0x10 (-2 = empty), home index@+0x18, key@+0x20, refcounted value {obj@+0x28, +0x30}.
// Open-addressing hash-table insert: grow check, probe, displace chain head, copy key + refcounted value pair.
#include "types/Struct_14117ae60.h"
#include "types/Struct_14117acc0.h"
#include "skd_ints.h"

namespace {
// Struct_14117ae60_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14117ae60_entries_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_14117ae60_entries: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14117ae60_entries {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14117ae60_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117ae60_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ae60_unk00) == 0x10, "Struct_14117ae60_unk00 layout");
}

struct GString;

namespace {
// Struct_14117ae60_probeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117ae60_probeEntry {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117ae60_probeEntry) == 0x18, "Struct_14117ae60_probeEntry layout");
}

namespace {
// Struct_14117ae60_keyValuePair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117ae60_keyValuePair {
    unsigned long long valObj;           // 00  src: GUESS (low)
    unsigned long long valPair;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14117ae60_keyValuePair) == 0x10, "Struct_14117ae60_keyValuePair layout");
}

namespace {
// Struct_14117ae60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117ae60_entry {
    unsigned char _pad_0[0x10];
    unsigned long long probe;           // 10  src: GUESS (low)
    unsigned long long headHome;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long valObj;           // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_14117ae60_entry) == 0x38, "Struct_14117ae60_entry layout");
}
extern "C" long long BSScaleformImageLoader_LoadProtocolImage(void*, void*, unsigned long long);  // 14117b660
extern "C" unsigned long long* CallbackEntry_ctor(void*, void*);  // 14117b030
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250

extern "C" unsigned long long sub_14117ae60(Struct_14117acc0* table /* src: GUESS (high) */, Struct_14117acc0* growHint /* src: GUESS (medium) */, Struct_14117ae60_keyValuePair* keyValuePair /* src: GUESS (medium) */, u64 hash /* src: GUESS (high) */) {
    Struct_14117ae60* tableHdr;  // src: GUESS (medium)
    unsigned long long newCapacity;  // src: GUESS (medium)
    unsigned long long capacity;  // src: GUESS (medium)
    unsigned long long slot;  // src: GUESS (medium)
    unsigned long long* entries;  // src: GUESS (medium)
    Struct_14117ae60_entry* entry;  // src: GUESS (medium)
    Struct_14117ae60_keyValuePair* valPair;  // src: GUESS (medium)
    unsigned long long valObj;  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (low) (second word of the stored value pair, also returned)
    unsigned long long probe;  // src: GUESS (medium)
    Struct_14117ae60_probeEntry* probeEntry;  // src: GUESS (medium)
    unsigned long long headHome;  // src: GUESS (medium)
    u64* prevLink;  // src: GUESS (medium)
    unsigned long long next;  // src: GUESS (medium)
    Struct_14117ae60_keyValuePair* val;  // src: GUESS (medium)
    unsigned long long oldVal;  // src: GUESS (medium)

    // Grow when the load factor is too high (or the table is empty).
    tableHdr = (Struct_14117ae60*)table->table;
    if (tableHdr) {
        capacity = tableHdr->sizeMask;
        if (5ULL * tableHdr->unk00 <= 4 * capacity + 4)
            goto LABEL_6;
        newCapacity = 2 * capacity + 2;
    } else {
        newCapacity = 8;
    }
    BSScaleformImageLoader_LoadProtocolImage(table, growHint, newCapacity);
LABEL_6:
    slot = hash & ((Struct_14117ae60_unk00*)table->table)->sizeMask;
    ++((unsigned long long*)table->table)[0];
    entries = (unsigned long long*)table->table;
    entry = (Struct_14117ae60_entry*)&((Struct_14117ae60_entries_el*)entries)[slot];
    if (entry->probe == 0xFFFFFFFFFFFFFFFEULL) {
        // Home slot is empty: write directly.
        entry->probe = 0xFFFFFFFFFFFFFFFFULL;
        GString_ctor_fc640((GString*)((unsigned long long*)entry + 4), (unsigned long long*)keyValuePair->valObj);
        valPair = (Struct_14117ae60_keyValuePair*)keyValuePair->valPair;
        valObj = valPair->valObj;
        if (valObj) {
            RefCountImpl_AddRef((void*)valObj);
            valObj = valPair->valObj;
        }
        entry->valObj = valObj;
        result = valPair->valPair;
        entry->unk30 = result;
    } else {
        // Collision: find a free slot by linear probing.
        probe = slot;
        do {
            probe = ((Struct_14117ae60_entries*)entries)->sizeMask & (probe + 1);
            probeEntry = (Struct_14117ae60_probeEntry*)&((Struct_14117ae60_entries_el*)entries)[probe];
        } while (probeEntry->nextInChain != 0xFFFFFFFFFFFFFFFEULL);
        headHome = entry->headHome;
        if (headHome == slot) {
            // Occupant belongs to its home slot: move it to the free slot and take over this one.
            CallbackEntry_ctor(&probeEntry->nextInChain, &entry->probe);
            GString_assign_fd1f0((unsigned long long*)entry + 4, (unsigned long long*)keyValuePair->valObj);
            val = (Struct_14117ae60_keyValuePair*)keyValuePair->valPair;
            if (val->valObj)
                RefCountImpl_AddRef((void*)val->valObj);
            oldVal = entry->valObj;
            if (oldVal)
                RefCountImpl_Release((void*)oldVal);
            entry->valObj = val->valObj;
            result = val->valPair;
            entry->unk30 = result;
            entry->probe = probe;
        } else {
            // Occupant is out of its home chain: unlink it, relocate it, and take this slot.
            prevLink = entries + 5 * headHome + 2;
            for (next = *prevLink; *prevLink != slot; next = *prevLink)
                prevLink = entries + 5 * next + 2;
            CallbackEntry_ctor(&probeEntry->nextInChain, &entry->probe);
            *prevLink = probe;
            GString_assign_fd1f0((unsigned long long*)entry + 4, (unsigned long long*)keyValuePair->valObj);
            val = (Struct_14117ae60_keyValuePair*)keyValuePair->valPair;
            if (val->valObj)
                RefCountImpl_AddRef((void*)val->valObj);
            oldVal = entry->valObj;
            if (oldVal)
                RefCountImpl_Release((void*)oldVal);
            entry->valObj = val->valObj;
            result = val->valPair;
            entry->unk30 = result;
            entry->probe = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    entry->headHome = slot;
    return result;
}
