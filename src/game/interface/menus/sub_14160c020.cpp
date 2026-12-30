// name: MarkupParser_ParseEmphasisSpans  // src: GUESS (confidence: medium) (splits text on "*"/"_" markers into UIText segments; sole caller is MarkupParser_FeedText)
// sub_14160c020: parses markdown-like "*_" emphasis spans into UIText segments and appends to parent container
#include "types/MemoryManager.h"
#include "types/UI_Text.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14160c020_textNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160c020_textNode_2 {
    unsigned char _pad_0[0xB9];
    unsigned char dirtyFlags[0x7];  // B9  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14160c020_textNode_2) == 0xC0, "Struct_14160c020_textNode_2 layout");
}

namespace {
// Struct_14160c020_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160c020_container {
    unsigned char _pad_0[0x4];
    unsigned char bounds[0x24];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textElements[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textElementsEnd[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* textElementsCapacityEnd;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160c020_container) == 0x40, "Struct_14160c020_container layout");
}

// Opaque_14160c020_remPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160c020_remPtr;

namespace {
// Struct_14160c020_textNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160c020_textNode {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x50];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long upperText;           // 78  src: GUESS (medium)
    unsigned char _pad_80[0x3A];
    unsigned char isLayoutDirty;  // BA  src: GUESS (low)
    unsigned char _pad_BB[0x1D];
    void* cachedLayout;                        // D8  src: GUESS (medium)
    unsigned char isUppercase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160c020_textNode) == 0xE8, "Struct_14160c020_textNode layout");
}

typedef unsigned long long u64;

namespace {
struct UIText;
typedef UIText Text;
struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;
};
typedef StdStr* Str;
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" u64 StrFindSubstring(long long hay, u64 size, u64 pos, const char* needle, u64 nlen);  // 140115560
extern "C" long long std_string_find_first_of_3a140(char* str, const unsigned char* set, u64 pos);  // 14013a140
extern "C" void std_vector_UI_Text_Emplace_reallocate(void* vec, void* where, void* val);  // 14013b8d0
extern "C" char* std_vector_long_long_Emplace_reallocate(long long* v, char* where, long long* val);  // 14013c270
extern "C" long long FindFirstNotOf(const unsigned char* s, long long n, long long, const unsigned char* set, long long setLen);  // 14013c390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void crt_std_reverse_trivially_swappable_1(char* first, char* last);  // 1415a6fa8
extern "C" void operator_delete_sized(void* p, u64 size) noexcept;  // 1415a743c
extern "C" void BSStringUtil_ToUpperUTF8(unsigned long long* src, unsigned long long* dst);  // 1415c09f0
extern "C" UIText* UI_Text_ctor_f4b00(UIText* self, void* arg);  // 1415f4b00
extern "C" void UI_Text_dtor_f4d50(char* self) noexcept;  // 1415f4d50
extern "C" Text* UI_Text_ctor_f4e80(Text* self, void* parent, Str src, void*, const float* rect);  // 1415f4e80
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" const float DAT_141b5c180[4];

