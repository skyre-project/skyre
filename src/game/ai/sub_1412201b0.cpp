// name: MovementAgent::GetTypeFromSaveType  // src: LE_MAP (matched by reading the code, confidence: high: looks the saved type byte up in the table of registered agent types)

// Opaque_1412201b0_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412201b0_outValue;

namespace {
struct Struct_1412201b0_bucket;
}

namespace {
// Struct_1412201b0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412201b0_bucket {
    char key;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1412201b0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412201b0_bucket) == 0x18, "Struct_1412201b0_bucket layout");
}

namespace {
// Struct_1412201b0_aiManager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412201b0_aiManager {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x300];
    void* bucketTable;  // 320  src: GUESS (low)
};
static_assert(sizeof(Struct_1412201b0_aiManager) == 0x328, "Struct_1412201b0_aiManager layout");
}
extern "C" char* QRegisteredAgentTypesMap(void);  // 141220500
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* key, unsigned int n);  // 140ce2510
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" unsigned char sub_1412201b0(char key /* src: GUESS (medium) */, Opaque_1412201b0_outValue* outValue /* src: GUESS (medium) */) {
    char keyCopy = key;  // src: GUESS (medium)
    int keyHash;  // src: GUESS (medium)
    Struct_1412201b0_aiManager* aiManager = (Struct_1412201b0_aiManager*)QRegisteredAgentTypesMap();  // src: GUESS (low)
    // hash of the key (known callee: CRC32Calculator::SizeOfSize)
    BSCRC32_GenerateCRC_e2510(&keyHash, &keyCopy, 1);
    char* bucketTable = (char*)aiManager->bucketTable;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    if (bucketTable) {
        // bucket index = hash & (bucketCount - 1); nodes chain via +0x10
        Struct_1412201b0_bucket* bucket = (Struct_1412201b0_bucket*)(bucketTable + 0x18 * (size_t)((unsigned)keyHash & (unsigned)(aiManager->bucketCount - 1)));  // src: GUESS (medium)
        if (bucket->next) {
            while (bucket->key != keyCopy) {
                bucket = bucket->next;
                if ((char*)bucket == (char*)aiManager->sentinel)
                    return 0;
            }
            BSFixedString_assign_b11e0(outValue, &bucket->name);
            return 1;
        }
    }
    return result;
}
