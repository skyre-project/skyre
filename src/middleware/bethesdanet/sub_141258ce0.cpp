// name: bnet::LibrarySettings::LibrarySettings_Copy  // src: GUESS (confidence: medium) (copy constructor for BNet struct with FixedString and sub-object members)
// sub_141258ce0: copy constructor for BNet struct with FixedString and sub-object members
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141258ce0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258ce0_a1 {
    unsigned long long firstOptional;           // 00  src: GUESS (low)
    unsigned char hasFirstOptional;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned char secondOptional[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned long long count;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x100];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;          // 150
    unsigned char shortText[0x110];        // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstLongText[0x810];        // 268  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondLongText[0x810];        // A78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char mediumText[0x90];        // 1288  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1318;              // 1318
    unsigned char _pad_1319[0x7];
    unsigned char appendedText[0x110];       // 1320  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1430[0x10];        // 1430  src: SHAPE (embedded object: address only)
    unsigned char unk1440[0x10];        // 1440  src: SHAPE (embedded object: address only)
    unsigned char unk1450[0x8];         // 1450  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141258ce0_a1) == 0x1458, "Struct_141258ce0_a1 layout");
}

namespace {
// Struct_141258ce0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258ce0_a2 {
    unsigned long long firstOptional;           // 00  src: GUESS (low)
    unsigned char hasFirstOptional;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned long long secondOptional;           // 10  src: GUESS (low)
    unsigned char hasSecondOptional;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char itemCount;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0x107];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;  // 150
    unsigned char _pad_158[0x8];
    unsigned long long shortTextLength;          // 160  src: GUESS (medium)
    unsigned char shortText;               // 168  src: GUESS (low)
    unsigned char _pad_169[0xFF];
    unsigned char firstLongText;  // 268  src: GUESS (low)
    unsigned char _pad_269[0x80F];
    unsigned char secondLongText;  // A78  src: GUESS (low)
    unsigned char _pad_A79[0x817];
    unsigned long long mediumTextLength;         // 1290  src: GUESS (medium)
    unsigned char mediumText;              // 1298  src: GUESS (low)
    unsigned char _pad_1299[0x7F];
    unsigned char unk1318;  // 1318
    unsigned char _pad_1319[0xF];
    unsigned long long appendedLength;         // 1328  src: GUESS (medium)
    unsigned char appendedText;              // 1330  src: GUESS (low)
    unsigned char _pad_1331[0xFF];
    unsigned char unk1430;  // 1430
    unsigned char _pad_1431[0xF];
    unsigned char unk1440;  // 1440
    unsigned char _pad_1441[0xF];
    unsigned char unk1450;  // 1450
    unsigned char _pad_1451[0x7];
};
static_assert(sizeof(Struct_141258ce0_a2) == 0x1458, "Struct_141258ce0_a2 layout");
}

namespace {
// Struct_141258ce0_fs1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258ce0_fs1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char buffer;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141258ce0_fs1) == 0x18, "Struct_141258ce0_fs1 layout");
}

namespace {
// Struct_141258ce0_fs2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258ce0_fs2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char buffer;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141258ce0_fs2) == 0x18, "Struct_141258ce0_fs2 layout");
}

namespace {
// Struct_141258ce0_fs3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258ce0_fs3 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char buffer;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141258ce0_fs3) == 0x18, "Struct_141258ce0_fs3 layout");
}

namespace {
// Struct_141258ce0_opt2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258ce0_opt2 {
    unsigned long long secondOptional;           // 00  src: GUESS (low)
    unsigned char hasSecondOptional;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141258ce0_opt2) == 0x10, "Struct_141258ce0_opt2 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* FixedString_FixedString_CopyBounded(void* dest, void* src);  // 141258a30
extern "C" void FixedString_Append_59dd0(char* self, const char* text, unsigned long long length);  // 141259dd0
extern "C" void FixedString_WarnUnless_5a220(void* a1, char condition, const char* message);  // 14125a220
extern "C" void FixedString_WarnUnless_5a3a0(void* a1, char a2, const char* a3);  // 14125a3a0
extern "C" int crt_memcpy_s_5ab80(void* to, size_t room, const void* from, size_t size);  // 14125ab80
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5024;

