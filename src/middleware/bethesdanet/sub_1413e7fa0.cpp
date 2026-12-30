// name: bnet::Json::ReadStringArray_1413e7fa0  // src: GUESS (confidence: high) (extracts an array of strings from a JSON object field, logging on missing/null)
// sub_1413e7fa0: extracts an array of strings from a JSON object field, logging on missing/null.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413e7fa0_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e7fa0_str {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e7fa0_str) == 0x28, "Struct_1413e7fa0_str layout");
}

extern "C" void FixedString_Append_70cc0(unsigned long long* self, const void* text, unsigned long long length);  // 141270cc0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" int bnet_Json_CollectStrings_6(void* root, const char* path, void* pairs);  // 1413f2020
extern "C" unsigned long long* bnet_FixedVector_0x60_6_emplace_back(void* extra);  // 141404af0
extern "C" void std_vector_reserve_05e20(void* a1, unsigned long long newCount);  // 141405e20

extern "C" unsigned int DAT_1420d5040;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StrPair {
    const void* ptr;
    unsigned long long len;
};

struct SmallVecPairs {
    StrPair* begin;
    StrPair* end;
    StrPair* cap;
    unsigned long long count;
    StrPair inline_buf[6];

    __forceinline SmallVecPairs()
        : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}

    __forceinline ~SmallVecPairs() {
        StrPair* b = begin;
        StrPair* e = end;
        if (b != e)
            e = b;
        end = e;
        count = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

struct OutElem {
    char pad[0x60];
};

struct OutVec {
    OutElem* begin;
    OutElem* end;
    OutElem* cap;
    unsigned long long count;
};

struct JsonCtx {
    const char* name;
    void* node;
    unsigned long long* errCode;
    char* errBuf;
};

}  // namespace

extern "C" bool sub_1413e7fa0(JsonCtx* context /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, OutVec* extra /* src: GUESS (medium) */, bool optional /* src: GUESS (medium) */, bool allowNull /* src: GUESS (medium) */) {
    SmallVecPairs temp;
    bool result;

    int err = bnet_Json_CollectStrings_6(context->node, path, &temp);
    if (!err) {
        unsigned long long cap = (extra->begin == extra->end) ? 6ULL : (unsigned long long)(extra->cap - extra->begin);
        unsigned long long n = temp.count;
        if (n > cap) {
            std_vector_reserve_05e20(extra, n);
            n = temp.count;
        }
        StrPair* b = temp.begin;
        StrPair* e = temp.end;
        StrPair* cur = (b != e) ? b : temp.inline_buf;
        StrPair* stop = (b != e) ? (b + n) : (temp.inline_buf + n);
        for (; cur != stop; ++cur) {
            unsigned long long len = cur->len;
            const void* ptr = cur->ptr;
            Struct_1413e7fa0_str* str = (Struct_1413e7fa0_str*)bnet_FixedVector_0x60_6_emplace_back(extra);
            ((unsigned long long*)str)[3] = 0;
            *(char*)&str->unk20 = 0;
            ((unsigned long long*)str)[1] = ((unsigned long long*)str)[0];
            FixedString_Append_70cc0((unsigned long long*)str, ptr, len);
        }
        result = true;
    } else {
        if (err == 0x22) {
            if (!allowNull) {
                FixedText512_Format(context->errBuf, "%s: \"%s\" was null in JSON", context->name, path);
                *context->errCode = 0x1000000010002ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context->errBuf + 0x10);
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context->errBuf + 0x10);
                }
            }
        } else if (!optional) {
            FixedText512_Format(context->errBuf, "%s: \"%s\" not found in JSON", context->name, path);
            *context->errCode = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context->name, path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context->name, path);
            }
        }
        result = false;
    }
    return result;
}
