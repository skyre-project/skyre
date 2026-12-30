// name: MenuList::AddBulletListItem  // src: GUESS (confidence: low) (strips "*"/"-" prefix, creates a Text element, pushes it into owner's element vector)
// sub_14160d160: parses a bulleted list item prefix ("*"/"-"), creates a text element, and strips the prefix from the input string
#include "types/UI_Text.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14160d160_copy_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160d160_copy_ptr;

namespace {
// Struct_14160d160_last1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160d160_last1 {
    unsigned char _pad_0[0x98];
    unsigned int textColor;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* textLayout;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160d160_last1) == 0xE0, "Struct_14160d160_last1 layout");
}

namespace {
// Struct_14160d160_last2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160d160_last2 {
    unsigned char _pad_0[0xA8];
    float fval;  // A8  src: GUESS (low)
    unsigned char _pad_AC[0x2C];
    void* textLayout;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160d160_last2) == 0xE0, "Struct_14160d160_last2 layout");
}

namespace {
// Struct_14160d160_last3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160d160_last3 {
    unsigned char _pad_0[0xD8];
    void* textLayout;                        // D8  src: GUESS (medium)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160d160_last3) == 0xE8, "Struct_14160d160_last3 layout");
}

namespace {
// Struct_14160d160_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160d160_owner {
    unsigned char _pad_0[0x28];
    unsigned long long elementsBegin;           // 28  src: GUESS (medium)
    void* elementsEnd;                        // 30  src: GUESS (medium)
    void* elementsCapacityEnd;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    int fval;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14160d160_owner) == 0x58, "Struct_14160d160_owner layout");
}

typedef unsigned long long u64;

