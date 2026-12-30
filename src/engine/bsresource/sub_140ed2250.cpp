// name: BSResource::`anonymous namespace'::ExtensionToDB::GetDB  // src: FO4_PDB (?GetDB@ExtensionToDB@?A0x91044a15@BSResource@@QEAA_NIAEAPEAVIEntryDB@3@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 4.5 above the next one)
// Registry lookup: under the registry lock (+4; sub_140ce3250 / sub_140ce3510) find `key` in the
// chained hash table (entries of 0x18 bytes at +0xc30: {u32 key, +8 value, +0x10 next}; bucket = key & (count-1)
// with count at +0x1c; end sentinel at +0x28). On a hit store the value to *out and return true.
#include "types/Struct_140ece880.h"
#include "field_spin_array_push_erase.h"

namespace {
// Struct_140ed2250_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed2250_out {
    void* database;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed2250_out) == 0x8, "Struct_140ed2250_out layout");
}

namespace {
// Struct_140ed2250_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed2250_entry {
    unsigned int extension;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* database;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed2250_entry) == 0x18, "Struct_140ed2250_entry layout");
}

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510

namespace {
struct RegLock {
    void* p;
    __forceinline RegLock(void* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~RegLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" bool sub_140ed2250(Struct_140ece880* self /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */, Struct_140ed2250_out* out /* src: GUESS (high) */) {
    RegLock lk((char*)&self->unk04);  // registry lock guards the whole lookup
    bool found = false;  // src: GUESS (high)
    char* buckets = (char*)self->unkC30;  // src: GUESS (medium)
    if (buckets) {
        // bucket index = key & (count - 1); count is a power of two
        Struct_140ed2250_entry* entry = (Struct_140ed2250_entry*)(buckets + 0x18 * (size_t)(key & (self->unk1C - 1)));  // src: GUESS (medium)
        for (bool atEnd = entry->next == nullptr; !atEnd; atEnd = ((char*)entry == (char*)self->endMarker)) {
            if (entry->extension == key) {
                out->database = entry->database;
                found = true;
                break;
            }
            entry = (Struct_140ed2250_entry*)entry->next;
        }
    }
    return found;
}
