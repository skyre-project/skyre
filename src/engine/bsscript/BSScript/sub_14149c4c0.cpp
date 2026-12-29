// name: BSScript::Array::CountReferencesToTarget  // src: GUESS (confidence: medium) (the array side of sub_14148f100, which counts how often an object is reached from another one)
// sub_14149c4c0: counts how often the elements of an array refer to one script object, directly or through the objects they
// hold, up to a depth. Objects already seen are kept in a B-tree set and not entered again.
#include "bsscript_variable.h"
#include <stdint.h>

namespace {
constexpr uint32_t kObjectType = 1;  // src: GUESS (high)
constexpr uint32_t kFirstArrayType = 11;  // src: GUESS (high) (11 to 15: arrays of objects, strings, ints, floats, bools)
constexpr uint32_t kFirstPointer = 16;  // src: GUESS (high) (above: the address of the type's record, bit 0 set for an array of it)

// Struct_14149c4c0_array: the part of BSScript::Array this function reads; src: SHAPE
struct Struct_14149c4c0_array {
    unsigned char _pad_0[0x10];
    uint32_t size;  // 10  // src: GUESS (high)
    unsigned char _pad_14[0xC];
    ScriptVariable elements[1];  // 20  // src: GUESS (high)
};
static_assert(sizeof(Struct_14149c4c0_array) == 0x30, "Struct_14149c4c0_array layout");

// Struct_14149c4c0_node: a node of the B-tree set; src: SHAPE
struct Struct_14149c4c0_node {
    uint64_t keys[6];                    // 00  // src: GUESS (high)
    Struct_14149c4c0_node* children[7];  // 30  // src: GUESS (high) (children[0] links free nodes)
    uint32_t count;                      // 68  // src: GUESS (high)
};
static_assert(sizeof(Struct_14149c4c0_node) == 0x70, "Struct_14149c4c0_node layout");

// Struct_14149c4c0_set: the B-tree set of the objects already seen; src: SHAPE
struct Struct_14149c4c0_set {
    void* allocator;                    // 00  // src: GUESS (medium)
    uint32_t size;                      // 08  // src: GUESS (high)
    uint32_t capacity;                  // 0C  // src: GUESS (high) (keys that fit into the nodes made so far)
    Struct_14149c4c0_node* root;        // 10  // src: GUESS (high)
    Struct_14149c4c0_node* freeList;    // 18  // src: GUESS (high)
};
static_assert(sizeof(Struct_14149c4c0_set) == 0x20, "Struct_14149c4c0_set layout");

// what an insertion hands up when a node had to be split
struct SplitNode {
    uint64_t key;  // src: GUESS (high)
    Struct_14149c4c0_node* child;  // src: GUESS (high)
};

// what an insertion does when it meets the key, and how many keys it added
struct InsertState {
    char* tag;  // src: GUESS (low) (points at an unused local)
    int added;  // src: GUESS (high)
};
}  // namespace

extern "C" Struct_14149c4c0_node* AllocateFromScrapHeap(Struct_14149c4c0_set* allocator, size_t size);  // 140ce3f70
extern "C" bool BTreeNode_InsertRecursive_8fcf0(Struct_14149c4c0_set* set, Struct_14149c4c0_node* node, int* wasSplit, SplitNode* split, const uint64_t* key,
                                                const uint64_t* value, InsertState* state, bool overwrite);
extern "C" void** BSScript_Variable_AsObjectReference(const ScriptVariable* variable);  // 141490780: the address of the object pointer in a variable
extern "C" unsigned BSScript_Object_CountReferencesToTarget(void* object, const void* target, Struct_14149c4c0_set* visited, int depth);  // 14148f100

namespace {
__forceinline bool IsArray(const ScriptVariable& variable) {
    const uint32_t type = (uint32_t)variable.type;  // src: GUESS (high)
    return type - kFirstArrayType <= 4 || (type >= kFirstPointer && (type & 1) != 0);
}

// The kind of value, with the types of single script classes reduced to "object" and "array of objects".
__forceinline uint32_t KindOf(const ScriptVariable& variable) {
    const uint32_t type = (uint32_t)variable.type;  // src: GUESS (high)
    if (type < kFirstPointer) return type;
    return IsArray(variable) ? kFirstArrayType : kObjectType;
}

__forceinline bool HasValue(const ScriptVariable& variable) {
    if (KindOf(variable) == 0) return false;
    return (!IsArray(variable) && KindOf(variable) != kObjectType) || variable.value != 0;
}

__forceinline bool Contains(const Struct_14149c4c0_set& set, uint64_t key) {
    for (const Struct_14149c4c0_node* node = set.root; node;) {
        uint32_t first = 0;  // src: GUESS (high)
        uint32_t last = node->count;  // src: GUESS (high)
        while (first < last) {
            const uint32_t middle = (first + last) >> 1;  // src: GUESS (high)
            if (key > node->keys[middle])
                first = middle + 1;
            else
                last = middle;
        }
        if (last < node->count && node->keys[last] == key) return true;
        node = node->children[last];
    }
    return false;
}

__forceinline Struct_14149c4c0_node* NewNode(Struct_14149c4c0_set& set, uint32_t count) {
    Struct_14149c4c0_node* node = set.freeList;  // src: GUESS (high)
    if (node) {
        set.freeList = node->children[0];
    } else {
        node = AllocateFromScrapHeap(&set, 0x80);
        set.capacity += 6;
    }
    node->count = count;
    return node;
}

__forceinline void Insert(Struct_14149c4c0_set& set, const uint64_t& key) {
    if (!set.root) {
        Struct_14149c4c0_node* root = NewNode(set, 0);  // src: GUESS (high)
        set.root = root;
        root->children[0] = nullptr;
    }
    char tag;  // src: GUESS (low)
    InsertState state = {&tag, 1};  // src: GUESS (medium)
    SplitNode split;  // src: GUESS (high)
    split.child = nullptr;
    int wasSplit = 0;  // src: GUESS (high)
    Struct_14149c4c0_node* oldRoot = set.root;  // src: GUESS (high)
    BTreeNode_InsertRecursive_8fcf0(&set, oldRoot, &wasSplit, &split, &key, &key, &state, false);
    if (wasSplit) {
        Struct_14149c4c0_node* root = NewNode(set, 1);  // src: GUESS (high)
        root->children[0] = oldRoot;
        root->keys[0] = split.key;
        root->children[1] = split.child;
        set.root = root;
    }
    set.size += state.added;
}
}  // namespace

extern "C" unsigned sub_14149c4c0(const Struct_14149c4c0_array* array /* src: GUESS (high) */, const void* target /* src: GUESS (high) */,
                                  Struct_14149c4c0_set* visited /* src: GUESS (high) */, int depth /* src: GUESS (high) */) {
    unsigned references = 0;  // src: GUESS (high)
    for (uint32_t i = 0; i < array->size; ++i) {
        const ScriptVariable& element = array->elements[i];  // src: GUESS (high)
        if (!HasValue(element) || KindOf(element) != kObjectType) continue;

        void** object = BSScript_Variable_AsObjectReference(&element);  // src: GUESS (high)
        if (*object == target) {
            ++references;
        } else if (depth != 0) {
            const uint64_t key = (uint64_t)*object;  // src: GUESS (high)
            if (Contains(*visited, key)) continue;
            Insert(*visited, key);
            references += BSScript_Object_CountReferencesToTarget(*object, target, visited, depth);
        }
    }
    return references;
}
