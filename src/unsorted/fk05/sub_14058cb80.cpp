// name: GetMarketplaceContentMatchingNames  // src: GUESS (confidence: medium) (walks global tree, filters by flag and case-insensitive name list, pushes 0x170 MarketplaceContent r)
// sub_14058cb80: collects matching entries from tree DAT_143210e88 into an output vector of 0x170-byte records
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

namespace {
struct BSStr {
    const char* data;
    unsigned int size;
    unsigned int pad;
};

struct Vec {
    char* begin;
    char* end;
    char* cap;
};

struct StdStr {
    union {
        char buf[16];
        const char* ptr;
    };
    uint64_t size;
    uint64_t res;
};

struct StrList {
    BSStr* data;
    uint64_t unk08;
    unsigned int count;
};

struct TreeVal {
    char pad00[0x20];
    const char* name;
    char pad28[0x66];
    unsigned char flag8E;
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char pad18;
    unsigned char isNil;
    char pad1A[0x26];
    TreeVal* val;
};
}  // namespace

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* vector_Emplace_reallocate_1de30(void* v, MarketplaceContent* where, MarketplaceContent* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* src);  // 14011e4b0
extern "C" bool MarketplaceContent_RefreshFromLookup(void* a1);  // 1415bd060
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);

extern "C" TreeNode* DAT_143210e88;
extern "C" char DAT_141b58020[];

namespace {
struct TempBSStr {
    BSStr s;
    __forceinline TempBSStr(const char* str) {
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, str, 0);
    }
    __forceinline ~TempBSStr() noexcept {}
};

struct Obj170 {
    char pad[0x128];
    StdStr* begin;
    StdStr* end;
    char pad2[0x38];

    __forceinline Obj170(TempBSStr&& tmp) {
        MarketplaceContent_ctor_bde20(pad, (long long*)&tmp.s, nullptr, nullptr);
    }
    __forceinline ~Obj170() noexcept {
        MarketplaceContent_dtor_bdb80((MarketplaceContent*)pad);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14058cb80(Vec* output /* src: GUESS (medium) */, const StrList* wantedNames /* src: GUESS (medium) */) {
    if (wantedNames->count == 0)
        return;

    TreeNode* node = g_pNode->left;
    if (node == g_pNode)
        return;

    do {
        TreeVal* entry = node->val;
        if (entry->flag8E != 0) {
            bool matched;
            {
                const char* s = str_Empty_19;
                if (entry->name)
                    s = entry->name;
                Obj170 obj{TempBSStr(s)};
                if (MarketplaceContent_RefreshFromLookup(obj.pad)) {
                    unsigned int i = 0;
                    if (wantedNames->count > 0) {
                        StdStr* end = obj.end;
                        for (;;) {
                            const char* target = str_Empty_19;
                            if (wantedNames->data[i].data)
                                target = wantedNames->data[i].data;
                            StdStr* cur = obj.begin;
                            if (cur != end) {
                                for (;;) {
                                    const char* cstr = cur->buf;
                                    if (cur->res >= 0x10)
                                        cstr = cur->ptr;
                                    if (_stricmp(cstr, target) == 0)
                                        goto found;
                                    ++cur;
                                    end = obj.end;
                                    if (cur == end)
                                        break;
                                }
                            }
                            if (++i >= wantedNames->count)
                                goto not_found;
                        }
                    found:
                        matched = true;
                        goto done_check;
                    }
                }
            not_found:
                matched = false;
            done_check:;
            }

            if (matched) {
                const char* s = str_Empty_19;
                if (entry->name)
                    s = entry->name;
                Obj170 obj{TempBSStr(s)};
                if (MarketplaceContent_RefreshFromLookup(obj.pad)) {
                    char* curEnd = output->end;
                    if (output->cap == curEnd) {
                        vector_Emplace_reallocate_1de30(output, (MarketplaceContent*)curEnd, (MarketplaceContent*)obj.pad);
                    } else {
                        MarketplaceContent_ctor((MarketplaceContent*)curEnd, obj.pad);
                        output->end += 0x170;
                    }
                }
            }
        }

        TreeNode* r = node->right;
        if (r->isNil) {
            TreeNode* p = node->parent;
            while (!p->isNil && node == p->right) {
                node = p;
                p = p->parent;
            }
            node = p;
        } else {
            node = r;
            TreeNode* l = r->left;
            while (!l->isNil) {
                node = l;
                l = l->left;
            }
        }
    } while (node != g_pNode);
}
