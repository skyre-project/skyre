// name: HashMap::FindOrInsert  // src: GUESS (confidence: medium) (hashes a string key, probes buckets comparing keys, inserts via HashMap::Insert on miss, refreshes f)
// sub_140e748f0: hashed string-key table find; on hit refresh entry fields, else insert via sub_140e73fa0
#include "types/Struct_140e73fa0.h"
#include "types/Struct_140e743f0.h"
#include "skd_ints.h"

namespace {
// Struct_140e748f0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e748f0_unk10_el {
    unsigned char chainEntry[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e748f0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e748f0_buckets_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140e748f0_buckets_el) == 0x30, "Struct_140e748f0_buckets_el layout");
}

namespace {
// Struct_140e748f0_key_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e748f0_key_entry {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e748f0_key_entry) == 0x10, "Struct_140e748f0_key_entry layout");
}

namespace {
// Struct_140e748f0_buckets: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e748f0_buckets {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e748f0_buckets) == 0x18, "Struct_140e748f0_buckets layout");
}

namespace {
// Struct_140e748f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e748f0_slot {
    unsigned char _pad_0[0x20];
    unsigned long long keyString;           // 20  src: GUESS (medium)
    unsigned long long mappedString;           // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140e748f0_slot) == 0x40, "Struct_140e748f0_slot layout");
}

namespace {
// Struct_140e748f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e748f0_entry {
    long long index;                    // 00  src: GUESS (low)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned long long keyString;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e748f0_entry) == 0x18, "Struct_140e748f0_entry layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* p, unsigned long long h, unsigned long long seed);  // 140cfe240
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long HashMap_Insert_73fa0(void* a, void* b, void* c, unsigned long long h);  // 140e73fa0

extern "C" unsigned long long sub_140e748f0(Struct_140e743f0* table_owner /* src: GUESS (low) */, u64* key_handle /* src: GUESS (low) */, unsigned int* value /* src: GUESS (low) */) {
    unsigned long long args[2];
    Struct_140e73fa0* key_entry = (Struct_140e73fa0*)(*key_handle & 0xFFFFFFFFFFFFFFFCULL);
    args[0] = (unsigned long long)key_handle;
    args[1] = (unsigned long long)value;
    // hash of the key string stored behind the handle
    unsigned long long hash = GString_BernsteinHashFunctionCIS(((Struct_140e748f0_key_entry*)key_entry)->chars, key_entry->entryCount & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
    Struct_140e73fa0* buckets = table_owner->table;  // src: GUESS (medium)
    // miss paths: no table yet, or no live entry for this hash -> HashMap::Insert
    if (!buckets)
        return HashMap_Insert_73fa0(table_owner, table_owner, args, hash);
    unsigned long long bucket_mask = buckets->sizeMask & hash;  // src: GUESS (medium)
    unsigned long long index = bucket_mask;  // src: GUESS (medium)
    Struct_140e748f0_entry* entry = (Struct_140e748f0_entry*)&((Struct_140e748f0_unk10_el*)(((Struct_140e748f0_buckets*)buckets)->entries))[bucket_mask];  // src: GUESS (medium)
    if (entry->index == -2 || entry->homeIndex != bucket_mask)
        return HashMap_Insert_73fa0(table_owner, table_owner, args, hash);
    for (;;) {
        if (entry->homeIndex == bucket_mask) {
            // compare the stored key string against the probe key
            unsigned char* str = (unsigned char*)((entry->keyString & 0xFFFFFFFFFFFFFFFCULL) + 0xc);  // src: GUESS (medium)
            int diff;  // src: GUESS (low)
            int ch;  // src: GUESS (low)
            do {
                ch = str[(*key_handle & 0xFFFFFFFFFFFFFFFCULL) - (entry->keyString & 0xFFFFFFFFFFFFFFFCULL)];
                diff = *str - ch;
                if (diff)
                    break;
                ++str;
            } while (ch);
            if (!diff)
                break;
        }
        index = entry->index;
        if (index == 0xFFFFFFFFFFFFFFFFULL)
            return HashMap_Insert_73fa0(table_owner, table_owner, args, hash);
        entry = (Struct_140e748f0_entry*)&((Struct_140e748f0_unk10_el*)(((Struct_140e748f0_buckets*)buckets)->entries))[index];
    }
    if ((long long)index < 0)
        return HashMap_Insert_73fa0(table_owner, table_owner, args, hash);
    // hit: refresh the stored entry's fields
    Struct_140e748f0_slot* slot = (Struct_140e748f0_slot*)((Struct_140e748f0_buckets_el*)buckets)[index].unk00;  // src: GUESS (medium)
    GString_assign_fd1f0(&slot->keyString, key_handle);
    GString_assign_fd1f0(&slot->mappedString, value);
    slot->unk30 = value[2];
    slot->unk3C = value[5];
    slot->unk34 = value[3];
    unsigned int ret = value[4];  // src: GUESS (low)
    slot->unk38 = ret;
    return ret;  // src: GUESS (low)
}