namespace {

static __forceinline char* str_data(StdStr& s) {
    return s.res >= 0x10 ? s.ptr : s.buf;
}

static __forceinline void str_dealloc(StdStr& s) noexcept {
    if (s.res >= 0x10) {
        u64 sz = s.res + 1;
        char* p = s.ptr;
        char* orig = p;
        if (sz >= 0x1000) {
            sz += 0x27;
            p = ((char**)p)[-1];
            if ((u64)(orig - p - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(p, sz);
    }
}

struct StrGuard {
    StdStr s;
    __forceinline StrGuard() noexcept {
        s.size = 0;
        s.res = 0xF;
        s.buf[0] = 0;
    }
    __forceinline ~StrGuard() noexcept {
        str_dealloc(s);
        s.size = 0;
        s.res = 0xF;
        s.buf[0] = 0;
    }
};

struct RawStrGuard {
    StdStr s;
    __forceinline RawStrGuard() noexcept {}
    __forceinline ~RawStrGuard() noexcept {
        str_dealloc(s);
    }
};

struct VecGuard {
    char* first;
    char* last;
    char* end;
    __forceinline VecGuard() noexcept : first(0), last(0), end(0) {}
    __forceinline ~VecGuard() noexcept {
        char* f = first;
        if (f) {
            char* l = last;
            if (f != l) {
                do {
                    (**(void (***)(char*, u64))f)(f, 0);
                    f += 0xE8;
                } while (f != l);
                f = first;
            }
            u64 sz = (u64)((end - f) / 0xE8) * 0xE8;
            char* orig = f;
            if (sz >= 0x1000) {
                sz += 0x27;
                f = ((char**)f)[-1];
                if ((u64)(orig - f - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(f, sz);
            first = 0;
            last = 0;
            end = 0;
        }
    }
};

static __forceinline void push_segment(VecGuard& vec, char* tmpTextBuf, StdStr& tmpStr, float* rectBuf) {
    *(__m128*)rectBuf = _mm_load_ps(kVec4_0_0_1_1);
    Text* t = UI_Text_ctor_f4e80((Text*)tmpTextBuf, 0, &tmpStr, 0, rectBuf);
    if (vec.end == vec.last) {
        std_vector_UI_Text_Emplace_reallocate(&vec, vec.last, t);
    } else {
        UI_Text_ctor_f4b00((UIText*)vec.last, t);
        vec.last += 0xE8;
    }
    UI_Text_dtor_f4d50(tmpTextBuf);
}

}  // namespace

extern "C" void sub_14160c020(Struct_14160c020_container* container /* src: GUESS (medium) */, const StdStr* text /* src: GUESS (medium) */) {
    RawStrGuard srcGuard;  // src: GUESS (medium) working copy of the input text
    srcGuard.s.size = 0;
    srcGuard.s.res = 0;
    u64 initLen = text->size;
    const char* initPtr = text->res >= 0x10 ? text->ptr : text->buf;
    if (initLen >= 0x10) {
        u64 cap = initLen | 0xF;
        if (cap > 0x7FFFFFFFFFFFFFFFULL)
            cap = 0x7FFFFFFFFFFFFFFFULL;
        srcGuard.s.ptr = (char*)MemoryManager_AllocAligned_0ec50(cap + 1);
        memcpy(srcGuard.s.ptr, initPtr, initLen + 1);
        srcGuard.s.res = cap;
    } else {
        *(__m128i*)srcGuard.s.buf = _mm_loadu_si128((const __m128i*)initPtr);
        srcGuard.s.res = 0xF;
    }
    srcGuard.s.size = initLen;

    StrGuard delim;
    VecGuard vec;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_Text* mem = (UI_Text*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE8, 0, false);
    long long nodePtr = (long long)mem;

    StdStr tmpStr;
    alignas(16) float rectBuf[4];
    char tmpTextBuf[0xE8];

    Struct_14160c020_textNode* textNode;  // src: GUESS (medium) UIText node that receives the segments
    if (mem) {
        tmpStr.size = 0;
        tmpStr.res = 0xF;
        tmpStr.buf[0] = 0;
        std_string_assign_0d1b0((long long*)&tmpStr, " ", 1);
        *(__m128*)rectBuf = _mm_load_ps(kVec4_0_0_1_1);
        textNode = (Struct_14160c020_textNode*)UI_Text_ctor_f4e80((Text*)mem, 0, &tmpStr, 0, rectBuf);
    } else {
        textNode = 0;
    }
    nodePtr = (long long)textNode;

    _mm_storeu_ps(rectBuf, _mm_loadu_ps((const float*)&container->bounds));
    (*(void (**)(char*, float*))((u64)textNode->unk00 + 0x40))((char*)textNode, rectBuf);

    if (textNode->isUppercase) {
        void* p = textNode->cachedLayout;
        if (p)
            GRefCountNTSImpl_Release(p);
        textNode->cachedLayout = 0;
        textNode->isUppercase = 0;
    }
    if (textNode->isLayoutDirty != 1) {
        void* p = textNode->cachedLayout;
        if (p)
            GRefCountNTSImpl_Release(p);
        textNode->cachedLayout = 0;
        *(uint16_t*)((Struct_14160c020_textNode_2*)textNode)->dirtyFlags = 0x101;
    }

    u64 markerPos = std_string_find_first_of_3a140((char*)&srcGuard.s, (const unsigned char*)"*_", 0);  // src: GUESS (medium) index of next "*" or "_"
    if (markerPos != ~0ULL) {
        while (srcGuard.s.size != 0) {
            if (markerPos != 0) {
                tmpStr.size = 0;
                tmpStr.res = 0xF;
                tmpStr.buf[0] = 0;
                u64 n = srcGuard.s.size < markerPos ? srcGuard.s.size : markerPos;
                std_string_assign_0d1b0((long long*)&tmpStr, str_data(srcGuard.s), n);
                push_segment(vec, tmpTextBuf, tmpStr, rectBuf);
            }

            tmpStr.size = 0;
            tmpStr.res = 0xF;
            tmpStr.buf[0] = 0;
            if (srcGuard.s.size < markerPos)
                std_String_base_Xran();
            u64 rem = srcGuard.s.size - markerPos;
            u64 dlen = rem < 3 ? rem : 3;
            std_string_assign_0d1b0((long long*)&tmpStr, str_data(srcGuard.s) + markerPos, dlen);

            str_dealloc(delim.s);
            delim.s = tmpStr;
            u64 dsize = delim.s.size;
            if (dsize < 3)
                break;

            u64 nonPos = FindFirstNotOf((const unsigned char*)str_data(delim.s), dsize, 0, (const unsigned char*)"*_", 2);
            u64 cut = 0;
            if (nonPos == ~0ULL) {
                u64 endPos = StrFindSubstring((long long)str_data(srcGuard.s), srcGuard.s.size, markerPos + 3, str_data(delim.s), dsize);
                if (endPos == ~0ULL) {
                    char* dp = str_data(delim.s);
                    crt_std_reverse_trivially_swappable_1(dp, dp + dsize);
                    endPos = StrFindSubstring((long long)str_data(srcGuard.s), srcGuard.s.size, markerPos + 3, str_data(delim.s), delim.s.size);
                }
                tmpStr.size = 0;
                tmpStr.res = 0xF;
                tmpStr.buf[0] = 0;
                if (srcGuard.s.size < markerPos + 3)
                    std_String_base_Xran();
                u64 spanLen = endPos - markerPos - 3;
                u64 maxLen = srcGuard.s.size - (markerPos + 3);
                if (maxLen < spanLen)
                    spanLen = maxLen;
                std_string_assign_0d1b0((long long*)&tmpStr, str_data(srcGuard.s) + markerPos + 3, spanLen);
                push_segment(vec, tmpTextBuf, tmpStr, rectBuf);
                cut = endPos == ~0ULL ? ~0ULL : endPos + 3;
            } else if (nonPos == 1 || (nonPos == 2 && str_data(delim.s)[0] != str_data(delim.s)[1])) {
                if (dsize < nonPos)
                    std_String_base_Xran();
                u64 er = dsize - nonPos < 2 ? dsize - nonPos : 2;
                char* dp = str_data(delim.s);
                delim.s.size = dsize - er;
                memmove(dp + nonPos, dp + nonPos + er, dsize - er - nonPos + 1);
                u64 endPos = StrFindSubstring((long long)str_data(srcGuard.s), srcGuard.s.size, markerPos + 1, str_data(delim.s), delim.s.size);
                tmpStr.size = 0;
                tmpStr.res = 0xF;
                tmpStr.buf[0] = 0;
                if (srcGuard.s.size < markerPos + 1)
                    std_String_base_Xran();
                u64 spanLen = endPos - markerPos - 1;
                u64 maxLen = srcGuard.s.size - (markerPos + 1);
                if (maxLen < spanLen)
                    spanLen = maxLen;
                std_string_assign_0d1b0((long long*)&tmpStr, str_data(srcGuard.s) + markerPos + 1, spanLen);
                push_segment(vec, tmpTextBuf, tmpStr, rectBuf);
                cut = endPos == ~0ULL ? ~0ULL : endPos + 1;
            } else if (nonPos == 2) {
                if (dsize < 2)
                    std_String_base_Xran();
                u64 er = dsize - 2 < 1 ? dsize - 2 : 1;
                char* dp = str_data(delim.s);
                delim.s.size = dsize - er;
                memmove(dp + 2, dp + 2 + er, dsize - er - 1);
                u64 endPos = StrFindSubstring((long long)str_data(srcGuard.s), srcGuard.s.size, markerPos + 2, str_data(delim.s), delim.s.size);
                tmpStr.size = 0;
                tmpStr.res = 0xF;
                tmpStr.buf[0] = 0;
                if (srcGuard.s.size < markerPos + 2)
                    std_String_base_Xran();
                u64 spanLen = endPos - markerPos - 2;
                u64 maxLen = srcGuard.s.size - (markerPos + 2);
                if (maxLen < spanLen)
                    spanLen = maxLen;
                std_string_assign_0d1b0((long long*)&tmpStr, str_data(srcGuard.s) + markerPos + 2, spanLen);
                push_segment(vec, tmpTextBuf, tmpStr, rectBuf);
                cut = endPos == ~0ULL ? ~0ULL : endPos + 2;
            }

            u64 curSize = srcGuard.s.size;
            if (curSize < cut)
                cut = curSize;
            char* sp = str_data(srcGuard.s);
            srcGuard.s.size = curSize - cut;
            memmove(sp, sp + cut, curSize - cut + 1);

            char* curP = str_data(srcGuard.s);
            u64 newSize = srcGuard.s.size;
            if (newSize != 0) {
                unsigned char table[256];
                memset(table, 0, 0x100);
                const unsigned char* pset = (const unsigned char*)"*_";
                u64 cnt = 2;
                do {
                    table[*pset++] = 1;
                    --cnt;
                } while (cnt);
                char* endP = curP + newSize;
                char* it = curP;
                if (curP < endP) {
                    while (!table[(unsigned char)*it]) {
                        if (++it >= endP) {
                            markerPos = ~0ULL;
                            goto check_pos;
                        }
                    }
                    markerPos = it - curP;
                } else {
                    markerPos = ~0ULL;
                }
            } else {
                markerPos = ~0ULL;
            }
        check_pos:
            if (markerPos == ~0ULL)
                break;
        }
    }

    if (srcGuard.s.size != 0) {
        u64 remLen = srcGuard.s.size;
        tmpStr.size = 0;
        tmpStr.res = 0;
        Opaque_14160c020_remPtr* remPtr = (Opaque_14160c020_remPtr*)str_data(srcGuard.s);
        if (remLen >= 0x10) {
            u64 cap = remLen | 0xF;
            if (cap > 0x7FFFFFFFFFFFFFFFULL)
                cap = 0x7FFFFFFFFFFFFFFFULL;
            tmpStr.ptr = (char*)MemoryManager_AllocAligned_0ec50(cap + 1);
            memcpy(tmpStr.ptr, remPtr, remLen + 1);
            tmpStr.res = cap;
        } else {
            *(__m128i*)tmpStr.buf = _mm_loadu_si128((const __m128i*)remPtr);
            tmpStr.res = 0xF;
        }
        tmpStr.size = remLen;
        push_segment(vec, tmpTextBuf, tmpStr, rectBuf);
    }

    u64 idx = 0;
    u64 count = (vec.last - vec.first) / 0xE8;
    if (count != 0) {
        u64 off = 0;
        do {
            StdStr* elemStr = (StdStr*)(vec.first + off + 0x58);
            const char* cstr = str_data(*elemStr);
            void* p = textNode->cachedLayout;
            if (p)
                GRefCountNTSImpl_Release(p);
            textNode->cachedLayout = 0;
            u64 slen = ~0ULL;
            do {
                ++slen;
            } while (cstr[slen] != 0);
            std_string_append_14530((u64*)&textNode->text, cstr, slen);
            if (textNode->isUppercase)
                BSStringUtil_ToUpperUTF8((u64*)&textNode->text, &textNode->upperText);
            ++idx;
            off += 0xE8;
        } while (idx < (u64)((vec.last - vec.first) / 0xE8));
    }

    void** pLast = (void**)&container->textElementsEnd;
    if (container->textElementsCapacityEnd == (char*)*pLast) {
        std_vector_long_long_Emplace_reallocate((long long*)&container->textElements, (char*)*pLast, &nodePtr);
    } else {
        *(char**)(*pLast) = (char*)textNode;
        *(char**)pLast += 8;
    }
}
