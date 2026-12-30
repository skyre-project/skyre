// name: std::_Tree<Json::Value::CZString,Json::Value>::erase  // src: GUESS (confidence: high) (tree-node erase; finds successor, cleans node, frees owned buffer, stores successor into out-slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a84290: tree-node erase; finds successor, cleans node, frees owned buffer, stores successor into out-slot.

namespace {
// Struct_140a84290_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a84290_v8 {
    unsigned char _pad_0[0x20];
    void* keyString;                        // 20  src: GUESS (medium)
    unsigned int policyAndLength;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char mappedValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a84290_v8) == 0x38, "Struct_140a84290_v8 layout");
}

namespace {
// Struct_140a84290_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a84290_a3 {
    unsigned char _pad_0[0x8];
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a84290_a3) == 0x18, "Struct_140a84290_a3 layout");
}

namespace {
// Struct_140a84290_i: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a84290_i {
    void* left;                        // 00  src: GUESS (medium)
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a84290_i) == 0x20, "Struct_140a84290_i layout");
}
extern "C" char* std_Tree_Json_Value_CZString_Json_Value_Extract(char* tree, char** erased);  // 140a7e8b0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) void free(void* p);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char** sub_140a84290(char* object /* src: GUESS (low) */, char** out /* src: GUESS (medium) */, Struct_140a84290_a3* erased /* src: GUESS (medium) */) {
    Struct_140a84290_i* i = (Struct_140a84290_i*)erased->right;
    char* copy = (char*)erased;
    if (i->isNil) {
        for (i = (Struct_140a84290_i*)erased->parent; !i->isNil; i = (Struct_140a84290_i*)i->parent) {
            if (copy != (char*)i->right)
                break;
            copy = (char*)i;
        }
    } else {
        for (char* j = (char*)i->left; !j[0x19]; j = *(char**)j)
            i = (Struct_140a84290_i*)j;
    }
    Struct_140a84290_v8* victim = (Struct_140a84290_v8*)std_Tree_Json_Value_CZString_Json_Value_Extract(object, (char**)erased);
    Json_Value_dtor((char*)&victim->mappedValue);
    void* unk20 = victim->keyString;
    if (unk20 && (victim->policyAndLength & 3) == 1)
        free(unk20);
    ((void (*)(char*, unsigned))operator_delete_sized)((char*)victim, 0x58);
    *out = (char*)i;
    return out;
}
