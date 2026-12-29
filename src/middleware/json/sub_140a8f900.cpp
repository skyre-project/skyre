// name: Json::CharReaderBuilder::validate  // src: GUESS (confidence: high) (collects the valid reader keys and puts every other setting into the list of invalid ones)
// sub_140a8f900: Json::Reader validation and error-set check
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140a8f900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8f900_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a8f900_a1) == 0x10, "Struct_140a8f900_a1 layout");
}

namespace {
// Struct_140a8f900_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8f900_target {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a8f900_target) == 0x10, "Struct_140a8f900_target layout");
}

extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70
extern "C" int std_string_compare_10870(void* Buf1, void* Buf2);  // 140110870
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* param_2);  // 140a7bad0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void* Json_Value_assign(char* a1, char* a2);  // 140a7cd50
extern "C" void* std_Tree_std_string_Json_Value_Buyheadnode(void* a1);  // 140a7e510
extern "C" void* std_Tree_std_string_Json_Value_erase_Range(void* a1, void* a2, void* a3, void* a4);  // 140a84350
extern "C" long long* Json_Value_find(long long** a1, const char* a2, const char* a3);  // 140a844e0
extern "C" unsigned long long* Json_Value_getMemberNames(char* a1, unsigned long long* a2);  // 140a85cf0
extern "C" void Json_getValidReaderKeys(void* a1);  // 140a86380
extern "C" void* Json_Value_resolveReference_8e340(void** a1, const char* a2, const char* a3);  // 140a8e340
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

extern "C" __declspec(dllimport) void _wassert(const wchar_t* msg, const wchar_t* file, unsigned line);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" unsigned long long* DAT_14325a7f0;

namespace {

struct StdString {
    union {
        char* ptr;
        char buf[16];
    };
    uint64_t size;
    uint64_t cap;

    __forceinline const char* c_str() const {
        return cap >= 0x10 ? ptr : buf;
    }
};

struct JsonValue {
    uint64_t val;
    uint32_t flags;
    uint32_t pad;
    uint64_t comments;
    uint64_t start;
    uint64_t limit;

    __forceinline JsonValue() {
        flags &= 0xFFFFFE00u;
        comments = 0;
        start = 0;
        limit = 0;
    }
    __forceinline ~JsonValue() noexcept {
        Json_Value_dtor(reinterpret_cast<char*>(this));
    }
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char is_nil;
    char pad[6];
    StdString key;
};

struct StringSet {
    TreeNode* head;
    uint64_t size;

    __forceinline StringSet() : head(nullptr), size(0) {
        head = static_cast<TreeNode*>(std_Tree_std_string_Json_Value_Buyheadnode(this));
        Json_getValidReaderKeys(this);
    }
    __forceinline ~StringSet() noexcept {
        void* iter_out = nullptr;
        std_Tree_std_string_Json_Value_erase_Range(this, &iter_out, head->left, head);
        operator_delete_sized(head, 0x40);
    }
};

struct StringVec {
    StdString* first;
    StdString* last;
    StdString* end;

    __forceinline ~StringVec() noexcept {
        if (first) {
            DestroyStringRange(reinterpret_cast<long long*>(first), reinterpret_cast<long long*>(last));
            size_t bytes = (reinterpret_cast<char*>(end) - reinterpret_cast<char*>(first)) & ~size_t(0x1F);
            void* raw = first;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                void* orig = *(reinterpret_cast<void**>(raw) - 1);
                uintptr_t diff = reinterpret_cast<uintptr_t>(raw) - reinterpret_cast<uintptr_t>(orig) - 8;
                if (diff > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                raw = orig;
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

}  // namespace

extern "C" bool sub_140a8f900(Struct_140a8f900_a1* a1, void** a2) {
    JsonValue localVal;
    Struct_140a8f900_target* target = (Struct_140a8f900_target*)(a2 ? a2 : reinterpret_cast<void**>(&localVal));

    StringSet setObj;

    long long** memberPtr = reinterpret_cast<long long**>((char*)&a1->unk08);
    StringVec vecObj;
    Json_Value_getMemberNames(reinterpret_cast<char*>(memberPtr), reinterpret_cast<unsigned long long*>(&vecObj));

    StdString* endPtr = vecObj.last;
    StdString* beginPtr = vecObj.first;
    int64_t count = endPtr - beginPtr;
    TreeNode* head = setObj.head;

    if (count) {
        StdString* cur = beginPtr;
        do {
            TreeNode* candidate = head;
            TreeNode* node = head->parent;
            if (!node->is_nil) {
                do {
                    if (std_string_compare_10870(&node->key, cur) >= 0) {
                        candidate = node;
                        node = node->left;
                    } else {
                        node = node->right;
                    }
                } while (!node->is_nil);
                if (candidate == head || std_string_compare_10870(cur, &candidate->key) < 0) {
                    candidate = head;
                }
            }
            if (candidate == head) {
                unsigned long long tempVal[5];
                const char* s1_end = (cur->cap >= 0x10 ? cur->ptr : cur->buf) + cur->size;
                const char* s1_beg = (cur->cap >= 0x10 ? cur->ptr : cur->buf);
                long long* found = Json_Value_find(memberPtr, s1_beg, s1_end);
                unsigned long long* srcVal = found ? reinterpret_cast<unsigned long long*>(found) : Json_Value_nullRef;
                unsigned long long* copiedVal = Json_Value_ctor_7bad0(tempVal, srcVal);

                const char* s2_end = (cur->cap >= 0x10 ? cur->ptr : cur->buf) + cur->size;
                const char* s2_beg = (cur->cap >= 0x10 ? cur->ptr : cur->buf);
                void* dstVal = Json_Value_resolveReference_8e340((void**)target, s2_beg, s2_end);
                Json_Value_assign(reinterpret_cast<char*>(dstVal), reinterpret_cast<char*>(copiedVal));
                head = setObj.head;
            }
            ++cur;
            --count;
        } while (count);
    }

    uint32_t resSize = 0;
    int8_t type = target->unk08;
    if (type < 0) {
        _wassert(L"false", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xCBBu);
    } else if (type <= 5) {
        resSize = 0;
    } else if (type == 6) {
        uint64_t* mapPtr = static_cast<uint64_t*>(target->unk00);
        if (mapPtr[1] != 0) {
            TreeNode* n = reinterpret_cast<TreeNode*>(mapPtr[0]);
            if (n->is_nil) {
                resSize = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(n->right) + 0x28) + 1;
            } else {
                TreeNode* left = n->left;
                if (left->is_nil) {
                    TreeNode* p = n->parent;
                    while (!p->is_nil) {
                        if (n != p->left)
                            break;
                        n = p;
                        p = p->parent;
                    }
                    if (n->is_nil)
                        p = n;
                    resSize = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(p) + 0x28) + 1;
                } else {
                    for (TreeNode* r = left->right; !r->is_nil; r = r->right) {
                        left = r;
                    }
                    resSize = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(left) + 0x28) + 1;
                }
            }
        }
    } else if (type == 7) {
        uint64_t* mapPtr = static_cast<uint64_t*>(target->unk00);
        resSize = mapPtr[1];
    } else {
        _wassert(L"false", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xCBBu);
    }

    return resSize == 0;
}
