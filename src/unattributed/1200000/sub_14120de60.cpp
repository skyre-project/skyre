// name: BSTCachedHashMap::FindCached  // src: GUESS (confidence: low) (probes cached index+1 slot, falls back to hashed bucket-chain search, caches result at cache+0x10)
// Cached-index lookup: probe next table slot, else hashed bucket-chain search; caches found index at cache+0x10.

namespace {
// Struct_14120de60_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14120de60_unk08_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
struct Struct_14120de60_bucketHead;
}

namespace {
// Struct_14120de60_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120de60_bucketHead {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_14120de60_bucketHead* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120de60_bucketHead) == 0x18, "Struct_14120de60_bucketHead layout");
}

namespace {
// Struct_14120de60_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120de60_candidate {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14120de60_candidate) == 0x10, "Struct_14120de60_candidate layout");
}

namespace {
// Struct_14120de60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120de60_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* bucketArray;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14120de60_self) == 0x30, "Struct_14120de60_self layout");
}

namespace {
// Struct_14120de60_slotTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120de60_slotTable {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14120de60_slotTable) == 0x20, "Struct_14120de60_slotTable layout");
}

namespace {
// Struct_14120de60_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120de60_cache {
    void* lookupMap;                        // 00  src: GUESS (low)
    void* slotTable;                        // 08  src: GUESS (low)
    unsigned int index;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14120de60_cache) == 0x18, "Struct_14120de60_cache layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_14120de60(Struct_14120de60_cache* cache /* src: GUESS (medium) */, Struct_14120de60_candidate* keyIn /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned cachedIndex = cache->index;  // src: GUESS (high) cached slot index
    if (cachedIndex != 0xFFFFFFFFu) {
        // Cache hit path: only the slot immediately after the cached one is tried.
        bool result = false;  // src: GUESS (high) match flag for the next-slot probe
        Struct_14120de60_slotTable* slotTable = (Struct_14120de60_slotTable*)cache->slotTable;  // src: GUESS (medium) slot table
        if (cachedIndex < slotTable->count - 1) {
            cachedIndex++;
            Struct_14120de60_candidate* candidate = (Struct_14120de60_candidate*)&((Struct_14120de60_unk08_el*)slotTable->entries)[(unsigned long long)cachedIndex];  // src: GUESS (medium) candidate entry
            result = (keyIn->unk00 == candidate->unk00) &&
                     (keyIn->unk08 == candidate->unk08);
            if (result) {
                cache->index = cachedIndex;
                return result;
            }
        }
        // Miss: invalidate the cached index.
        cache->index = 0xFFFFFFFFu;
        return result;
    }
    Struct_14120de60_self* self = (Struct_14120de60_self*)cache->lookupMap;  // src: GUESS (medium) owning hash map
    unsigned keyHash;  // src: GUESS (medium) hash output of the key
    BSCRC32_CRC_8Bytes(&keyHash, key);
    unsigned char found = 0;  // src: GUESS (medium) search result flag
    char* bucketArray = (char*)self->bucketArray;  // src: GUESS (medium) bucket array
    if (bucketArray) {
        // Bucket index is hash masked by (bucket count - 1); each bucket is 0x18 bytes.
        Struct_14120de60_bucketHead* bucketHead = &((Struct_14120de60_bucketHead*)bucketArray)[((unsigned long long)(self->capacity - 1) & (unsigned long long)keyHash)];  // src: GUESS (medium) bucket head
        if (bucketHead->next) {
            // Walk the chain until the key matches or the chain sentinel is reached.
            Struct_14120de60_bucketHead* node = bucketHead;  // src: GUESS (medium) chain node
            while (node->key != key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return false;
            }
            found = 1;
            cache->index = node->index;
        }
    }
    return found;  // src: GUESS (low)
}
