// name: bnet::Json::ReadArray_1414493f0  // src: GUESS (confidence: high) (parses a JSON array into a vector of 0x910-byte elements via a callback)
// sub_1414493f0: parses a JSON array into a vector of 0x910-byte elements via a callback
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414493f0_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414493f0_last {
    unsigned char _pad_0[0x910];
    unsigned char unk910[0x8];  // 910  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414493f0_last) == 0x918, "Struct_1414493f0_last layout");
}

extern "C" void std_vector_Xlen_741e0();  // 1412741e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 14139ece0
extern "C" long long std_vector_Reallocate_a0260(long long* self, unsigned long long capacity);  // 1413a0260
extern "C" void std_vector_Xlen_a0400();  // 1413a0400
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0
extern "C" long long std_vector_Emplace_reallocate_4a1d0(long long* self, long long place);  // 14144a1d0
extern "C" char* std_vector_0x910_Reallocate(char** allocator, long long count);  // 14144c5e0

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct PtrVector {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;

    __forceinline PtrVector() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVector() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(first);
        }
    }
};

struct Elem910 {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint8_t f28;
    uint8_t pad29[0xF0 - 0x29];
    uint64_t ff0;
    uint64_t ff8;
    uint64_t f100;
    uint64_t f108;
    uint8_t f110;
    uint8_t pad111[0x910 - 0x111];
};

struct OutVector {
    Elem910* first;
    Elem910* last;
    Elem910* end;
};

struct JsonArr {
    char pad[0x30];
    uint64_t count;
    uint64_t data;
};

}  // namespace

extern "C" bool sub_1414493f0(
    char** context /* src: GUESS (medium) */,
    char* path /* src: GUESS (medium) */,
    void (*convert /* src: GUESS (low) */)(uint64_t, Elem910*, char*, char*),
    OutVector* allocator /* src: GUESS (medium) */,
    bool optional /* src: GUESS (low) */,
    bool nullable /* src: GUESS (low) */) {
    PtrVector vec;
    JsonArr* arr;

    int err = FindJsonMember_e6be0(context[1], path, (void**)&arr, 2);
    if (err == 0) {
        uint64_t cur = arr->data;
        uint64_t count = arr->count;
        if (count > (uint64_t)(vec.end - vec.first)) {
            if (count > 0x1FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_a0400();
            }
            std_vector_Reallocate_a0260((long long*)&vec, arr->count);
        }
        uint64_t* last = vec.last;
        if (cur != arr->data + 0x48ULL * arr->count) {
            do {
                uint64_t tmp = cur;
                if (vec.end == last) {
                    std_vector_Emplace_reallocate_9ece0((unsigned long long*)&vec, (unsigned long long)last, &tmp);
                    last = vec.last;
                } else {
                    *last = cur;
                    last = ++vec.last;
                }
                cur += 0x48;
            } while (cur != arr->data + 0x48ULL * arr->count);
        }

        uint64_t num = last - vec.first;
        if (num > (uint64_t)(allocator->end - allocator->first)) {
            if (num > 0x1C3F8F01C3F8F0ULL) {
                std_vector_Xlen_741e0();
            }
            std_vector_0x910_Reallocate((char**)allocator, num);
            last = vec.last;
        }

        for (uint64_t* i = vec.first; i != last; ++i) {
            Elem910* dst = allocator->last;
            if (allocator->end == dst) {
                std_vector_Emplace_reallocate_4a1d0((long long*)allocator, (long long)dst);
            } else {
                dst->f0 = 0;
                dst->f8 = 0;
                dst->f10 = 0;
                dst->f18 = 0;
                dst->f20 = 0;
                dst->f28 = 0;
                dst->f10 = dst->f8;
                dst->ff0 = 0;
                dst->ff8 = 0;
                dst->f100 = 0;
                dst->f108 = 0;
                dst->f110 = 0;
                dst->ff8 = dst->ff0;
                allocator->last = (Elem910*)((Struct_1414493f0_last*)allocator->last)->unk910;
            }
            convert(*i, allocator->last - 1, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0) {
                return false;
            }
        }
        return true;
    }

    if (err == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], "%s: \"%s\" was null in JSON", context[0], path);
            *(uint64_t*)context[2] = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
                }
            }
        }
    } else if (!optional) {
        FixedText512_Format(context[3], "%s: \"%s\" not found in JSON", context[0], path);
        *(uint64_t*)context[2] = 0x1000000010001ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", context[0], path);
            }
        }
    }
    return false;
}
