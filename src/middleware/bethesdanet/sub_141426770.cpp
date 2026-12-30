// name: bnet::JsonNode::ReadIntArray  // src: GUESS (confidence: high) (parses a JSON array of integer strings into a FixedVector<int, 8>)
// sub_141426770: parses a JSON array of integer strings into a FixedVector<int, 8>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141426770_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141426770_cur {
    unsigned char _pad_0[0x18];
    char* text;                        // 18  src: GUESS (medium)
    unsigned long long textLength;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x20];
};
static_assert(sizeof(Struct_141426770_cur) == 0x48, "Struct_141426770_cur layout");
}

namespace {
// Struct_141426770_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141426770_base {
    unsigned char _pad_0[0x30];
    unsigned long long count;           // 30  src: GUESS (medium)
    char* elements;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141426770_base) == 0x40, "Struct_141426770_base layout");
}

namespace {
// Struct_141426770_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141426770_node {
    unsigned char _pad_0[0x30];
    unsigned long long count;           // 30  src: GUESS (low)
    char* elements;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141426770_node) == 0x40, "Struct_141426770_node layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void FixedString_Append_fb060(unsigned long long* self, const char* text, unsigned long long length);  // 1412fb060
extern "C" void bnet_Vector4_EmplaceReallocateValue(void* self, void* where, const void* val);  // 141344c50
extern "C" __int64 std_vector_Reallocate_48cb0(__int64* self, __int64 capacity);  // 141348cb0
extern "C" __declspec(noreturn) void std_vector_Xlen_48e80(void);
extern "C" int crt_atoi_da7d0(const char* str);  // 1413da7d0
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0
extern "C" void std_vector_Emplace_reallocate_27290(void* self, void* place, const void* item);  // 141427290

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct TempStr {
    char* p0;
    char* p1;
    char* p2;
    unsigned long long cap;
    char buf[128];

    __forceinline TempStr(const char* s, unsigned long long n) {
        p0 = nullptr;
        p2 = nullptr;
        cap = 0;
        buf[0] = 0;
        p1 = nullptr;
        FixedString_Append_fb060((unsigned long long*)this, s, n);
    }

    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

}  // namespace

extern "C" __int64 sub_141426770(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, __int64* numbers /* src: GUESS (medium) */) {
    if (numbers[0] != numbers[1]) {
        numbers[1] = numbers[0];
    }
    numbers[3] = 0;

    Struct_141426770_node* node = nullptr;
    unsigned int err = FindJsonMember_e6be0(root, path, (void**)&node, 2);
    if (err != 0) {
        return err;
    }

    Struct_141426770_cur* cur = (Struct_141426770_cur*)node->elements;
    unsigned long long count = node->count;
    __int64 first = numbers[0];
    unsigned long long cap;
    if (first == numbers[1]) {
        cap = 8;
    } else {
        cap = (numbers[2] - first) >> 2;
    }

    if (count > cap && count > (unsigned long long)((numbers[2] - first) >> 2)) {
        if (count > 0x3FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_48e80();
        }
        std_vector_Reallocate_48cb0(numbers, count);
    }

    for (;;) {
        Struct_141426770_base* base = (Struct_141426770_base*)node;
        if ((char*)cur == base->elements + 0x48ULL * base->count) {
            return err;
        }
        if (*(unsigned int*)cur != 4) {
            return 0x18;
        }

        int val;
        int valCopy;
        {
            TempStr str((const char*)cur->text, cur->textLength);
            const char* cstr = str.buf;
            if (str.p2 != str.p0) {
                cstr = str.p0;
            }
            val = crt_atoi_da7d0(cstr);
            valCopy = val;
        }

        int* endPtr = (int*)numbers[1];
        if ((int*)numbers[0] != endPtr) {
            if ((int*)numbers[2] == endPtr) {
                std_vector_Emplace_reallocate_27290(numbers, endPtr, &valCopy);
                numbers[3] = (numbers[1] - numbers[0]) >> 2;
                ++cur;
                continue;
            }
            *endPtr = val;
            numbers[1] += 4;
            numbers[3] = (numbers[1] - numbers[0]) >> 2;
            ++cur;
            continue;
        }

        unsigned long long newSize = (unsigned long long)numbers[3] + 1;
        if (newSize <= 8) {
            *((int*)numbers + newSize + 7) = val;
            numbers[3]++;
            ++cur;
            continue;
        }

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

        int* capPtr = (int*)numbers[2];
        if (newSize > (unsigned long long)(((char*)capPtr - (char*)numbers[0]) >> 2)) {
            if (newSize > 0x3FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_48e80();
            }
            std_vector_Reallocate_48cb0(numbers, newSize);
            capPtr = (int*)numbers[2];
        }

        unsigned long long i = 0;
        if ((unsigned long long)numbers[3] > 0) {
            int* inlineData = (int*)(numbers + 4);
            do {
                int* curEnd = (int*)numbers[1];
                if ((int*)numbers[2] == curEnd) {
                    bnet_Vector4_EmplaceReallocateValue(numbers, curEnd, inlineData);
                } else {
                    *curEnd = *inlineData;
                    numbers[1] += 4;
                }
                endPtr = (int*)numbers[1];
                ++i;
                ++inlineData;
            } while (i < (unsigned long long)numbers[3]);
            capPtr = (int*)numbers[2];
        } else {
            endPtr = (int*)numbers[1];
        }

        if (capPtr == endPtr) {
            std_vector_Emplace_reallocate_27290(numbers, endPtr, &valCopy);
            numbers[3] = (numbers[1] - numbers[0]) >> 2;
            ++cur;
        } else {
            *endPtr = val;
            numbers[1] += 4;
            numbers[3] = (numbers[1] - numbers[0]) >> 2;
            ++cur;
        }
    }
}
