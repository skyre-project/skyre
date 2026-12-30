// name: MovementArbiter::GetTypeFromSaveType  // src: LE_MAP (matched by reading the code, confidence: high: looks the saved type byte up in the table of registered arbiter types)

// Opaque_1412209b0_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412209b0_outValue;

namespace {
struct Struct_1412209b0_entry;
}

namespace {
// Struct_1412209b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412209b0_entry {
    char key;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1412209b0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412209b0_entry) == 0x18, "Struct_1412209b0_entry layout");
}

namespace {
// Struct_1412209b0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412209b0_table {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* buckets;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412209b0_table) == 0xE8, "Struct_1412209b0_table layout");
}
extern "C" char* QRegisteredArbiterTypesMap(void);  // 141220d00
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* key, unsigned int n);  // 140ce2510
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// Looks up a 1-byte key in a hash table at sub_141220d00(); on hit copies the value into outValue and returns 1.
extern "C" unsigned char sub_1412209b0(char key /* src: GUESS (high) */, Opaque_1412209b0_outValue* outValue /* src: GUESS (medium) */) {
    char keyByte = key;  // src: GUESS (high)
    Struct_1412209b0_table* table = (Struct_1412209b0_table*)QRegisteredArbiterTypesMap();  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_GenerateCRC_e2510(&hash, &keyByte, 1);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (high)
    if (buckets) {
        Struct_1412209b0_entry* entry = (Struct_1412209b0_entry*)(buckets + 0x18 * (hash & (unsigned)(table->bucketCount - 1)));  // src: GUESS (medium)
        if (entry->next) {
            // bucket entries are 0x18 bytes: key at +0, value at +8, chain link at +0x10
            while (entry->key != keyByte) {
                entry = entry->next;
                if ((char*)entry == (char*)table->sentinel)
                    return 0;
            }
            BSFixedString_assign_b11e0(outValue, &entry->name);
            return 1;
        }
    }
    return result;
}
