// name: Json::StreamWriterBuilder::validate  // src: GUESS (confidence: high) (collects the valid writer keys and puts every other setting into the list of invalid ones)
// sub_140a8fc10: Json::CharReaderBuilder::validate(Json::Value* invalid) const
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140a8fc10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8fc10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a8fc10_a1) == 0x10, "Struct_140a8fc10_a1 layout");
}

extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70
extern "C" int std_string_compare_10870(void* Buf1, void* Buf2);  // 140110870
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* param_2);  // 140a7bad0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void* Json_Value_assign(char* a1, char* a2);  // 140a7cd50
extern "C" void* std_Tree_std_string_Json_Value_Buyheadnode();  // 140a7e510
extern "C" long long* Json_Value_find(long long** a1, const char* a2, const char* a3);  // 140a844e0
extern "C" unsigned long long* Json_Value_getMemberNames(char* a1, unsigned long long* a2);  // 140a85cf0
extern "C" void* Json_Value_resolveReference_8e340(void** a1, const char* a2, const char* a3);  // 140a8e340
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void Json_getValidWriterKeys(void* a1);  // 140a86890
extern "C" void std_Tree_std_string_Json_Value_erase_Range(void* a1, void* a2, void* a3, void* a4);  // 140a84350
extern "C" __declspec(dllimport) void _wassert(const wchar_t* msg, const wchar_t* file, unsigned line);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void* DAT_14325a7f0;

namespace {

struct StdString {
    union {
        char* ptr;
        char buf[16];
    };
    uint64_t size;
    uint64_t res;

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }
};

struct RbNode {
    RbNode* left;
    RbNode* parent;
    RbNode* right;
    char color;
    char is_nil;
    char pad[6];
    StdString key;
};

struct JsonMapNode {
    JsonMapNode* left;
    JsonMapNode* parent;
    JsonMapNode* right;
    char color;
    char is_nil;
    char pad[6];
    uint32_t index;
};

struct JsonMapTree {
    JsonMapNode* head;
    uint64_t size;
};

struct JsonValue {
    union {
        uint64_t* arr;
        JsonMapTree* map;
        uint64_t raw;
    } val;
    uint32_t bits;
    uint32_t pad;
    uint64_t start;
    uint64_t limit;
    uint64_t comments;

    __forceinline JsonValue() {
        bits &= 0xFFFFFE00u;
        start = 0;
        limit = 0;
        comments = 0;
    }
    __forceinline ~JsonValue() noexcept {
        Json_Value_dtor((char*)this);
    }
};

struct SetTree {
    RbNode* head;
    uint64_t size;
    void* dummy_out;

    __forceinline SetTree() {
        head = nullptr;
        size = 0;
        head = ((RbNode * (*)(void*)) std_Tree_std_string_Json_Value_Buyheadnode)(this);
    }
    __forceinline ~SetTree() noexcept {
        std_Tree_std_string_Json_Value_erase_Range(this, &dummy_out, head->left, head);
        ((void (*)(void*, size_t))operator_delete_sized)(head, 0x40);
    }
};

struct StrVec {
    StdString* first;
    StdString* last;
    StdString* end;

    __forceinline ~StrVec() noexcept {
        if (first) {
            DestroyStringRange((long long*)first, (long long*)last);
            size_t bytes = ((char*)end - (char*)first) & ~(size_t)0x1F;
            void* raw = first;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                void* orig = *((void**)raw - 1);
                uintptr_t diff = (uintptr_t)raw - (uintptr_t)orig - 8;
                raw = orig;
                if (diff > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            ((void (*)(void*, size_t))operator_delete_sized)(raw, bytes);
        }
    }
};

}  // namespace

extern "C" bool sub_140a8fc10(Struct_140a8fc10_a1* a1, JsonValue* a2) {
    JsonValue defaultInvalid;
    JsonValue* invalid = a2 ? a2 : &defaultInvalid;

    SetTree validKeys;
    Json_getValidWriterKeys(&validKeys);

    char* settings = (char*)&a1->unk08;
    StrVec members;
    Json_Value_getMemberNames(settings, (unsigned long long*)&members);

    StdString* last = members.last;
    StdString* first = members.first;
    int64_t count = ((char*)last - (char*)first) >> 5;
    RbNode* head = validKeys.head;

    if (count) {
        StdString* cur = first;
        do {
            RbNode* candidate = head;
            RbNode* node = head->parent;
            while (!node->is_nil) {
                if (std_string_compare_10870(&node->key, cur) >= 0) {
                    candidate = node;
                    node = node->left;
                } else {
                    node = node->right;
                }
            }
            if (candidate == head || std_string_compare_10870(cur, &candidate->key) < 0) {
                candidate = head;
            }
            if (candidate == head) {
                unsigned long long tempVal[5];
                const char* p1 = cur->c_str();
                const char* p2 = cur->c_str();
                long long* found = Json_Value_find((long long**)settings, p2, p1 + cur->size);
                if (!found) {
                    found = (long long*)Json_Value_nullRef;
                }
                unsigned long long* copied = Json_Value_ctor_7bad0(tempVal, (unsigned long long*)found);
                const char* q1 = cur->c_str();
                const char* q2 = cur->c_str();
                void* dst = Json_Value_resolveReference_8e340((void**)invalid, q2, q1 + cur->size);
                Json_Value_assign((char*)dst, (char*)copied);
                head = validKeys.head;
            }
            ++cur;
            --count;
        } while (count);
    }

    uint32_t sz = 0;
    int8_t type = invalid->bits & 0xFF;
    if (type < 0) {
        _wassert(L"false", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xCBBu);
    } else if (type <= 5) {
        sz = 0;
    } else if (type == 6) {
        JsonMapTree* tree = invalid->val.map;
        if (tree->size == 0) {
            sz = 0;
        } else {
            JsonMapNode* h = tree->head;
            if (h->is_nil) {
                sz = h->right->index + 1;
            } else {
                JsonMapNode* left = h->left;
                if (left->is_nil) {
                    JsonMapNode* p = h->parent;
                    while (!p->is_nil && h == p->left) {
                        h = p;
                        p = p->parent;
                    }
                    if (h->is_nil) {
                        p = h;
                    }
                    sz = p->index + 1;
                } else {
                    for (JsonMapNode* r = left->right; !r->is_nil; r = r->right) {
                        left = r;
                    }
                    sz = left->index + 1;
                }
            }
        }
    } else if (type == 7) {
        sz = invalid->val.arr[1];
    } else {
        _wassert(L"false", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xCBBu);
    }

    return sz == 0;
}