struct Str14013a310;
struct Text;
struct Str {
    char data[32];
};

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" u64 StrFindSubstring(long long hay, u64 size, u64 pos, const char* needle, u64 nlen);  // 140115560
extern "C" long long std_string_find_first_of_3a140(char* str, const unsigned char* set, u64 pos);  // 14013a140
extern "C" Str14013a310* std_string_append_3a310(Str14013a310* s, unsigned long long count, char ch);
extern "C" char* std_vector_void_Emplace_reallocate_3c130(char** v, char* where, unsigned long long* val);  // 14013c130
extern "C" long long FindFirstNotOf(const unsigned char* s, long long n, long long, const unsigned char* set, long long setLen);  // 14013c390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" Text* UI_Text_ctor_f4e80(Text* self, void* parent, void* src, void*, const float* rect);  // 1415f4e80

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" unsigned char DAT_141b5ae40[];
extern "C" unsigned char DAT_141b58020[];
extern "C" char DAT_141b584c4[];
extern "C" unsigned char DAT_141b5ae44[];
extern "C" char DAT_141b5ae48[];
extern "C" __m128 DAT_141b5c180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline char* c_str() {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline void init_empty() {
        size = 0;
        res = 0xF;
        buf[0] = 0;
    }

    __forceinline void tidy() {
        if (res >= 0x10) {
            u64 sz = res + 1;
            char* p = ptr;
            if (sz >= 0x1000) {
                sz = res + 0x28;
                char* orig = ((char**)p)[-1];
                if ((u64)(p - orig - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = orig;
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct ScopedString {
    StdString s;
    __forceinline ScopedString(StdString* src) {
        s.size = 0;
        s.res = 0;
        const char* p = src->c_str();
        u64 len = src->size;
        u64 cap;
        if (len >= 0x10) {
            cap = len | 0xF;
            if (cap > 0x7FFFFFFFFFFFFFFFULL)
                cap = 0x7FFFFFFFFFFFFFFFULL;
            s.ptr = (char*)MemoryManager_AllocAligned_0ec50(cap + 1);
            memcpy(s.ptr, p, len + 1);
        } else {
            *(__m128i*)s.buf = _mm_loadu_si128((const __m128i*)p);
            cap = 0xF;
        }
        s.res = cap;
        s.size = len;
    }
    __forceinline ~ScopedString() {
        s.tidy();
    }
};

}  // namespace

extern "C" bool sub_14160d160(Struct_14160d160_owner* owner /* src: GUESS (low) */, StdString* input /* src: GUESS (medium) */, int* outCount /* src: GUESS (medium) */) {
    ScopedString s_copy(input);
    u64* inputSize = &input->size;  // src: GUESS (high)

    long long pos = std_string_find_first_of_3a140((char*)&s_copy.s, str_Punctuation_copy6, 0);
    if (pos == -1) {
        return false;
    }

    StdString s_delim;
    s_delim.init_empty();
    std_string_assign_0d1b0((long long*)&s_delim, str_Empty_19, 0);

    char ch = s_copy.s.c_str()[pos];
    std_string_append_3a310((Str14013a310*)&s_delim, 1, ch);
    std_string_append_14530((u64*)&s_delim, str_Space_4, 1);

    char* delim_ptr = s_delim.c_str();
    Opaque_14160d160_copy_ptr* copy_ptr = (Opaque_14160d160_copy_ptr*)s_copy.s.c_str();
    u64 copy_size = s_copy.s.size;
    u64 found = StrFindSubstring((long long)copy_ptr, copy_size, 0, delim_ptr, s_delim.size);

    StdString s_sub;
    s_sub.init_empty();
    if (copy_size < found)
        found = copy_size;
    std_string_assign_0d1b0((long long*)&s_sub, s_copy.s.c_str(), found);

    bool result;
    if (FindFirstNotOf((const unsigned char*)s_sub.c_str(), s_sub.size, 0, Table_UI_MarkdownText_AddNumberedItem, 2) == -1) {
        int count = 0;
        u64 idx = 0;
        u64 sub_size = s_sub.size;
        u64 sub_res = s_sub.res;
        char* sub_raw_ptr = s_sub.ptr;

        for (;;) {
            unsigned char* base = (unsigned char*)&s_sub;
            if (sub_res >= 0x10)
                base = (unsigned char*)sub_raw_ptr;
            if (idx >= sub_size)
                break;

            unsigned char table[256];
            memset(table, 0, 0x100);
            const unsigned char* pset = Table_UI_MarkdownText_AddNumberedItem;
            u64 rem = 2;
            do {
                table[*pset++] = 1;
                --rem;
            } while (rem);

            unsigned char* cur = base + idx;
            unsigned char* end = base + sub_size;
            bool matched = false;
            while (cur < end) {
                if (table[*cur] != 0) {
                    if ((u64)(cur - base) != 0xFFFFFFFFFFFFFFFFULL) {
                        ++count;
                        ++idx;
                        matched = true;
                    }
                    break;
                }
                ++cur;
            }
            if (!matched)
                break;
        }

        *outCount = count;
        std_string_assign_0d1b0((long long*)&s_sub, str_Dash, 1);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        UI_Text* mem = (UI_Text*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE8, 0, false);
        u64 elem = (u64)mem;
        if (mem) {
            u64 temp_str[5];
            u64* s_arg = std_string_ctor_0cbc0(temp_str, (u64*)&s_sub);
            __m128 rect = kVec4_0_0_1_1;
            elem = (u64)UI_Text_ctor_f4e80((Text*)mem, nullptr, s_arg, nullptr, (const float*)&rect);
        } else {
            elem = 0;
        }

        // owner holds a vector of element pointers at +0x28 (begin), +0x30 (end), +0x38 (capacity)
        char* vec_end = (char*)owner->elementsEnd;
        if ((char*)owner->elementsCapacityEnd == vec_end) {
            std_vector_void_Emplace_reallocate_3c130((char**)&owner->elementsBegin, vec_end, &elem);
        } else {
            *(u64*)vec_end = elem;
            *(u64*)&owner->elementsEnd += 8;
        }

        Struct_14160d160_last1* last1 = (Struct_14160d160_last1*)*(char**)((u64)owner->elementsBegin + ((((u64)owner->elementsEnd - (u64)owner->elementsBegin) >> 3) * 8) - 8);
        if (last1->textColor != 0xFF666666) {
            void* p = last1->textLayout;
            if (p)
                GRefCountNTSImpl_Release(p);
            last1->textLayout = 0;
            last1->textColor = 0xFF666666;
        }

        Struct_14160d160_last2* last2 = (Struct_14160d160_last2*)*(char**)((u64)owner->elementsBegin + ((((u64)owner->elementsEnd - (u64)owner->elementsBegin) >> 3) * 8) - 8);
        float fval = owner->fval;
        if (fval != last2->fval) {
            void* p = last2->textLayout;
            if (p)
                GRefCountNTSImpl_Release(p);
            last2->textLayout = 0;
            last2->fval = fval;
        }

        Struct_14160d160_last3* last3 = (Struct_14160d160_last3*)*(char**)((u64)owner->elementsBegin + ((((u64)owner->elementsEnd - (u64)owner->elementsBegin) >> 3) * 8) - 8);
        if (last3->isUpperCase != 0) {
            void* p = last3->textLayout;
            if (p)
                GRefCountNTSImpl_Release(p);
            last3->textLayout = 0;
            last3->isUpperCase = 0;
        }

        u64 d_len = s_delim.size;
        u64 pos2 = StrFindSubstring((long long)s_copy.s.c_str(), s_copy.s.size, 0, s_delim.c_str(), d_len);
        u64 erase_end = d_len + pos2;
        u64 cur_len = *inputSize;
        if (cur_len < erase_end)
            erase_end = cur_len;
        char* a2_buf = input->c_str();
        u64 new_len = cur_len - erase_end;
        *inputSize = new_len;
        memmove(a2_buf, a2_buf + erase_end, new_len + 1);

        result = true;
    } else {
        result = false;
    }

    s_sub.tidy();
    s_sub.init_empty();
    s_delim.tidy();

    return result;
}