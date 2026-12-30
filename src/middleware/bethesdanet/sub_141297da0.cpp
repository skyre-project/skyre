// name: BSPlatform::ReleaseNote_FillRequest  // src: GUESS (confidence: medium) (populates optional string, FixedVector, and int fields on a2 from a1)
// sub_141297da0: populates optional string, FixedVector, and int fields on a2 from a1
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141297da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297da0_a1 {
    unsigned char _pad_0[0x28];
    char* entryText;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    char* description;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x30];
    unsigned int ordinal;  // 70  src: GUESS (low)
    unsigned char _pad_74[0xC];
    void* platforms;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_141297da0_a1) == 0x98, "Struct_141297da0_a1 layout");
}

namespace {
// Struct_141297da0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297da0_a2 {
    unsigned char _pad_0[0x120];
    unsigned char hasText;  // 120  src: GUESS (medium)
    unsigned char _pad_121[0x7];
    unsigned char platformTags[0x70];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char description[0x48];         // 198  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char optionalOrdinal[0x8];          // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141297da0_a2) == 0x1E8, "Struct_141297da0_a2 layout");
}

namespace {
// Struct_141297da0_f1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297da0_f1 {
    unsigned char _pad_0[0x40];
    unsigned char isSet;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141297da0_f1) == 0x41, "Struct_141297da0_f1 layout");
}

namespace {
// Struct_141297da0_f2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297da0_f2 {
    unsigned char _pad_0[0x68];
    unsigned char isSet;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141297da0_f2) == 0x69, "Struct_141297da0_f2 layout");
}

namespace {
// Struct_141297da0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297da0_v6 {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141297da0_v6) == 0x28, "Struct_141297da0_v6 layout");
}

namespace {
// Struct_141297da0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141297da0_v7 {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141297da0_v7) == 0x28, "Struct_141297da0_v7 layout");
}

typedef uint64_t u64;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" u64 std_vector_void_Insert_reallocate(u64* self, u64 pos, u64* item);  // 1412655f0
extern "C" unsigned long long std_vector_Emplace_reallocate_65960(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141265960
extern "C" long long* std_vector_vector_Copy_6cb90(long long* dest, long long* other);  // 14126cb90
extern "C" char* bnet_FixedVector_unsigned_int64_CopyInline(char* self, char* a2);  // 14126f490
extern "C" long long FixedString_Assign_OrWarn_70450(void* self, const char* text);  // 141270450
extern "C" long long std_vector_Reallocate_73a30(long long* self, long long capacity);  // 141273a30
extern "C" __declspec(noreturn) void std_vector_Xlen_74300();
extern "C" void* bnet_Optional_Get_Checked4(void* self);  // 14127a8a0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" char bnet_FixedString_Append_9a650(unsigned long long* self, const char* text);  // 14129a650
extern "C" __int64 bnet_Optional_Get_Checked120(__int64 self);  // 14129ac70
extern "C" void* bnet_Optional_Get_Checked40(void* self);  // 14129ace0
extern "C" __int64 bnet_Optional_Get_Checked68(__int64 self);  // 14129ad50
extern "C" long long BSPlatform_GetPlatformTags(int variant, long long a2);  // 1412b4590

extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_1420d5024;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct FixedVec {
    u64* begin;
    u64* end;
    u64* cap;
    u64 size;
    u64 inline_buf[9];

    __forceinline FixedVec() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}

    __forceinline ~FixedVec() {
        u64* e = end;
        u64* b = begin;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b) {
            if (g_bnet_ModDetails_dtor_pItem) {
                auto fn = g_bnet_ModDetails_dtor_ptr;
                if (fn)
                    fn(b);
            }
        }
    }
};

struct TempArray {
    u64* data;
    u64 pad0;
    uint32_t size;
    uint32_t pad1;

