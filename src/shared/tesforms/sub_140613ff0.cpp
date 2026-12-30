// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (hash bucket lookup by key, copies 16-byte value out, unlinks chain entry, bumps count)
// sub_140613ff0 -- hash-map Remove(key, &out): buckets stride 0x20 {key, value[16], next}; unlink, move next-in-chain into bucket slot
#include "types/_nested.h"

namespace {
// Struct_140613ff0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140613ff0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140613ff0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613ff0_entry {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613ff0_entry) == 0x20, "Struct_140613ff0_entry layout");
}

namespace {
// Struct_140613ff0_nextEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613ff0_nextEntry {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613ff0_nextEntry) == 0x20, "Struct_140613ff0_nextEntry layout");
}

namespace {
// Struct_140613ff0_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613ff0_prevEntry {
    unsigned char _pad_0[0x18];
    char* sentinel;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613ff0_prevEntry) == 0x20, "Struct_140613ff0_prevEntry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct B16 {
    char b[16];
};
struct B32 {
    char b[32];
};
}
extern "C" bool sub_140613ff0(clib::BSTScatterTable* self, int* key /* src: GUESS (high) */, char* out /* src: GUESS (medium) receives the 16-byte value */) {
    unsigned hash;  // src: GUESS (medium) hash of key, used for bucket index
    BSCRC32_CRC_4Bytes(&hash, *key);
    if (self->entries != nullptr) {
        Struct_140613ff0_entry* entry = &((Struct_140613ff0_entry*)self->entries)[(unsigned long long)((self->capacity - 1u) & hash)];  // src: GUESS (medium) bucket entry
        if (entry->next != 0) {
            Struct_140613ff0_prevEntry* prevEntry = 0;  // src: GUESS (medium) previous entry in chain
            char** nextSlot;  // src: GUESS (medium) pointer to entry's next field
            do {
                nextSlot = (char**)&entry->next;
                if (*(int*)entry == *key) {
                    *(B16*)out = *(B16*)entry->mappedValue;
                    Struct_140613ff0_nextEntry* nextEntry = (Struct_140613ff0_nextEntry*)*nextSlot;  // src: GUESS (medium) next entry in chain
                    if ((char*)nextEntry == (char*)self->sentinel) {
                        // last entry in chain: relink predecessor to the tail sentinel
                        if (prevEntry != 0) prevEntry->sentinel = (char*)self->sentinel;
                        *nextSlot = 0;
                    } else {
                        *nextSlot = 0;
                        if (nextEntry == 0) {
                            // no successor: clear the bucket and raise invalid-parameter
                            ((unsigned long long*)entry)[0] = 0;
                            *(unsigned long long*)&entry->mappedValue[0] = 0;
                            ((Struct_140613ff0_unk08*)entry->mappedValue)->unk08 = 0;
                            entry->next = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            // pull the successor's contents up into the bucket slot
                            *(B32*)entry = *(B32*)nextEntry;
                        }
                        nextEntry->next = 0;
                    }
                    *(int*)&self->free += 1;
                    return true;
                }
                prevEntry = (Struct_140613ff0_prevEntry*)entry;
                entry = (Struct_140613ff0_entry*)*nextSlot;
            } while (*nextSlot != (char*)self->sentinel);
        }
    }
    return false;
}
