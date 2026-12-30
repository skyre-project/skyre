// name: FormIDMap::ContainsValidEntry  // src: GUESS (confidence: low) (hashes a FormID into bucket chains, walks to a match, then checks the value's field at +0x10 is nonz)

namespace {
// Struct_14053c2e0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c2e0_request {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14053c2e0_request) == 0x18, "Struct_14053c2e0_request layout");
}

namespace {
// Struct_14053c2e0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c2e0_value {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14053c2e0_value) == 0x18, "Struct_14053c2e0_value layout");
}

namespace {
// Struct_14053c2e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c2e0_self {
    unsigned char _pad_0[0xB4];
    unsigned int capacity;  // B4  src: GUESS (medium)
    unsigned char _pad_B8[0x8];
    void* sentinel;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x8];
    void* buckets;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14053c2e0_self) == 0xD8, "Struct_14053c2e0_self layout");
}

namespace {
// Struct_14053c2e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c2e0_node {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedItem;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053c2e0_node) == 0x18, "Struct_14053c2e0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" bool sub_14053c2e0(Struct_14053c2e0_self* self /* src: GUESS (medium) */, Struct_14053c2e0_request* request /* src: GUESS (low) */) {
    unsigned int formId = request->formId;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, formId);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // Mask the hash down to the bucket count (bucket count - 1 is the mask).
    unsigned long long bucketIndex = (unsigned long long)(self->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_14053c2e0_node* node = (Struct_14053c2e0_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium)
    if (!node->next)
        return 0;
    // Walk the collision chain until the key matches or the chain sentinel is reached.
    while (node->formID != formId) {
        node = (Struct_14053c2e0_node*)node->next;
        if ((char*)node == (char*)self->sentinel)
            return 0;
    }
    Struct_14053c2e0_value* value = (Struct_14053c2e0_value*)node->mappedItem;  // src: GUESS (low)
    return value && value->unk10;
}
