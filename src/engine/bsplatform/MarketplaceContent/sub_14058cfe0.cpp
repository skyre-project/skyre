// name: MarketplaceContent::GetUniqueActiveEntries  // src: GUESS (confidence: medium) (walks red-black tree DAT_143210e88, dedups by name via _stricmp, appends active 0x170 entries to out)
// sub_14058cfe0: collect unique active entries from tree DAT_143210e88 into vector a1
#include <string.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_14058cfe0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058cfe0_data {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14058cfe0_data) == 0x28, "Struct_14058cfe0_data layout");
}

namespace {
// Struct_14058cfe0_item: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14058cfe0_item {
    unsigned char _pad_0[0x80];
    char* itemNamePtr;  // 80  src: GUESS (low)
    unsigned char _pad_88[0xE8];
};
static_assert(sizeof(Struct_14058cfe0_item) == 0x170, "Struct_14058cfe0_item layout");
}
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
    Struct_14058cfe0_item* begin;
    char* end;
    char* cap;
};

struct Entry {
    char pad0[0x80];
    const char* name;
    char pad88[0x4C];
    char flag1;
    char flag2;
    char padD6[0x9A];

    __forceinline Entry(BSStr* s);
    __forceinline ~Entry() noexcept;
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char pad18;
    char isNil;
    char pad1A[6];
    char pad20[0x20];
    Struct_14058cfe0_data* data;
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" TreeNode* DAT_143210e88;

extern "C" bool BSString_Set_0d710(void* self /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" char* vector_Emplace_reallocate_1de30(void* v /* src: GUESS (medium) */, MarketplaceContent* where /* src: GUESS (medium) */, MarketplaceContent* val /* src: GUESS (medium) */);  // 14011de30
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */);  // 14011e4b0
extern "C" bool MarketplaceContent_RefreshFromLookup(void* self /* src: GUESS (medium) */);  // 1415bd060
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self /* src: GUESS (medium) */) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* self, long long* s, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);

namespace {
__forceinline Entry::Entry(BSStr* s) {
    MarketplaceContent_ctor_bde20((char*)this, (long long*)s, nullptr, nullptr);
}
__forceinline Entry::~Entry() noexcept {
    MarketplaceContent_dtor_bdb80((MarketplaceContent*)this);
}
}  // namespace

// out: destination vector of 0x170-byte Entry records
extern "C" void sub_14058cfe0(Vec* out /* src: GUESS (medium) */) {
    TreeNode* head = g_pNode;  // src: GUESS (medium)
    TreeNode* cur = head->left;  // src: GUESS (medium)
    if (cur == head)
        return;

    do {
        const char* rawName = cur->data->unk20;  // src: GUESS (low)
        const char* src = rawName ? rawName : str_Empty_19;  // src: GUESS (medium)

        BSStr str;  // src: GUESS (medium)
        str.data = nullptr;
        str.size = 0;
        BSString_Set_0d710(&str, src, 0);

        Entry entry(&str);  // src: GUESS (medium)
        if (MarketplaceContent_RefreshFromLookup(&entry) && (entry.flag1 || entry.flag2)) {
            bool found = false;  // src: GUESS (high)
            Struct_14058cfe0_item* item = out->begin;  // src: GUESS (medium)
            char* itemEnd = out->end;  // src: GUESS (medium)
            if ((char*)item != itemEnd) {
                const char* entryName = entry.name;  // src: GUESS (medium)
                do {
                    const char* itemNamePtr = item->itemNamePtr;  // src: GUESS (medium)
                    const char* itemName = itemNamePtr ? itemNamePtr : str_Empty_19;  // src: GUESS (medium)
                    const char* cmpName = entryName ? entryName : str_Empty_19;  // src: GUESS (medium)
                    if (itemName) {
                        int cmp = _stricmp(cmpName, itemName);  // src: GUESS (high)
                        entryName = entry.name;
                        if (cmp == 0)
                            found = true;
                    } else if (!entryName) {
                        found = true;
                    }
                    ++item;
                    itemEnd = out->end;
                } while ((char*)item != itemEnd);
            }
            if (!found) {
                if (out->cap != itemEnd) {
                    MarketplaceContent_ctor((MarketplaceContent*)itemEnd, (const char*)&entry);
                    out->end += 0x170;
                } else {
                    vector_Emplace_reallocate_1de30(out, (MarketplaceContent*)itemEnd, (MarketplaceContent*)&entry);
                }
            }
        }

        TreeNode* next = cur->right;  // src: GUESS (medium)
        if (next->isNil) {
            for (next = cur->parent; !next->isNil; next = next->parent) {
                if (cur != next->right)
                    break;
                cur = next;
            }
            cur = next;
        } else {
            cur = next;
            TreeNode* left = next->left;  // src: GUESS (medium)
            while (!left->isNil) {
                cur = left;
                left = left->left;
            }
        }
    } while (cur != g_pNode);
}
