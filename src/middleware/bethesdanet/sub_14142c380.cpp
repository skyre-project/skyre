// name: bnet::Json::ReadStringArray_14142c380  // src: GUESS (confidence: high) (parses a JSON string array field into a target container, logging errors if missing or null)
// sub_14142c380: parses a JSON string array field into a target container, logging errors if missing or null.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14142c380_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142c380_elem {
    unsigned long long bufferStart;           // 00  src: GUESS (medium)
    unsigned long long bufferEnd;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14142c380_elem) == 0x28, "Struct_14142c380_elem layout");
}

extern "C" void FixedString_Append_70cc0(unsigned long long* self, const void* text, unsigned long long length);  // 141270cc0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0

extern "C" int bnet_Json_CollectStrings_4(void* root, const char* path, void* out);  // 14142dbd0
extern "C" void std_vector_reserve_05e20(void* a1, uint64_t newCount);  // 141405e20
extern "C" uint64_t FixedVector_emplace_back_30750(void* self);  // 141430750
extern "C" bool bnet_Logger_IsMuted(uint32_t a1, uint32_t level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(uint32_t level, uint32_t a2);  // 14128c1a0

extern "C" uint32_t DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StrSlice {
    const void* ptr;
    unsigned long long len;
};

struct SmallVec {
    StrSlice* begin;
    StrSlice* end;
    uint64_t cap;
    uint64_t size;
    StrSlice inline_buf[4];

    __forceinline SmallVec() : begin(nullptr), end(nullptr), cap(0), size(0) {}

    __forceinline ~SmallVec() {
        StrSlice* b = begin;
        StrSlice* e = end;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

struct TargetElem {
    char pad[0x60];
};

struct TargetVec {
    TargetElem* begin;
    TargetElem* end;
    TargetElem* cap;
};

}  // namespace

extern "C" unsigned int sub_14142c380(char** context /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, TargetVec* out /* src: GUESS (medium) */, bool optional /* src: GUESS (low) */, bool allowNull /* src: GUESS (low) */) {
    SmallVec vec;
    bool result;

    int err = bnet_Json_CollectStrings_4(context[1], path, &vec);
    if (err == 0) {
        uint64_t cap = (out->begin == out->end) ? 4 : (uint64_t)(out->cap - out->begin);
        uint64_t count = vec.size;
        if (count > cap) {
            std_vector_reserve_05e20(out, count);
            count = vec.size;
        }

        StrSlice* cur = vec.inline_buf;
        StrSlice* b = vec.begin;
        StrSlice* e = vec.end;
        StrSlice* end_ptr;
        if (b != e) {
            cur = b;
            end_ptr = b + count;
        } else {
            end_ptr = vec.inline_buf + count;
        }

        for (; cur != end_ptr; ++cur) {
            unsigned long long len = cur->len;
            const void* ptr = cur->ptr;
            Struct_14142c380_elem* elem = (Struct_14142c380_elem*)FixedVector_emplace_back_30750(out);
            elem->length = 0;
            elem->inlineBuffer = 0;
            elem->bufferEnd = elem->bufferStart;
            FixedString_Append_70cc0((unsigned long long*)elem, ptr, len);
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
                FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
                *(uint64_t*)context[2] = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                }
            }
        } else {
            if (!optional) {
                FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
                *(uint64_t*)context[2] = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                }
            }
        }
        result = false;
    }

    return (bool)(result);
}
