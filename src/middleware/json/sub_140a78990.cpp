// name: std::map<Json::Value::CZString,Json::Value>::map_Copy  // src: GUESS (confidence: high) (Map/tree head constructor: allocate head node, copy size/comparator, relink sentinel links; cleanup+rethrow on EH)
// locals: src: GUESS (confidence: medium) (named from their use)
// Map/tree head constructor: allocate head node, copy size/comparator, relink sentinel links; cleanup+rethrow on EH.
#include "types/JsonNode.h"
#include "types/Struct_140a78990.h"

namespace {
// Struct_140a78990_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a78990_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a78990_unk00) == 0x10, "Struct_140a78990_unk00 layout");
}

namespace {
// Struct_140a78990_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78990_v4 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140a78990_v4) == 0x10, "Struct_140a78990_v4 layout");
}

namespace {
struct Struct_140a78990_j;
}
namespace {
// Struct_140a78990_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78990_v8 {
    unsigned char _pad_0[0x10];
    Struct_140a78990_j* right;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78990_v8) == 0x18, "Struct_140a78990_v8 layout");
}

namespace {
// Struct_140a78990_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78990_j {
    unsigned char _pad_0[0x10];
    Struct_140a78990_j* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a78990_j) == 0x20, "Struct_140a78990_j layout");
}

namespace {
// Struct_140a78990_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78990_a2 {
    Struct_140a78990_unk00* head;      // 00  src: GUESS (medium)
    long long nodeCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78990_a2) == 0x10, "Struct_140a78990_a2 layout");
}

namespace {
// Struct_140a78990_i: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78990_i {
    Struct_140a78990_i* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    unsigned char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a78990_i) == 0x20, "Struct_140a78990_i layout");
}

namespace {
// Struct_140a78990_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78990_v6 {
    Struct_140a78990_i* left;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x11];
    unsigned char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140a78990_v6) == 0x20, "Struct_140a78990_v6 layout");
}
extern "C" void std_map_Json_Value_CZString_Json_Value_dtor(Struct_140a78990* self);  // 140a7f780
extern "C" JsonNode* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(void* self);  // 140a7e4d0
extern "C" void* std_Tree_Copy_nodes(void* self, void* p, void* head, unsigned char flag);  // 140a78e90

extern "C" __int64* sub_140a78990(Struct_140a78990* self /* src: GUESS (medium) */, Struct_140a78990_a2* object /* src: GUESS (low) */) {
    __int64* result;
    self->unk00 = 0;
    self->unk08 = 0;
    JsonNode* jsonNode = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(self);
    self->unk00 = (__int64)jsonNode;
    try {
        *(long long*)&jsonNode->sibling = (__int64)std_Tree_Copy_nodes(self,
                                                                       object->head->unk08, jsonNode, (unsigned char)(unsigned __int64)(unsigned __int64)self);
        self->unk08 = object->nodeCount;
        JsonNode* unk00 = (JsonNode*)self->unk00;
        Struct_140a78990_v6* sibling = (Struct_140a78990_v6*)unk00->sibling;
        if (sibling->isNil) {
            unk00->child = unk00;
            *(__int64*)((long long)self->unk00 + 0x10) = self->unk00;
        } else {
            Struct_140a78990_i* i;
            for (i = sibling->left; !i->isNil; i = i->left)
                sibling = (Struct_140a78990_v6*)i;
            *(long long***)&unk00->child = (__int64**)sibling;
            Struct_140a78990_v8* maximumNode = (Struct_140a78990_v8*)*(__int64*)((long long)self->unk00 + 8);
            Struct_140a78990_j* j;
            for (j = maximumNode->right; !j->isNil; j = j->right)
                maximumNode = (Struct_140a78990_v8*)j;
            *(__int64*)((long long)self->unk00 + 0x10) = (__int64)maximumNode;
        }
        result = (__int64*)self;
    } catch (...) {
        std_map_Json_Value_CZString_Json_Value_dtor(self);
        throw;
    }
    return result;
}
