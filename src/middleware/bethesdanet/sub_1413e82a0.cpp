// name: bnet::Json::ReadArray_1413e82a0  // src: GUESS (confidence: high) (parses a JSON array field via callback into a small-buffer vector)
// sub_1413e82a0: parses a JSON array field via callback into a small-buffer vector
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct FixedVec;

extern "C" {
extern unsigned int DAT_1420d5040;
extern uint64_t DAT_143356368;
extern void (*DAT_143356370)(void*);

unsigned int bnet_Logger_GetCategoryLevel(char* a);
bool bnet_Logger_IsMuted(unsigned int a1, int a2);
bool bnet_Logger_IsStarted();
bool bnet_Logger_GoesToReport(int a1, unsigned int a2);
void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);
void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);
char* FixedText512_Format(char* buf, const char* fmt, ...);
unsigned bnet_Json_CollectElements_4(void* a1, void* a2, FixedVec* a3);
void std_vector_reserve_05e80(void* a1, size_t a2);
void FixedVector_emplace_back_04d50(void* a1);
unsigned long long sub_141404390(char* a);
}

struct FixedVec {
    void** begin;
    void** end;
    void** cap;
    size_t size;
    void* inline_buf[4];

    __forceinline FixedVec() : begin(nullptr), end(nullptr), cap(nullptr), size(0) {}
    __forceinline ~FixedVec() {
        void** b = begin;
        void** e = end;
        if (b != e) {
            e = b;
        }
        end = e;
        size = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(b);
        }
    }
};

namespace {
struct Elem96 {
    char data[0x60];
};

struct TargetVec {
    Elem96* begin;
    Elem96* end;
    Elem96* cap;
    size_t size;
};

struct ParseContext {
    const char* name;
    void* json;
    uint64_t* err;
    char* err_buf;
};
}  // namespace

extern "C" bool sub_1413e82a0(
    ParseContext* a1,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(void*, unsigned long long, uint64_t*, char*),
    TargetVec* a4,
    bool a5,
    bool a6) {
    FixedVec vec;
    unsigned err = bnet_Json_CollectElements_4(a1->json, (void*)path, &vec);
    if (!err) {
        size_t cap = (a4->begin == a4->end) ? 4 : static_cast<size_t>(a4->cap - a4->begin);
        if (vec.size > cap) {
            std_vector_reserve_05e80(a4, vec.size);
        }
        void** cur = vec.inline_buf;
        void** finish;
        if (vec.begin != vec.end) {
            cur = vec.begin;
            finish = vec.begin + vec.size;
        } else {
            finish = vec.inline_buf + vec.size;
        }
        for (; cur != finish; ++cur) {
            FixedVector_emplace_back_04d50(a4);
            unsigned long long item = sub_141404390((char*)a4);
            a3(*cur, item, a1->err, a1->err_buf);
            if (*a1->err != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!a6) {
            FixedText512_Format(a1->err_buf, "%s: \"%s\" was null in JSON", a1->name, path);
            *a1->err = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", a1->err_buf + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", a1->err_buf + 0x10);
                }
            }
        }
    } else {
        if (!a5) {
            FixedText512_Format(a1->err_buf, "%s: \"%s\" not found in JSON", a1->name, path);
            *a1->err = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", a1->name, path);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", a1->name, path);
                }
            }
        }
    }
    return false;
}
