// name: BSPlatform::BNet::ContentQuery::AddResult  // src: GUESS (confidence: medium) (deduplicates an entry by +0xD0 key and inserts/appends into the +0x78 array sorted by the mode at +0x40)
// sub_1412c1440: deduplicates an entry by +0xD0 key and inserts/appends into the +0x78 array sorted by the mode at +0x40
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c1440_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c1440_a1_3 {
    unsigned char _pad_0[0x40];
    unsigned char sortMode[0x48];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c1440_a1_3) == 0x90, "Struct_1412c1440_a1_3 layout");
}

namespace {
// Struct_1412c1440_a2_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c1440_a2_3 {
    unsigned char _pad_0[0x180];
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
    unsigned char unk188[0x8];          // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c1440_a2_3) == 0x190, "Struct_1412c1440_a2_3 layout");
}

namespace {
// Struct_1412c1440_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c1440_a2_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0xC8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412c1440_a2_2) == 0xD8, "Struct_1412c1440_a2_2 layout");
}

namespace {
// Struct_1412c1440_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c1440_a1_2 {
    unsigned char _pad_0[0x78];
    unsigned char items[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c1440_a1_2) == 0x80, "Struct_1412c1440_a1_2 layout");
}

namespace {
// Struct_1412c1440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c1440_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x38];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c1440_a1) == 0x90, "Struct_1412c1440_a1 layout");
}

namespace {
// Struct_1412c1440_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c1440_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xC8];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0xB0];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
    unsigned char unk188[0x8];          // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c1440_a2) == 0x190, "Struct_1412c1440_a2 layout");
}

struct BSStr {
    char* data;
    unsigned int len;
    unsigned int cap;
};

extern "C" const char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendAndInitElement(char* array, void* a2);  // 140585a50
extern "C" void BSTArray_UserContent_Insert(char* array, unsigned int index, void* item);  // 140585c10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

namespace {

__forceinline const char* c_str(const BSStr& s) {
    return s.data ? s.data : str_Empty_19;
}

struct SubItem {
    unsigned int f0;
    unsigned int f4;
    BSStr s1;
    BSStr s2;

    __forceinline SubItem(const SubItem& rhs) {
        f0 = rhs.f0;
        f4 = rhs.f4;
        s1.data = nullptr;
        s1.len = 0;
        BSString_Set_0d710(&s1, c_str(rhs.s1), 0);
        s2.data = nullptr;
        s2.len = 0;
        BSString_Set_0d710(&s2, c_str(rhs.s2), 0);
    }

    __forceinline ~SubItem() {
        BSPlatform_ContentId_dtor(reinterpret_cast<char*>(this));
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412c1440(Struct_1412c1440_a1_2* list /* src: GUESS (medium) */, Struct_1412c1440_a2_2* item /* src: GUESS (medium) */) {
    unsigned int index = 0;
    unsigned int i = 0;
    unsigned int count = *(unsigned int*)&(*(unsigned char(*)[8])((Struct_1412c1440_a1_3*)list)->count);
    if (count) {
        for (;;) {
            SubItem candidate(*reinterpret_cast<const SubItem*>((char*)item->contentId));
            const SubItem* elem = reinterpret_cast<const SubItem*>(
                *reinterpret_cast<char**>((char*)list->items) + 0x2A8ULL * i + 0xD0);
            SubItem existing(*elem);

            const char* s2_cstr = c_str(existing.s1);
            const char* s1_cstr = c_str(candidate.s1);
            bool eq_str = s2_cstr ? (_stricmp(s1_cstr, s2_cstr) == 0) : (candidate.s1.data == nullptr);
            bool match = eq_str && (candidate.f0 == existing.f0);
            if (match) {
                return;
            }
            ++i;
            count = *(unsigned int*)&(*(unsigned char(*)[8])((Struct_1412c1440_a1_3*)list)->count);
            if (i >= count) {
                break;
            }
        }
    }

    switch (*(int*)&(*(unsigned char(*)[56])((Struct_1412c1440_a1_3*)list)->sortMode)) {
    case 1: {
        const char* target = *reinterpret_cast<const char**>((char*)item->name)
                                 ? *reinterpret_cast<const char**>((char*)item->name)
                                 : str_Empty_19;
        if (count) {
            char* base = *reinterpret_cast<char**>((char*)list->items);
            for (;;) {
                const char* cur = *reinterpret_cast<const char**>(base + 0x2A8ULL * index + 8)
                                      ? *reinterpret_cast<const char**>(base + 0x2A8ULL * index + 8)
                                      : str_Empty_19;
                if (strcmp(cur, target) > 0) {
                    BSTArray_UserContent_Insert((char*)&(*(unsigned char(*)[16])(&list->items)), index, item);
                    return;
                }
                if (++index >= count) {
                    break;
                }
            }
        }
        break;
    }
    case 2:
        if (count) {
            char* base = *reinterpret_cast<char**>((char*)list->items);
            const char* raw_target = *reinterpret_cast<const char**>((char*)item->name);
            for (;;) {
                const char* target = raw_target ? raw_target : str_Empty_19;
                const char* cur = *reinterpret_cast<const char**>(base + 0x2A8ULL * index + 8)
                                      ? *reinterpret_cast<const char**>(base + 0x2A8ULL * index + 8)
                                      : str_Empty_19;
                if (strcmp(cur, target) <= 0) {
                    BSTArray_UserContent_Insert((char*)&(*(unsigned char(*)[16])(&list->items)), index, item);
                    return;
                }
                if (++index >= count) {
                    break;
                }
            }
        }
        break;
    case 3:
        if (count) {
            char* base = *reinterpret_cast<char**>((char*)list->items);
            int64_t target = *(int64_t*)&(*(unsigned char(*)[8])((Struct_1412c1440_a2_3*)item)->unk188);
            for (;;) {
                if (*reinterpret_cast<int64_t*>(base + 0x2A8ULL * index + 0x188) < target) {
                    BSTArray_UserContent_Insert((char*)&(*(unsigned char(*)[16])(&list->items)), index, item);
                    return;
                }
                if (++index >= count) {
                    break;
                }
            }
        }
        break;
    case 4:
        if (count) {
            char* base = *reinterpret_cast<char**>((char*)list->items);
            int64_t target = *(int64_t*)&(*(unsigned char(*)[8])((Struct_1412c1440_a2_3*)item)->unk180);
            for (;;) {
                if (*reinterpret_cast<int64_t*>(base + 0x2A8ULL * index + 0x180) < target) {
                    BSTArray_UserContent_Insert((char*)&(*(unsigned char(*)[16])(&list->items)), index, item);
                    return;
                }
                if (++index >= count) {
                    break;
                }
            }
        }
        break;
    default:
        break;
    }

    BSTArray_AppendAndInitElement((char*)&(*(unsigned char(*)[16])(&list->items)), item);
}