namespace {

struct Guard {
    ~Guard() {}
};

__forceinline void LogFixedStringNullWarning() {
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

}  // namespace

extern "C" void* sub_141258ce0(Struct_141258ce0_a1* dest /* src: GUESS (medium) */, const Struct_141258ce0_a2* other /* src: GUESS (medium) */) {
    Guard g;

    dest->hasFirstOptional = other->hasFirstOptional;
    if (other->hasFirstOptional) {
        dest->firstOptional = other->firstOptional;
    }

    Struct_141258ce0_opt2* opt2 = (Struct_141258ce0_opt2*)&dest->secondOptional;
    opt2->hasSecondOptional = other->hasSecondOptional;
    if (other->hasSecondOptional) {
        opt2->secondOptional = other->secondOptional;
    }

    dest->unk20 = other->unk20;
    dest->unk24 = other->unk24;
    dest->unk28 = other->unk28;

    const uint64_t* srcArr = (const uint64_t*)&other->itemCount;
    dest->count = 0;
    uint64_t idx = 0;
    uint64_t count = *srcArr;
    if (count) {
        const uint64_t* p = srcArr + 1;
        ptrdiff_t diff = (char*)&dest->count - (const char*)srcArr;
        do {
            *(uint64_t*)((char*)p + diff) = *p;
            ++idx;
            ++p;
            count = *srcArr;
        } while (idx < count);
    }
    dest->count = count;

    dest->unk138 = other->unk138;
    dest->unk140 = other->unk140;
    dest->unk148 = other->unk148;
    dest->unk150 = other->unk150;

    Struct_141258ce0_fs1* fs1 = (Struct_141258ce0_fs1*)&dest->shortText;
    fs1->length = 0;
    fs1->buffer = 0;
    uint64_t len1 = other->shortTextLength;
    const char* str1 = (const char*)&other->shortText;
    if (str1) {
        if (len1) {
            FixedString_WarnUnless_5a220(fs1, len1 <= 0xFF, "Source is bigger than available space on buffer");
            uint64_t avail = 0xFF - fs1->length;
            if (len1 < avail)
                avail = len1;
            crt_memcpy_s_5ab80((char*)&fs1->buffer + fs1->length, avail, str1, avail);
            fs1->length += avail;
            *(uint8_t*)((char*)&fs1->buffer + fs1->length) = 0;
        }
    } else {
        if (len1) {
            LogFixedStringNullWarning();
        }
    }

    FixedString_FixedString_CopyBounded(&dest->firstLongText, (void*)&other->firstLongText);
    FixedString_FixedString_CopyBounded(&dest->secondLongText, (void*)&other->secondLongText);

    Struct_141258ce0_fs2* fs2 = (Struct_141258ce0_fs2*)&dest->mediumText;
    fs2->length = 0;
    fs2->buffer = 0;
    uint64_t len2 = other->mediumTextLength;
    const char* str2 = (const char*)&other->mediumText;
    if (str2) {
        if (len2) {
            FixedString_WarnUnless_5a3a0(fs2, 1, "Source is bigger than available space on buffer");
            uint64_t cur2 = fs2->length;
            uint64_t avail2 = 0x7F - cur2;
            if (len2 >= avail2)
                len2 = avail2;
            crt_memcpy_s_5ab80((char*)&fs2->buffer + cur2, len2, str2, len2);
            fs2->length += len2;
            *(uint8_t*)((char*)&fs2->buffer + fs2->length) = 0;
        }
    } else {
        if (len2) {
            LogFixedStringNullWarning();
        }
    }

    dest->unk1318 = other->unk1318;

    Struct_141258ce0_fs3* fs3 = (Struct_141258ce0_fs3*)&dest->appendedText;
    fs3->length = 0;
    fs3->buffer = 0;
    FixedString_Append_59dd0((char*)fs3, (const char*)&other->appendedText, other->appendedLength);

    _mm_storeu_ps((float*)&dest->unk1430, _mm_loadu_ps((const float*)&other->unk1430));
    _mm_storeu_ps((float*)&dest->unk1440, _mm_loadu_ps((const float*)&other->unk1440));
    _mm_storeu_ps((float*)&dest->unk1450, _mm_loadu_ps((const float*)&other->unk1450));

    return dest;
}
