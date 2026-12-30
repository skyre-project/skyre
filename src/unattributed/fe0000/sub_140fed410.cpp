// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (drains per-bucket chained nodes via vfuncs, then zeroes the count at +0x18)
// Drains per-slot singly-linked lists via vfuncs +0x20/+0x30, then zeroes count at +0x18.

namespace {
// Struct_140fed410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed410_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long slots;                    // 10  src: GUESS (low)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140fed410_self) == 0x20, "Struct_140fed410_self layout");
}

namespace {
// Struct_140fed410_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed410_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fed410_node) == 0x8, "Struct_140fed410_node layout");
}

extern "C" long long sub_140fed410(Struct_140fed410_self* self /* src: GUESS (medium) */) {
    unsigned slot = 0;  // src: GUESS (medium)
    long long head;  // src: GUESS (medium)
    if (self->bucketCount) {
        do {
            for (head = self->slots;
                 *(long long*)(head + (size_t)slot * 8);
                 head = self->slots) {
                char* slots = (char*)self->slots;  // src: GUESS (medium)
                Struct_140fed410_node* node = (Struct_140fed410_node*)*(void**)(slots + (size_t)slot * 8);  // src: GUESS (medium)
                // unlink the first node of this slot's list
                *(void**)(slots + (size_t)slot * 8) = node->next;
                (*(void (**)(void*, void*))(*(char**)self + 0x20))(self, node);
                (*(void (**)(void*, void*))(*(char**)self + 0x30))(self, node);
            }
            slot = slot + 1;
        } while (slot < self->bucketCount);
        self->count = 0;
    } else {
        self->count = 0;
    }
    return head;  // src: GUESS (low)
}
