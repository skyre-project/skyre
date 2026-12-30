// name: BSScatterTable_Erase  // src: GUESS (confidence: medium) (chained hash table with sentinel and free counter; unlinks the matching key node, releases its value)
// sub_1409bf4c0: erase the entry keyed *a4 from the chained hash table (buckets a2, 0x30-byte nodes {key, value.., next @+0x28},
// sentinel a1+0x10, mask a1+4 - 1) for hash a3: hands the value to sub_1409c01e0(*a5, node+8), unlinks the node (moving its
// successor into the bucket head when it is the head), releases the value refs and bumps the free counter at a1+8.

namespace {
// Struct_1409bf4c0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf4c0_next {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bf4c0_next) == 0x30, "Struct_1409bf4c0_next layout");
}

namespace {
// Struct_1409bf4c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf4c0_node {
    void* key;                        // 00  src: GUESS (medium)
    int kind;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* heldRef;                        // 10  src: GUESS (medium)
    void* secondScript;                        // 18  src: GUESS (low)
    void* firstScript;                        // 20  src: GUESS (low)
    void* next;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf4c0_node) == 0x30, "Struct_1409bf4c0_node layout");
}

namespace {
// Struct_1409bf4c0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf4c0_prev {
    unsigned char _pad_0[0x28];
    char* sentinel;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf4c0_prev) == 0x30, "Struct_1409bf4c0_prev layout");
}

namespace {
// Struct_1409bf4c0_keyPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf4c0_keyPtr {
    void* key;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf4c0_keyPtr) == 0x8, "Struct_1409bf4c0_keyPtr layout");
}

// Opaque_1409bf4c0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bf4c0_key;

namespace {
// Struct_1409bf4c0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf4c0_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf4c0_table) == 0x18, "Struct_1409bf4c0_table layout");
}

struct Node30 {
    unsigned long long q[6];
};

extern "C" void* sub_1409c01e0(void* a, void* b);
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_1409bf4c0(Struct_1409bf4c0_table* table /* src: GUESS (medium) */, char* buckets /* src: GUESS (medium) */, int hash /* src: GUESS (medium) */, Struct_1409bf4c0_keyPtr* keyPtr /* src: GUESS (medium) */, Struct_1409bf4c0_keyPtr* valuePtr /* src: GUESS (medium) */) {
    unsigned char erased = 0;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned)hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
        Struct_1409bf4c0_node* node = &((Struct_1409bf4c0_node*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (node->next) {
            Struct_1409bf4c0_prev* prev = 0;  // src: GUESS (medium)
            Opaque_1409bf4c0_key* key = (Opaque_1409bf4c0_key*)keyPtr->key;  // src: GUESS (medium)
            while (node->key != key) {
                prev = (Struct_1409bf4c0_prev*)node;
                node = (Struct_1409bf4c0_node*)node->next;
                if ((char*)node == (char*)table->sentinel)
                    return erased;  // src: GUESS (low)
            }
            sub_1409c01e0(valuePtr->key, &node->kind);
            erased = 1;
            Struct_1409bf4c0_next* next = (Struct_1409bf4c0_next*)node->next;  // src: GUESS (medium)
            char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
            if ((char*)next == sentinel) {
                if (prev)
                    prev->sentinel = sentinel;
                node->next = 0;
                if (node->kind == 1) {
                    BSScript_BoundScript_DecRef(node->firstScript);
                    BSScript_BoundScript_DecRef(node->secondScript);
                    BSScript_Object_ReleaseHeld(&node->heldRef);
                }
            } else {
                node->next = 0;
                if (node->kind == 1) {
                    BSScript_BoundScript_DecRef(node->firstScript);
                    BSScript_BoundScript_DecRef(node->secondScript);
                    BSScript_Object_ReleaseHeld(&node->heldRef);
                }
                if (next) {
                    *(Node30*)node = *(Node30*)next;
                } else {
                    node->key = 0;
                    *(void**)&node->kind = 0;
                    node->heldRef = 0;
                    node->secondScript = 0;
                    node->firstScript = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            ++table->freeCount;
        }
    }
    return erased;  // src: GUESS (low)
}
