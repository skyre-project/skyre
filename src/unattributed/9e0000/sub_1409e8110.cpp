// name: InventoryEventFilter::IsFormInFilterLists  // src: GUESS (confidence: medium) (checks two forms against a hash set, then scans BGSListForm entries type 0x5b via GetItemIndex; call)
// sub_1409e8110: hash-set lookup of a[0x14] keys followed by an entry-array scan with type checks; returns bool.
#include "types/BGSListForm.h"
#include "types/TESForm.h"
struct TESForm;

namespace {
// Struct_1409e8110_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e8110_cursor {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8110_cursor) == 0x10, "Struct_1409e8110_cursor layout");
}

namespace {
struct Struct_1409e8110_entry;
struct Struct_1409e8110_entry2;
}

namespace {
// Struct_1409e8110_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e8110_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1409e8110_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8110_entry) == 0x10, "Struct_1409e8110_entry layout");
}

namespace {
// Struct_1409e8110_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e8110_entry2 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1409e8110_entry2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8110_entry2) == 0x10, "Struct_1409e8110_entry2 layout");
}

namespace {
// Struct_1409e8110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409e8110_self {
    unsigned char _pad_0[0x14];
    unsigned int capacity;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* sentinel;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* bucket;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xC];
    unsigned int entryCapacity;  // 44  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    void* entryBegin;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e8110_self) == 0x68, "Struct_1409e8110_self layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" char sub_1409e8110(Struct_1409e8110_self* self /* src: GUESS (medium) */, TESForm* keyForm /* src: GUESS (low) */, TESForm* altForm /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (medium)
    unsigned formID1;  // src: GUESS (medium)
    unsigned formID2;  // src: GUESS (medium)
    char* bucket;  // src: GUESS (medium)
    Struct_1409e8110_entry* entry;  // src: GUESS (medium)
    char* bucket2;  // src: GUESS (medium)
    Struct_1409e8110_entry2* entry2;  // src: GUESS (medium)
    char* entryBegin;  // src: GUESS (medium)
    Struct_1409e8110_cursor* cursor;  // src: GUESS (medium)
    char* entryEnd;  // src: GUESS (medium)
    char* scanEnd;  // src: GUESS (medium)
    BGSListForm* lookedUp;  // src: GUESS (medium)
    BGSListForm* lookedUpCopy;  // src: GUESS (medium)
    char done;  // src: GUESS (medium)
    bool found;  // src: GUESS (medium)
    bool found2;  // src: GUESS (medium)
    int keepScanning;  // src: GUESS (medium)
    if (!keyForm) {
        if (!altForm)
            return 0;
        goto LABEL_9;
    }
    formID1 = keyForm->formID;
    BSCRC32_CRC_4Bytes(&hash, formID1);
    bucket = (char*)self->bucket;
    if (bucket) {
        entry = &((Struct_1409e8110_entry*)bucket)[(unsigned long long)(hash & (self->capacity - 1))];
        if (entry->next) {
            while (entry->key != formID1) {
                entry = entry->next;
                if ((char*)entry == (char*)self->sentinel)
                    goto LABEL_8;
            }
            return 1;
        }
    }
LABEL_8:
    if (altForm)
        goto LABEL_9;
    goto LABEL_13;
LABEL_9:
    formID2 = altForm->formID;
    BSCRC32_CRC_4Bytes(&hash, formID2);
    bucket2 = (char*)self->bucket;
    if (bucket2) {
        entry2 = &((Struct_1409e8110_entry2*)bucket2)[(unsigned long long)(hash & (self->capacity - 1))];
        if (entry2->next) {
            while (entry2->key != formID2) {
                entry2 = entry2->next;
                if ((char*)entry2 == (char*)self->sentinel)
                    goto LABEL_13;
            }
            return 1;
        }
    }
LABEL_13:
    entryBegin = (char*)self->entryBegin;
    cursor = 0;
    found = 0;
    entryEnd = 0;
    keepScanning = 1;
    if (entryBegin) {
        cursor = (Struct_1409e8110_cursor*)entryBegin;
        entryEnd = entryBegin + 0x10ULL * self->entryCapacity;
        done = 0;
        do {
            if ((char*)cursor >= entryEnd)
                break;
            if (cursor->next)
                done = 1;
            else
                ++cursor;
        } while (!done);
        scanEnd = entryBegin + 0x10ULL * self->entryCapacity;
    } else {
        scanEnd = 0;
    }
    while ((char*)cursor != scanEnd) {
        if (!keepScanning)
            break;
        lookedUp = (BGSListForm*)TESForm_GetFormByNumericID(*(unsigned*)cursor);
        lookedUpCopy = lookedUp;
        found2 = found;
        if (!found && lookedUp && lookedUp->formType == 0x5b) {
            found = (keyForm && (int)lookedUp->GetItemIndex(keyForm) >= 0) || (altForm && (int)lookedUpCopy->GetItemIndex(altForm) >= 0);  // src: GUESS (low)
            found2 = found;
        }
        keepScanning = !found2;
        do
            ++cursor;
        while ((char*)cursor < entryEnd && !cursor->next);
    }
    return found;  // src: GUESS (low)
}
