// name: BSPlatform::SearchQuery::FillRequest  // src: GUESS (confidence: medium) (populates a BNet request/info structure (a2) from a descriptor (a1), converting string arrays via FixedVector<FixedString, 4>)
// sub_141261810: populates a BNet request/info structure (a2) from a descriptor (a1), converting string arrays via FixedVector<FixedString, 4>.
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141261810_cur_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141261810_cur_end {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    char buffer;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141261810_cur_end) == 0x18, "Struct_141261810_cur_end layout");
}

namespace {
// Struct_141261810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141261810_a1 {
    long long queryFirst;                    // 00  src: GUESS (low)
    long long querySecond;                    // 08  src: GUESS (low)
    unsigned int sortKey;                 // 10  src: GUESS (low)
    unsigned int viewKind;                 // 14  src: GUESS (low)
    unsigned int searchKind;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    char* searchText;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    char* categoryText;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    void* tags;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned int count;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_141261810_a1) == 0x60, "Struct_141261810_a1 layout");
}

namespace {
// Struct_141261810_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141261810_a2 {
    unsigned int sortOrder;                 // 00  src: GUESS (medium)
    char hasSortOrder;                         // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    unsigned int viewKind;                 // 08  src: GUESS (medium)
    char hasViewKind;                         // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    unsigned long long searchKind;           // 10  src: GUESS (medium)
    char hasSearchKind;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    long long queryFirst;                    // 20  src: GUESS (low)
    char hasQueryFirst;                         // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    long long querySecond;                    // 30  src: GUESS (low)
    char hasQuerySecond;                         // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
    unsigned char sourceText[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long sourceLength;                    // 48  src: GUESS (low)
    char sourceBuffer;                         // 50  src: GUESS (low)
    unsigned char _pad_51[0xFF];
    char hasSourceText;  // 150  src: GUESS (medium)
    unsigned char _pad_151[0x77];
    unsigned char searchText[0xE8];         // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char idList[0xE8];         // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char categoryText[0xB8];         // 398  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char tags[0x8];          // 450  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141261810_a2) == 0x458, "Struct_141261810_a2 layout");
}

namespace {
// Struct_141261810_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141261810_dst {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    char buffer;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141261810_dst) == 0x18, "Struct_141261810_dst layout");
}

namespace {
// Struct_141261810_f1c8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141261810_f1c8 {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    char buffer;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0xC7];
    char isSet;  // D8  src: GUESS (medium)
    unsigned char _pad_D9[0x7];
};
static_assert(sizeof(Struct_141261810_f1c8) == 0xE0, "Struct_141261810_f1c8 layout");
}

namespace {
// Struct_141261810_f398: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141261810_f398 {
    long long begin;                    // 00  src: GUESS (low)
    long long end;                    // 08  src: GUESS (low)
    long long limit;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (low)
    char buffer;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x3F];
    char isSet;  // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_141261810_f398) == 0x68, "Struct_141261810_f398 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __int64 std_vector_Emplace_reallocate_657a0(__int64* self, __int64 place, __int64 text);  // 1412657a0
extern "C" long long* bnet_FixedVector_assign_6f200(long long* self, long long* other);  // 14126f200
extern "C" void FixedString_Assign_OrWarn_70690(char* a1, char* text);  // 141270690
extern "C" void FixedString_Assign_OrWarn_70950(long long target, long long str);  // 141270950
extern "C" void FixedString_Append_71270(char* self, const char* text, unsigned long long length);  // 141271270
extern "C" void FixedString_Append_71ac0(char* self, const char* a2);  // 141271ac0
extern "C" char* std_vector_0x60_reserve_73970(long long* self, long long capacity);  // 141273970
extern "C" __declspec(noreturn) void std_vector_Xlen_74180();
extern "C" long long bnet_FixedVector_push_back_74a60(long long* self, long long* item);  // 141274a60
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" unsigned long long sub_1412b4b20();
extern "C" unsigned int sub_1412e28b0();

extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned int DAT_1420d4ed0[];
extern "C" unsigned long long DAT_1420d4f50[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {

struct FixedStr96 {
    long long unk0;
    unsigned long long len;
    char buf[0x50];
};

struct FixedVec4 {
    long long begin;
    long long end;
    long long cap;
    unsigned long long size;
    FixedStr96 inline_buf[4];

    ~FixedVec4() {
        long long e = end;
        long long b = begin;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141261810(Struct_141261810_a1* query /* src: GUESS (low) */, Struct_141261810_a2* output /* src: GUESS (low) */) {
    unsigned int idx2 = 0;
    unsigned long long text = sub_1412b4b20();

    char* f40 = (char*)&output->sourceText;
    bool z = output->hasSourceText == 0;
    output->sourceLength = 0;
    output->sourceBuffer = 0;
    if (z) {
        FixedString_Assign_OrWarn_70690(f40, (char*)text);
        output->hasSourceText = 1;
    } else {
        FixedString_Assign_OrWarn_70690(f40, (char*)text);
    }

    long long tmp = sub_1412e28b0();
    bnet_FixedVector_push_back_74a60((long long*)&output->idList, &tmp);

    const char* s28 = query->searchText;
    if (s28 && *s28) {
        Struct_141261810_f1c8* f1c8 = (Struct_141261810_f1c8*)&output->searchText;
        bool z2 = f1c8->isSet == 0;
        f1c8->length = 0;
        f1c8->buffer = 0;
        if (z2) {
            FixedString_Append_71ac0((char*)f1c8, s28);
            f1c8->isSet = 1;
        } else {
            FixedString_Append_71ac0((char*)f1c8, s28);
        }
    }

    const char* s38 = query->categoryText;
    if (s38 && *s38) {
        Struct_141261810_f398* f398 = (Struct_141261810_f398*)&output->categoryText;
        if (f398->isSet) {
            f398->length = 0;
            f398->buffer = 0;
            f398->end = f398->begin;
            FixedString_Assign_OrWarn_70950((long long)f398, (long long)s38);
        } else {
            tmp = (long long)f398;
            f398->begin = 0;
            f398->end = 0;
            f398->limit = 0;
            f398->length = 0;
            f398->buffer = 0;
            f398->end = f398->begin;
            FixedString_Assign_OrWarn_70950((long long)f398, (long long)s38);
            f398->isSet = 1;
        }
    }

    if (query->count > 0) {
        FixedVec4 vec;
        vec.begin = 0;
        vec.end = 0;
        vec.cap = 0;
        vec.size = 0;

        const char** it = (const char**)query->tags;
        while (true) {
            unsigned int cnt = query->count;
            const char** end_it = cnt ? (const char**)((long long)query->tags + ((unsigned long long)cnt << 4)) : nullptr;
            if (it == end_it)
                break;

            const char* str = *it ? *it : str_Empty_19;
            unsigned long long slen = 0;
            FixedStr96 tempStr;
            tempStr.len = 0;
            tempStr.buf[0] = 0;

            if (str) {
                unsigned long long l = bnet_StringLength(str);
                FixedString_Append_71270((char*)&tempStr, str, l);
                slen = tempStr.len;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                        bnet_Logger_Log_bnet_BdkMemoryLogT(
                            (void*)3,
                            "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                            "Appending FixedString with nullptr");
                    }
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                        bnet_ReportLog_bdk_memory(
                            (void*)3,
                            "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                            "Appending FixedString with nullptr");
                    }
                }
            }

            Struct_141261810_cur_end* cur_end = (Struct_141261810_cur_end*)vec.end;
            if (vec.begin != (long long)cur_end) {
                long long new_end;
                if (vec.cap != (long long)cur_end) {
                    cur_end->length = 0;
                    cur_end->buffer = 0;
                    FixedString_Append_71270((char*)cur_end, tempStr.buf, slen);
                    new_end = vec.end + 0x60;
                    vec.end = new_end;
                } else {
                    std_vector_Emplace_reallocate_657a0(&vec.begin, (long long)cur_end, (long long)&tempStr);
                    new_end = vec.end;
                }
                vec.size = (new_end - vec.begin) / 0x60;
            } else {
                unsigned long long next_sz = vec.size + 1;
                if (next_sz > 4) {
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                            bnet_Logger_Log_bnet_BdkMemoryLogT(
                                (void*)3,
                                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                "FixedVector size exceeded original capacity, memory will be allocated");
                        }
                        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                            bnet_ReportLog_bdk_memory(
                                (void*)3,
                                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                "FixedVector size exceeded original capacity, memory will be allocated");
                        }
                    }
                    if (next_sz > (unsigned long long)((vec.cap - vec.begin) / 0x60)) {
                        if (next_sz > 0x2aaaaaaaaaaaaaaULL)
                            std_vector_Xlen_74180();
                        std_vector_0x60_reserve_73970(&vec.begin, next_sz);
                    }
                    unsigned long long move_idx = 0;
                    Struct_141261810_dst* dst = (Struct_141261810_dst*)vec.end;
                    if (vec.size > 0) {
                        char* src_buf = vec.inline_buf[0].buf;
                        do {
                            if (vec.cap != (long long)dst) {
                                dst->length = 0;
                                dst->buffer = 0;
                                FixedString_Append_71270((char*)dst, src_buf, *(unsigned long long*)(src_buf - 8));
                                *(unsigned long long*)(src_buf - 8) = 0;
                                *src_buf = 0;
                                dst = (Struct_141261810_dst*)(vec.end + 0x60);
                                vec.end = (long long)dst;
                            } else {
                                std_vector_Emplace_reallocate_657a0(&vec.begin, (long long)dst, (long long)(src_buf - 0x10));
                                dst = (Struct_141261810_dst*)vec.end;
                            }
                            ++move_idx;
                            src_buf += 0x60;
                        } while (move_idx < vec.size);
                    }
                    long long new_end;
                    if (vec.cap != (long long)dst) {
                        dst->length = 0;
                        dst->buffer = 0;
                        FixedString_Append_71270((char*)dst, tempStr.buf, slen);
                        new_end = vec.end + 0x60;
                        vec.end = new_end;
                    } else {
                        std_vector_Emplace_reallocate_657a0(&vec.begin, (long long)dst, (long long)&tempStr);
                        new_end = vec.end;
                    }
                    vec.size = (new_end - vec.begin) / 0x60;
                } else {
                    FixedStr96* slot = &vec.inline_buf[next_sz - 1];
                    slot->len = 0;
                    slot->buf[0] = 0;
                    FixedString_Append_71270((char*)slot, tempStr.buf, slen);
                    ++vec.size;
                }
            }
            it += 2;
        }

        bnet_FixedVector_assign_6f200((long long*)&output->tags, &vec.begin);
    }

    unsigned int sortKey = query->sortKey;
    unsigned int mapped10 = 1;
    unsigned int idx1 = 0;
    unsigned int* sortCursor = g_SearchSortToBNetSortMap;
    while (*sortCursor != sortKey) {
        ++idx1;
        sortCursor += 2;
        if (idx1 >= 0x10)
            goto after_loop1;
    }
    mapped10 = g_SearchSortToBNetSortMap[idx1 * 2 + 1];
after_loop1:
    bool z0 = output->hasSortOrder == 0;
    output->sortOrder = mapped10;
    if (z0)
        output->hasSortOrder = 1;

    unsigned int viewKind = query->viewKind;
    unsigned int mapped14 = (viewKind == 1) ? 2 : 1;
    if (output->hasViewKind) {
        output->viewKind = mapped14;
    } else {
        output->viewKind = mapped14;
        output->hasViewKind = 1;
    }

    unsigned int searchKind = query->searchKind;
    unsigned long long mapped18 = 1;
    unsigned long long* kindCursor = g_SearchKindToBNetKindMap;
    while (*(unsigned int*)kindCursor != searchKind) {
        ++idx2;
        kindCursor += 2;
        if (idx2 >= 4)
            goto after_loop2;
    }
    mapped18 = g_SearchKindToBNetKindMap[idx2 * 2 + 1];
after_loop2:
    bool z18 = output->hasSearchKind == 0;
    output->searchKind = mapped18;
    if (z18)
        output->hasSearchKind = 1;

    long long queryFirst = query->queryFirst;
    bool z28 = output->hasQueryFirst == 0;
    output->queryFirst = queryFirst;
    if (z28)
        output->hasQueryFirst = 1;

    long long querySecond = query->querySecond;
    bool z38 = output->hasQuerySecond == 0;
    output->querySecond = querySecond;
    if (z38)
        output->hasQuerySecond = 1;

    return querySecond;
}
