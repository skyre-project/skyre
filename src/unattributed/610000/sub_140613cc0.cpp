// name: BSScatterTable::Lookup  // src: GUESS (confidence: medium) (hashes u32 key, walks 32-byte bucket chain to sentinel at self+0x18, copies 16-byte payload on hit)
// sub_140613cc0 -- lookup `*pkey` (u32) in a 32-byte-entry scatter table (entries @+0x28, mask base @+0xc, sentinel @+0x18); on hit copy the 16-byte payload to *out.
#include "types/_nested.h"

namespace {
// Struct_140613cc0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613cc0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140613cc0_entry_2) == 0x10, "Struct_140613cc0_entry_2 layout");
}

namespace {
struct Struct_140613cc0_entry;
}

namespace {
// Struct_140613cc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613cc0_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x14];
    Struct_140613cc0_entry* unk18;  // 18
};
static_assert(sizeof(Struct_140613cc0_entry) == 0x20, "Struct_140613cc0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
namespace {
struct V16 {
    unsigned long long a, b;
};
}
extern "C" bool sub_140613cc0(clib::BSTScatterTable* self, int* pkey, unsigned long long* out) {
    unsigned hash;  // src: GUESS (medium) hashed key returned by sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, *pkey);
    bool ok = false;
    char* entries = (char*)self->entries;  // src: GUESS (medium) bucket array base
    if (entries != 0) {
        Struct_140613cc0_entry* entry = &((Struct_140613cc0_entry*)entries)[(unsigned long long)(((self->capacity) - 1) & hash)];  // src: GUESS (medium) first entry in bucket
        if (entry->unk18 != nullptr) {
            // walk the chain until the key matches or we loop back to the sentinel
            while (entry->unk00 != *pkey) {
                entry = entry->unk18;
                if ((char*)entry == (char*)self->sentinel) return false;
            }
            *(V16*)out = *(V16*)((Struct_140613cc0_entry_2*)entry)->unk08;
            ok = true;
        }
    }
    return ok;
}
