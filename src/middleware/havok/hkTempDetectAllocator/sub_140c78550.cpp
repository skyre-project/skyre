// name: hkMapBase::insert_140c78550  // src: GUESS (confidence: high) (stores a 24-byte value for a 32-bit key; the table grows when more than half full)
// sub_140c78550: insert or overwrite 32-bit key and 24-byte value in hash table
#include <stdint.h>

namespace {
// Struct_140c78550_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c78550_data_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140c78550_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c78550_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140c78550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c78550_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int mask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c78550_a1) == 0x10, "Struct_140c78550_a1 layout");
}

namespace {
struct Val24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};
}

extern "C" __int64 hkMapBase_int_resizeTable(void* self, void* allocator, int wantedSlots);  // 140c78d10

struct Opaque_140c78550_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" uint32_t sub_140c78550(Struct_140c78550_a1* map /* src: GUESS (low) */, Opaque_140c78550_a2* allocator /* src: GUESS (medium) */, uint32_t hashKey /* src: GUESS (medium) */, const Val24* key /* src: GUESS (low) */) {
    int count = map->unk08 & 0x7FFFFFFF;
    int mask = map->mask;
    if (count * 2 > mask) {
        hkMapBase_int_resizeTable(map, allocator, mask * 2 + 2);
    }

    uint32_t curMask = map->mask;
    uint32_t isNew = 1;
    char* data = (char*)map->unk00;
    uint32_t idx = (hashKey * 0x9E3779B1u) & curMask;
    uint32_t* slot = (uint32_t*)&((Struct_140c78550_data_el*)data)[(uint64_t)idx];

    if (*slot != 0xFFFFFFFFu) {
        while (*slot != hashKey) {
            idx = (idx + 1) & curMask;
            slot = (uint32_t*)&((Struct_140c78550_data_el*)data)[(uint64_t)idx];
            if (*slot == 0xFFFFFFFFu)
                goto insert;
        }
        isNew = 0;
    }

insert:
    *(uint32_t*)&map->unk08 += isNew;
    uint64_t byteOff = (uint64_t)idx << 5;
    *(uint32_t*)(data + byteOff) = hashKey;
    *(Val24*)&((Struct_140c78550_unk00*)((char*)map->unk00 + byteOff))->unk08[0] = *key;
    return isNew;
}
