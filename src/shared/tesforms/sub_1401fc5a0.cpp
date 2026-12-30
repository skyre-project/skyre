// name: NestedMap_NoneMatchesFlags  // src: GUESS (confidence: medium) (for every value of the outer hash map (+0x20 entries of 0x18, count +4) walks its inner map (+0x28, count +0xc); stops at the first inner value whose flags (+0x30) intersect query->mask, recording it in query->hit; returns true when no value matched)
// Retail 0x1401fc5a0 (352 B, leaf). query = {u32 mask; u8 hit}.

namespace {
// Struct_1401fc5a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc5a0_unk08 {
    unsigned char _pad_0[0x30];
    unsigned int flags;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc5a0_unk08) == 0x34, "Struct_1401fc5a0_unk08 layout");
}

namespace {
// Struct_1401fc5a0_outerIt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc5a0_outerIt {
    unsigned char _pad_0[0x8];
    char* storedValue;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc5a0_outerIt) == 0x18, "Struct_1401fc5a0_outerIt layout");
}

namespace {
// Struct_1401fc5a0_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc5a0_query {
    unsigned char _pad_0[0x4];
    unsigned char hasHit[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc5a0_query) == 0x8, "Struct_1401fc5a0_query layout");
}

namespace {
// Struct_1401fc5a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc5a0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* outerEntries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fc5a0_self) == 0x28, "Struct_1401fc5a0_self layout");
}

namespace {
// Struct_1401fc5a0_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc5a0_value {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* innerEntries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fc5a0_value) == 0x30, "Struct_1401fc5a0_value layout");
}

extern "C" bool sub_1401fc5a0(Struct_1401fc5a0_self* self, Struct_1401fc5a0_query* query /* src: GUESS (high) (query = {u32 mask; u8 hit}) */) {
    char* outerEntries = (char*)self->outerEntries;  // src: GUESS (medium) (outer hash map entry array)
    Struct_1401fc5a0_outerIt* outerIt = nullptr;  // src: GUESS (medium) (current outer entry)
    char* outerEnd = nullptr;  // src: GUESS (medium) (end sentinel for outer iteration)
    char* outerScanEnd = nullptr;  // src: GUESS (medium) (bound of the occupied-slot scan)
    if (outerEntries) {
        outerScanEnd = outerEntries + (unsigned long long)self->capacity * 0x18;
        outerIt = (Struct_1401fc5a0_outerIt*)outerEntries;
        while ((char*)outerIt < outerScanEnd) {
            if (outerIt->next) break;  // skip empty slots
            ++outerIt;
        }
        outerEnd = outerEntries + (unsigned long long)self->capacity * 0x18;
    }
    bool result = true;  // src: GUESS (high) (true when no value matched)
    while ((char*)outerIt != outerEnd && result) {
        Struct_1401fc5a0_value* value = (Struct_1401fc5a0_value*)outerIt->storedValue;  // src: GUESS (medium) (inner map owner)
        Struct_1401fc5a0_outerIt* innerIt = nullptr;  // src: GUESS (medium) (current inner entry)
        char* innerEnd = nullptr;  // src: GUESS (medium) (end sentinel for inner iteration)
        char* innerScanEnd = nullptr;  // src: GUESS (medium) (bound of the inner occupied-slot scan)
        char* innerEntries = (char*)value->innerEntries;  // src: GUESS (medium) (inner map entry array)
        if (innerEntries) {
            innerScanEnd = innerEntries + (unsigned long long)value->capacity * 0x18;
            innerIt = (Struct_1401fc5a0_outerIt*)innerEntries;
            while ((char*)innerIt < innerScanEnd) {
                if (innerIt->next) break;  // skip empty slots
                ++innerIt;
            }
            innerEnd = innerEntries + (unsigned long long)value->capacity * 0x18;
        }
        bool none = true;  // src: GUESS (medium) (no inner flags matched yet)
        while ((char*)innerIt != innerEnd && none) {
            unsigned masked = ((Struct_1401fc5a0_unk08*)innerIt->storedValue)->flags & ((unsigned*)query)[0];  // src: GUESS (medium) (flags & query mask)
            *((unsigned char*)query->hasHit) = masked != 0;  // record hit
            none = masked == 0;
            do {
                ++innerIt;
            } while ((char*)innerIt < innerScanEnd && !innerIt->next);
        }
        result = *((unsigned char*)query->hasHit) == 0;
        do {
            ++outerIt;
        } while ((char*)outerIt < outerScanEnd && !outerIt->next);
    }
    return result;
}
