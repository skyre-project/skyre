// name: BGSNumericIDIndex::LookupFormIDMapping  // src: GUESS (confidence: medium) (hash-bucket lookup of formId returning mapped value; global-set passthrough; caller is BGSNumericIDI)
// sub_140614dc0: check global set membership for a2, else hash-bucket lookup of a2 in *(a1) table; returns mapped value or 0
#include "global_names.h"  // global names
struct TESDataHandler;

namespace {
// Struct_140614dc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614dc0_self {
    unsigned char _pad_0[0x3C];
    unsigned int capacity;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* sentinel;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* buckets;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140614dc0_self) == 0x60, "Struct_140614dc0_self layout");
}

namespace {
// Struct_140614dc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614dc0_entry {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int mappedID;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140614dc0_entry) == 0x10, "Struct_140614dc0_entry layout");
}
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char* DAT_14219ded8;

extern "C" unsigned int sub_140614dc0(Struct_140614dc0_self* self /* src: GUESS (medium) */, unsigned int formId /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) hash of formId, output of sub_140ce2570
    // formId already in the global set: return it unchanged
    if (TESDataHandler_IsFormIDCreated((TESDataHandler*)g_pTESDataHandler, (char*)(unsigned long long)formId))  // src: GUESS (low)
        return formId;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hash, formId);  // src: GUESS (low)
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) bucket array
    if (!buckets)
        return 0;
    Struct_140614dc0_entry* entry = &((Struct_140614dc0_entry*)buckets)[(unsigned long long)(hash & (self->capacity - 1))];  // src: GUESS (medium) bucket entry
    if (!entry->next)
        return 0;
    while (entry->key != formId) {
        entry = (Struct_140614dc0_entry*)entry->next;
        if ((char*)entry == (char*)self->sentinel)
            return 0;
    }
    return entry->mappedID;
}
