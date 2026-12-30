// name: bnet::Json::ReadArray_1413e8590  // src: GUESS (confidence: high) (parses a JSON array field into a fixed/heap vector and invokes a callback per element)
// sub_1413e8590: parses a JSON array field into a fixed/heap vector and invokes a callback per element
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct FixedVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* cap;
    unsigned long long size;
    unsigned long long inline_buf[4];

    __forceinline FixedVec() : first(nullptr), last(nullptr), cap(nullptr), size(0) {}

    __forceinline ~FixedVec() {
        unsigned long long* p = first;
        unsigned long long* l = last;
        if (p != l)
            l = p;
        last = l;
        size = 0;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
    }
};

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned bnet_Json_CollectElements_4(void* root, void* path, FixedVec* members);  // 1413f1260
extern "C" unsigned long long sub_1414043c0(char* a);
extern "C" void bnet_FixedVector_0xA0_4_emplace_back(void* a);  // 141404f80
extern "C" unsigned long long* std_vector_0xA0_reserve(long long* a1, unsigned long long wanted);  // 141405ee0

}  // namespace
extern "C" bool sub_1413e8590(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*a3)(unsigned long long, unsigned long long, char*, char*),
    long long* extra /* src: GUESS (medium) */,
    bool optional /* src: GUESS (medium) */,
    bool allowNull /* src: GUESS (medium) */) {
    FixedVec vec;
    unsigned err = bnet_Json_CollectElements_4(context[1], path, &vec);
    if (!err) {
        unsigned long long cap = (extra[0] == extra[1]) ? 4ULL : (unsigned long long)((extra[2] - extra[0]) / 160);
        if (vec.size > cap)
            std_vector_0xA0_reserve(extra, vec.size);

        unsigned long long* it = (vec.first != vec.last) ? vec.first : vec.inline_buf;
        unsigned long long* end = ((vec.first != vec.last) ? vec.first : vec.inline_buf) + vec.size;
        for (; it != end; ++it) {
            bnet_FixedVector_0xA0_4_emplace_back(extra);
            unsigned long long elem = sub_1414043c0((char*)extra);
            a3(*it, elem, context[2], context[3]);
            if (*(unsigned long long*)context[2] != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!allowNull) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *(unsigned long long*)context[2] = 0x1000000010002ULL;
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
            *(unsigned long long*)context[2] = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return false;
}
