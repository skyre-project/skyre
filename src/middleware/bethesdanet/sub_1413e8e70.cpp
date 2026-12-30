// name: bnet::Json::ReadArray_1413e8e70  // src: GUESS (confidence: high) (parses a JSON array field into a target container via an element callback)
// sub_1413e8e70: parses a JSON array field into a target container via an element callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" int bnet_Json_CollectElements_12(const char* json, const char* key, void* outVec);  // 1413f1ca0
extern "C" void* SmallBufferArray_GetBack(void* vec);  // 141404450
extern "C" void bnet_FixedVector_emplace_back_056e0(void* vec);  // 1414056e0
extern "C" void std_vector_reserve_05f40(void* vec, size_t count);  // 141405f40

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct JsonElemVec {
    uint64_t* begin;
    uint64_t* end;
    uint64_t* cap;
    size_t size;
    uint64_t buf[12];

    __forceinline JsonElemVec() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}

    __forceinline ~JsonElemVec() {
        uint64_t* b = begin;
        uint64_t* e = end;
        if (b != e)
            e = b;
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
};

}  // namespace

extern "C" unsigned int sub_1413e8e70(
    const char** context /* src: GUESS (medium) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, void*, const char*, const char*),
    uint64_t* items /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    JsonElemVec vec;
    int err = bnet_Json_CollectElements_12(context[1], path, &vec);
    if (err == 0) {
        size_t cap;
        if (items[0] == items[1])
            cap = 12;
        else
            cap = ((intptr_t)(items[2] - items[0])) / 0x5A8;

        size_t count = vec.size;
        if (count > cap) {
            std_vector_reserve_05f40(items, count);
            count = vec.size;
        }

        uint64_t* cur = vec.buf;
        uint64_t* b = vec.begin;
        uint64_t* e = vec.end;
        uint64_t* endPtr;
        if (b != e) {
            cur = b;
            endPtr = b + count;
        } else {
            endPtr = vec.buf + count;
        }

        for (; cur != endPtr; ++cur) {
            bnet_FixedVector_emplace_back_056e0(items);
            void* elem = SmallBufferArray_GetBack(items);
            a3(*cur, elem, context[2], context[3]);
            if (*reinterpret_cast<const uint64_t*>(context[2]) != 0)
                return (bool)(false);
        }
        return (bool)(true);
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(const_cast<char*>(context[3]), "%s: \"%s\" was null in JSON", context[0], path);
            *reinterpret_cast<uint64_t*>(const_cast<char*>(context[2])) = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1)
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s", context[3] + 0x10);
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format(const_cast<char*>(context[3]), "%s: \"%s\" not found in JSON", context[0], path);
            *reinterpret_cast<uint64_t*>(const_cast<char*>(context[2])) = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1)
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return (bool)(false);
}
