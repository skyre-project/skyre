// name: Json::Value::resolveReference  // src: EXE ('in Json::Value::resolveReference(key, end): requires objectValue')
// Json::Value::resolveReference(const char* key, const char* end): returns the member Value for the
// (non-owning) key [key,end), inserting a null Value when it is absent. jsoncpp: object values are a
// std::map<CZString, Value>; CZString = {const char* cstr_; unsigned index_} where index_ packs the
// length (<<2) and the duplication policy (low 2 bits). A null Value is first promoted to an object.
// Only objects (type 7) or null values are accepted: otherwise JSON_ASSERT_MESSAGE fails:
// retail builds the std::ostringstream message ("in Json::Value::resolveReference(key, end):
// requires objectValue"), then _wassert(false && oss.str().c_str()) and abort.
#include <assert.h>
#include <sstream>

extern "C" long long* std_write_82b80(long long* os, const char* s);  // 140382b80: std::operator<<(ostream&, const char*)
#include <stdlib.h>
#include <string.h>
#include "types/JsonNode.h"
#include "global_names.h"

namespace {
// Struct_140a8e340_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8e340_newNode {
    unsigned char _pad_0[0x20];
    unsigned char storedPair[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e340_newNode) == 0x28, "Struct_140a8e340_newNode layout");
}

namespace {
// Struct_140a8e340_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8e340_result {
    unsigned char _pad_0[0x30];
    unsigned char mappedValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e340_result) == 0x38, "Struct_140a8e340_result layout");
}

namespace {
// Struct_140a8e340_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8e340_head {
    unsigned char _pad_0[0x8];
    char* root;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e340_head) == 0x10, "Struct_140a8e340_head layout");
}

namespace {
// Struct_140a8e340_hint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8e340_hint {
    unsigned char _pad_0[0x20];
    char* keyString;                        // 20  src: GUESS (medium)
    unsigned int policyAndLength;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char mappedValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e340_hint) == 0x38, "Struct_140a8e340_hint layout");
}

namespace {
// Struct_140a8e340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8e340_a1 {
    void* map;                        // 00  src: GUESS (low)
    char type;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a8e340_a1) == 0x10, "Struct_140a8e340_a1 layout");
}

namespace {
// Struct_140a8e340_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8e340_node {
    void* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    void* keyString;                        // 20  src: GUESS (medium)
    unsigned int policyAndLength;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a8e340_node) == 0x30, "Struct_140a8e340_node layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" JsonNode* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(void* map);  // 140a7e4d0: creates a std::map head node
extern "C" void Json_Value_assign(void* self, void* other);  // 140a7cd50: Value::swap
extern "C" void Json_Value_CZString_ctor(void* dstKey, const void* srcKey);  // 140a7b050: CZString copy-ctor
extern "C" void Json_Value_ctor_7bad0(void* dstValue, const void* srcValue);  // 140a7bad0: Value copy-ctor
extern "C" char* std_Tree_Buynode(void* map, void* pairArg);  // 140a78d50: allocates/builds a map node
extern "C" void std_Tree_Insert_hint_7a180(void* map, void** outIter, void* hint, void* val, void* node);  // 140a7a180: insert node
extern "C" void Json_Value_dtor(void* value);  // 140a7cbd0: Value dtor
extern "C" char* DAT_14325a7f0;  // Value::null

namespace {
struct CZString {
    const char* cstr_;
    unsigned index_;
};

struct Cleanup {
    ~Cleanup() {}
};

__forceinline unsigned len_of(const CZString& k) { return k.index_ >> 2; }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140a8e340(Struct_140a8e340_a1* dst /* src: GUESS (medium) */, const char* keyBegin /* src: GUESS (medium) */, const char* end /* name src: FO4_PDB */) {
    Cleanup guard;
    void* newMap = 0;
    char type = dst->type;
    if (type == 0) {
        // null -> empty object
        struct {
            void* value_;
            unsigned bits;
            void* comments_;
            void* start_;
            void* limit_;
        } tmp;
        *(char*)&tmp.bits = 7;
        tmp.bits &= ~0x100u;
        tmp.comments_ = 0;
        tmp.start_ = 0;
        tmp.limit_ = 0;
        void** m = (void**)MemoryManager_Allocate_0b9f0(0x10);
        newMap = m;
        if (m) {
            m[0] = 0;
            m[1] = 0;
            m[0] = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(m);  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
        }
        tmp.value_ = m;
        Json_Value_assign(dst, &tmp);
    } else if (type != 7) {
        std::ostringstream oss;
        std_write_82b80((long long*)&oss, "in Json::Value::resolveReference(key, end): requires objectValue");
        _wassert(L"false && oss.str().c_str()",
                 L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xD37u);
        abort();
    }

    CZString actualKey;
    actualKey.cstr_ = keyBegin;
    unsigned keyInfo = (((unsigned)(size_t)end - (unsigned)(size_t)keyBegin) << 2) | 2;
    actualKey.index_ = keyInfo;

    Struct_140a8e340_head* head = (Struct_140a8e340_head*)*(char**)dst->map;  // map head node
    Struct_140a8e340_hint* hint = (Struct_140a8e340_hint*)head;  // lower bound candidate (starts at end())
    Struct_140a8e340_node* node = (Struct_140a8e340_node*)head->root;  // root
    while (!node->isNil) {
        const char* nk = (const char*)node->keyString;
        bool less;
        if (!nk) {
            less = node->policyAndLength < keyInfo;
        } else {
            unsigned nl = node->policyAndLength >> 2;
            unsigned kl = keyInfo >> 2;
            unsigned n = kl < nl ? kl : nl;
            int c = memcmp(nk, keyBegin, n);
            if (c < 0)
                less = true;
            else if (c > 0)
                less = false;
            else
                less = nl < kl;
        }
        if (less) {
            node = (Struct_140a8e340_node*)node->right;
        } else {
            hint = (Struct_140a8e340_hint*)node;
            node = (Struct_140a8e340_node*)node->left;
        }
    }

    if ((char*)hint != *(char**)dst->map) {
        const char* hk = hint->keyString;
        bool eq;
        if (hk) {
            unsigned hl = hint->policyAndLength >> 2;
            eq = hl == (keyInfo >> 2) && memcmp(hk, keyBegin, hl) == 0;
        } else {
            eq = hint->policyAndLength == keyInfo;
        }
        if (eq) {
            if (keyBegin && (keyInfo & 3) == 1) free((void*)keyBegin);
            return &hint->mappedValue;
        }
    }

    // Not found: value_type(actualKey, Value::null) inserted at the hint.
    char* nullValue = Json_Value_nullRef;
    struct {
        CZString key;
        char value[0x30];
    } pair;
    Json_Value_CZString_ctor(&pair.key, &actualKey);
    Json_Value_ctor_7bad0(pair.value, nullValue);
    char* map = (char*)dst->map;
    Struct_140a8e340_newNode* newNode = (Struct_140a8e340_newNode*)std_Tree_Buynode(map, &pair);
    void* out = newMap;
    std_Tree_Insert_hint_7a180(map, &out, hint, &newNode->storedPair, newNode);
    Struct_140a8e340_result* result = (Struct_140a8e340_result*)out;
    Json_Value_dtor(pair.value);
    if (pair.key.cstr_ && (pair.key.index_ & 3) == 1) free((void*)pair.key.cstr_);
    if (keyBegin && (keyInfo & 3) == 1) free((void*)keyBegin);
    return &result->mappedValue;
}
