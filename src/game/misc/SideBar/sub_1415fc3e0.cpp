// name: SideBar::RemoveItemByName  // src: GUESS (confidence: medium) (loops item vector clearing flag on strcmp name match, decrements unkC4, else queues name into self+0)
// sub_1415fc3e0: clear flag on items matching name a2, or push_back(std::string(a2)) if empty
#include "types/SideBar.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415fc3e0_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fc3e0_last {
    unsigned char _pad_0[0x10];
    unsigned char length[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc3e0_last) == 0x18, "Struct_1415fc3e0_last layout");
}

namespace {
struct Struct_1415fc3e0_str;
}

namespace {
// Struct_1415fc3e0_item_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415fc3e0_item::unk00; class not known)
struct Struct_1415fc3e0_item_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fc3e0_item_unk00) == 0x60, "Struct_1415fc3e0_item_unk00 layout");
}

namespace {
// Struct_1415fc3e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fc3e0_item {
    Struct_1415fc3e0_item_unk00* category;  // 00  src: GUESS (low)
    char unk08;                          // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fc3e0_item) == 0x10, "Struct_1415fc3e0_item layout");
}

namespace {
// Struct_1415fc3e0_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fc3e0_str {
    Struct_1415fc3e0_str* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc3e0_str) == 0x20, "Struct_1415fc3e0_str layout");
}

namespace {
// Struct_1415fc3e0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fc3e0_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fc3e0_vec) == 0x18, "Struct_1415fc3e0_vec layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_vector_std_string_Emplace_reallocate_0e5e0(void* self, void* where, void* value);  // 14010e5e0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" __m128i DAT_141b5c0d0;

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
        __m128i xmm0;
    };
    uint64_t size;
    uint64_t res;

    __forceinline StdString(const char* s) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        size_t len = strlen(s);
        std_string_assign_0d1b0(this, s, len);
    }

    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            uint64_t cap = res + 1;
            char* p = ptr;
            char* orig = p;
            if (cap >= 0x1000) {
                p = *((char**)p - 1);
                if ((uint64_t)(orig - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((__int64)p);
        }
    }
};

}  // namespace

extern "C" void sub_1415fc3e0(SideBar* self /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    SideBar* const sideBar = self;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    char* end = (char*)sideBar->itemsEnd;
    char* begin = (char*)sideBar->itemsBegin;
    if ((end - begin) >> 3) {
        size_t offset = 0;  // src: GUESS (medium)
        do {
            Struct_1415fc3e0_item* item = (Struct_1415fc3e0_item*)*(char**)(begin + offset);  // src: GUESS (medium)
            Struct_1415fc3e0_str* str = (Struct_1415fc3e0_str*)&item->category->unk58;  // src: GUESS (medium)
            if (str->capacity >= 0x10)
                str = str->next;
            if (strcmp(name, (char*)str) == 0) {
                if (item->unk08 != 0) {
                    item->unk08 = 0;
                    if (index < 9)  // only the first nine slots are counted in unkC4
                        --sideBar->dividerRow;
                }
            }
            ++index;
            offset += 8;
            end = (char*)sideBar->itemsEnd;
            begin = (char*)sideBar->itemsBegin;
        } while ((uint64_t)(int64_t)index < (uint64_t)((end - begin) >> 3));
    }

    if ((uint64_t)(end - begin) < 8) {
        StdString tmp(name);  // src: GUESS (medium)
        Struct_1415fc3e0_vec* vec = (Struct_1415fc3e0_vec*)&self->hiddenNamesBegin;  // src: GUESS (medium)
        Struct_1415fc3e0_last* last = (Struct_1415fc3e0_last*)vec->end;  // src: GUESS (medium)
        if ((char*)vec->capacityEnd != (char*)last) {
            _mm_storeu_si128((__m128i*)last, _mm_loadu_si128(&tmp.xmm0));
            _mm_storeu_si128((__m128i*)&last->length, _mm_loadu_si128((const __m128i*)&tmp.size));
            tmp.res = 0xF;
            tmp.buf[0] = 0;
            *(char**)&vec->end += 0x20;
        } else {
            std_vector_std_string_Emplace_reallocate_0e5e0(vec, last, &tmp);
        }
    }
}