    __forceinline TempArray() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct OptField0 {
    u64 a, b, c, d;
    uint8_t e;
    __forceinline OptField0(const char* s) : a(0), b(0), c(0), d(0), e(0) {
        b = a;
        FixedString_Assign_OrWarn_70450(this, s);
    }
};

struct OptField1 {
    u64 a, b, c, d;
    uint8_t e;
    __forceinline OptField1(const char* s) : a(0), b(0), c(0), d(0), e(0) {
        b = a;
        bnet_FixedString_Append_9a650((unsigned long long*)this, s);
    }
};

struct OptField2 {
    u64 a, b, c, d;
    __forceinline OptField2(FixedVec* fv) {
        std_vector_vector_Copy_6cb90((long long*)this, (long long*)fv);
        d = 0;
        bnet_FixedVector_unsigned_int64_CopyInline((char*)this, (char*)fv);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141297da0(Struct_141297da0_a1* entry /* src: GUESS (medium) */, Struct_141297da0_a2* target /* src: GUESS (medium) */) {
    const char* defStr = str_Empty_19;
    const char* s1 = defStr;
    if (entry->entryText)
        s1 = entry->entryText;

    if (target->hasText) {
        Struct_141297da0_v6* textField = (Struct_141297da0_v6*)bnet_Optional_Get_Checked120((__int64)target);
        textField->textLength = 0;
        textField->textBuffer = 0;
        textField->textEnd = textField->textBegin;
        FixedString_Assign_OrWarn_70450(textField, s1);
    } else {
        __assume(target != 0);
        new ((void*)target) OptField0(s1);
        target->hasText = 1;
    }

    const char* s2 = defStr;
    if (entry->description)
        s2 = entry->description;

    Struct_141297da0_f1* f1 = (Struct_141297da0_f1*)(&target->description);
    if (f1->isSet) {
        Struct_141297da0_v7* descField = (Struct_141297da0_v7*)bnet_Optional_Get_Checked40(f1);
        descField->textLength = 0;
        descField->textBuffer = 0;
        descField->textEnd = descField->textBegin;
        bnet_FixedString_Append_9a650((unsigned long long*)descField, s2);
    } else {
        __assume(f1 != 0);
        new ((void*)f1) OptField1(s2);
        f1->isSet = 1;
    }

    FixedVec fv;

    uint32_t* it = nullptr;
    if (entry->count != 0)
        it = (uint32_t*)entry->platforms;

    for (;;) {
        uint32_t cnt = entry->count;
        uint32_t* endIt = cnt ? ((uint32_t*)entry->platforms + cnt) : nullptr;
        if (it == endIt)
            break;

        TempArray tmp;
        BSPlatform_GetPlatformTags(*it, (long long)&tmp);

        u64* p = tmp.data;
        uint32_t n = tmp.size;
        if (!n)
            p = nullptr;

        u64 curSize = fv.size;
        u64* curEnd = fv.end;

        for (;;) {
            u64* pEnd = n ? (tmp.data + n) : nullptr;
            if (p == pEnd)
                break;

            if (fv.begin == curEnd) {
                u64 nextSize = curSize + 1;
                if (nextSize <= 9) {
                    fv.inline_buf[nextSize - 1] = *p;
                    curSize = fv.size + 1;
                    curEnd = fv.end;
                    fv.size = curSize;
                    ++p;
                } else {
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
                    if (nextSize > (u64)(fv.cap - fv.begin)) {
                        if (nextSize > 0x1FFFFFFFFFFFFFFFULL)
                            std_vector_Xlen_74300();
                        std_vector_Reallocate_73a30((long long*)&fv.begin, nextSize);
                    }
                    u64 idx = 0;
                    u64* dst = fv.end;
                    if (fv.size != 0) {
                        u64* src = fv.inline_buf;
                        do {
                            if (fv.cap == dst) {
                                std_vector_Emplace_reallocate_65960((unsigned long long*)&fv.begin, (unsigned long long)dst, src);
                                dst = fv.end;
                            } else {
                                *dst = *src;
                                dst = fv.end + 1;
                                fv.end = dst;
                            }
                            ++idx;
                            ++src;
                        } while (idx < fv.size);
                    }
                    if (fv.cap == dst) {
                        std_vector_void_Insert_reallocate((u64*)&fv.begin, (u64)dst, p);
                        curEnd = fv.end;
                    } else {
                        *dst = *p;
                        curEnd = fv.end + 1;
                        fv.end = curEnd;
                    }
                    curSize = curEnd - fv.begin;
                    n = tmp.size;
                    fv.size = curSize;
                    ++p;
                }
            } else {
                if (fv.cap == curEnd) {
                    std_vector_void_Insert_reallocate((u64*)&fv.begin, (u64)curEnd, p);
                    curEnd = fv.end;
                    curSize = curEnd - fv.begin;
                } else {
                    *curEnd = *p;
                    curEnd = fv.end + 1;
                    fv.end = curEnd;
                    curSize = curEnd - fv.begin;
                }
                n = tmp.size;
                fv.size = curSize;
                ++p;
            }
        }

        ++it;
    }

    Struct_141297da0_f2* f2 = (Struct_141297da0_f2*)(&target->platformTags);
    if (f2->isSet) {
        __int64 fieldList = bnet_Optional_Get_Checked68((__int64)f2);
        bnet_FixedVector_unsigned_int64_CopyInline((char*)fieldList, (char*)&fv);
    } else {
        __assume(f2 != 0);
        new ((void*)f2) OptField2(&fv);
        f2->isSet = 1;
    }

    uint32_t* f3 = (uint32_t*)&target->optionalOrdinal;
    if (*((uint8_t*)f3 + 4)) {
        uint32_t ordinal = entry->ordinal;
        *(uint32_t*)bnet_Optional_Get_Checked4(f3) = ordinal;
    } else {
        *f3 = entry->ordinal;
        *((uint8_t*)f3 + 4) = 1;
    }
}
