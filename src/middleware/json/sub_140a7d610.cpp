// name: Json::Value::operator[]  // src: EXE ('in Json::Value::operator[](ArrayIndex): requires arrayValue')
// sub_140a7d610: Json::Value::operator[](ArrayIndex) (jsoncpp 0.5-era, linked into SkyrimSE).
// A null value is promoted to an empty array value; any other non-array type trips the library assert
// ("requires arrayValue": the retail path formats the message into a std::ostringstream, then _wassert + abort). The element is looked up in the value's
// std::map<CZString, Value> (node: left+0, parent+8, right+0x10, isnil+0x19, key cstr+0x20, key index+0x28,
// Value+0x30); a missing element is inserted with a copy of the shared null value.
#include <stdlib.h>
#include <stddef.h>
#include <assert.h>
#include <sstream>
#include "types/JsonNode.h"
#include "global_names.h"

namespace {
// Struct_140a7d610_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7d610_a1 {
    unsigned char _pad_0[0x8];
    unsigned char valueType[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d610_a1) == 0x10, "Struct_140a7d610_a1 layout");
}

namespace {
// Struct_140a7d610_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7d610_head {
    unsigned char _pad_0[0x8];
    char* root;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d610_head) == 0x10, "Struct_140a7d610_head layout");
}

namespace {
// Struct_140a7d610_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7d610_best {
    unsigned char _pad_0[0x20];
    void* cstr;                        // 20  src: GUESS (low)
    unsigned int index;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char mappedValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d610_best) == 0x38, "Struct_140a7d610_best layout");
}

namespace {
// Struct_140a7d610_outNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7d610_outNode {
    unsigned char _pad_0[0x30];
    unsigned char mappedValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d610_outNode) == 0x38, "Struct_140a7d610_outNode layout");
}

namespace {
// Struct_140a7d610_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d610_node {
    void* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    void* cstr;                        // 20  src: GUESS (low)
    unsigned int index;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a7d610_node) == 0x30, "Struct_140a7d610_node layout");
}

extern "C" long long* std_write_82b80(long long* os, const char* s);  // 140382b80: std::operator<<(ostream&, const char*)

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0: game allocator
extern "C" JsonNode* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(void* map);  // 140a7e4d0: allocates the map's head node
extern "C" void Json_Value_assign(void* dst, void* src);  // 140a7cd50: Value::swap
extern "C" void Json_Value_CZString_ctor(void* czstringOut, void* czstringIn);  // 140a7b050: CZString copy
extern "C" void Json_Value_ctor_7bad0(void* valueOut, void* valueIn);  // 140a7bad0: Value copy
extern "C" void Json_Value_dtor(void* value);  // 140a7cbd0: Value dtor
extern "C" char* std_Tree_Buynode(void* map, void* czstring);  // 140a78d50: map::operator[] helper (default node)
extern "C" void std_Tree_Insert_hint_7a180(void* map, void** outIter, void* hint, void* pairPtr, void* node);  // 140a7a180
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804: memcmp
extern "C" void* DAT_14325a7f0;  // pointer to the shared null Value

namespace {
struct Value {
    void* value;
    unsigned bits;  // low byte = type, bit 8 = allocated
    unsigned pad;
    void* comments;
    void* start;
    void* limit;
};

struct CZString {
    void* cstr;
    unsigned index;  // low 2 bits = storage policy, >>2 = length when cstr != 0
};

struct StrBlock {
    void* p;
    unsigned flags;
    ~StrBlock() {
        if (p && (flags & 3) == 1)
            free(p);
    }
};

// std::pair<const CZString, Value> built on the stack (retail key rsp+0x70, value rsp+0x80 = rbp-0x80): sub_140a78d50
// copies the key from +0 and the value from +0x10 of ONE record. Destruction: value (sub_140a7cbd0) then key.
struct KeyValue {
    StrBlock key;
    Value v;
    ~KeyValue() { Json_Value_dtor(&v); }
};
static_assert(offsetof(KeyValue, v) == 0x10, "pair layout");
}

extern "C" Value* sub_140a7d610(Value** dst /* src: GUESS (medium) */, unsigned idx /* src: GUESS (low) */) {
    Struct_140a7d610_outNode* outNode = 0;
    unsigned char type = *((unsigned char*)((Struct_140a7d610_a1*)dst)->valueType);
    if (type == 0) {
        Value tmp;
        tmp.bits = 6;
        tmp.bits &= ~0x100u;
        tmp.comments = 0;
        tmp.start = 0;
        tmp.limit = 0;
        void** map = (void**)MemoryManager_Allocate_0b9f0(0x10);
        void* head = 0;
        if (map) {
            map[0] = 0;
            map[1] = 0;
            map[0] = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(map);
            head = map;
        }
        tmp.value = head;
        Json_Value_assign(dst, &tmp);
    } else if (type != 6) {
        std::ostringstream oss;
        std_write_82b80((long long*)&oss, "in Json::Value::operator[](ArrayIndex): requires arrayValue");
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xCEDu);
        abort();
    }

    CZString key;
    key.cstr = 0;
    key.index = idx;
    char** map = (char**)*dst;
    Struct_140a7d610_head* head = (Struct_140a7d610_head*)*map;
    Struct_140a7d610_best* best = (Struct_140a7d610_best*)head;
    Struct_140a7d610_node* node = (Struct_140a7d610_node*)head->root;
    while (!node->isNil) {
        void* cstr = node->cstr;
        bool less;
        if (!cstr) {
            less = node->index < idx;
        } else {
            unsigned thisLen = node->index >> 2;
            unsigned otherLen = idx >> 2;
            unsigned n = otherLen;
            if (otherLen >= thisLen)
                n = thisLen;
            int r = crt_memcmp(cstr, 0, n);
            if (r < 0)
                less = true;
            else if (r > 0)
                less = false;
            else
                less = thisLen < otherLen;
        }
        if (less) {
            node = (Struct_140a7d610_node*)node->right;
        } else {
            best = (Struct_140a7d610_best*)node;
            node = (Struct_140a7d610_node*)node->left;
        }
    }
    if ((char*)best != *map) {
        void* cstr = best->cstr;
        bool hit;
        if (cstr) {
            unsigned len = best->index >> 2;
            if (len != (idx >> 2))
                goto insert;
            hit = crt_memcmp(cstr, 0, len) == 0;
        } else {
            hit = best->index == idx;
        }
        if (hit)
            return (Value*)&best->mappedValue;
    }
insert: {
    void* nullValue = Json_Value_nullRef;
    KeyValue kv;
    Json_Value_CZString_ctor(&kv.key, &key);
    Json_Value_ctor_7bad0(&kv.v, nullValue);
    char** m = (char**)*dst;
    char* n = std_Tree_Buynode(m, &kv);
    std_Tree_Insert_hint_7a180(m, (void**)&outNode, best, n + 0x20, n);
    return (Value*)&outNode->mappedValue;
}
}
