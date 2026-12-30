// name: bnet::Json::ReadArray_Messages  // src: GUESS (confidence: high) (reads a JSON array field into a FixedVector of 0x18C0-byte elements)
// sub_14140cb00: reads a JSON array field into a FixedVector of 0x18C0-byte elements
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_Messages_Message_InitMembers(void* elem);  // 14137cbe0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" int bnet_Json_CollectElements_2(void* json, const char* key, void* outVec);  // 14140e940
extern "C" void fk11_VectorEmplaceReallocate(void* vec, void* endPtr);  // 14140f700
extern "C" long long std_vector_bnet_Messages_Message_emplace_back(void* list);  // 141410420
extern "C" void bnet_FixedVector_bnet_Messages_Message_MoveInlineToHeap(void* vec, uint64_t newCap);  // 141411ac0
extern "C" void* bnet_FixedVector_bnet_Messages_Message_back(void* vec);  // 141412240
extern "C" void std_vector_reserve_12c60(void* vec, uint64_t count);  // 141412c60

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem18C0 {
    char data[0x18C0];
};

struct TargetFixedVec {
    Elem18C0* begin;
    Elem18C0* end;
    Elem18C0* cap;
    uint64_t count;
    Elem18C0 storage[2];
};

struct TempJsonArrayVec {
    uint64_t* begin;
    uint64_t* end;
    uint64_t* cap;
    uint64_t count;
    uint64_t storage[2];

    __forceinline TempJsonArrayVec()
        : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}

    __forceinline ~TempJsonArrayVec() {
        uint64_t* b = begin;
        uint64_t* e = end;
        if (b != e)
            e = b;
        end = e;
        count = 0;
        if (b && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(b);
        }
    }
};

}  // namespace

extern "C" bool sub_14140cb00(
    char** context /* src: GUESS (high) */,
    const char* path /* src: GUESS (medium) */,
    void (*a3)(uint64_t, void*, char*, char*),
    TargetFixedVec* list /* src: GUESS (medium) */,
    bool optional /* src: GUESS (high) */,
    bool nullable /* src: GUESS (high) */) {
    TempJsonArrayVec tempVec;
    int err = bnet_Json_CollectElements_2(context[1], path, &tempVec);
    if (err == 0) {
        uint64_t curCap;
        if (list->begin == list->end) {
            curCap = 2;
        } else {
            curCap = list->cap - list->begin;
        }

        uint64_t reqCount = tempVec.count;
        if (reqCount > curCap) {
            std_vector_reserve_12c60(list, reqCount);
            reqCount = tempVec.count;
        }

        uint64_t* it = tempVec.storage;
        uint64_t* b = tempVec.begin;
        uint64_t* e = tempVec.end;
        uint64_t* endIt;
        if (b != e) {
            it = b;
            endIt = b + reqCount;
        } else {
            endIt = tempVec.storage + reqCount;
        }

        if (it == endIt) {
            return true;
        }

        for (;;) {
            Elem18C0* vecEnd = list->end;
            if (list->begin == vecEnd) {
                uint64_t nextCount = list->count + 1;
                if (nextCount <= 2) {
                    Elem18C0* slot = &list->storage[nextCount - 1];
                    memset(slot, 0, sizeof(Elem18C0));
                    bnet_Messages_Message_InitMembers(slot);
                    ++list->count;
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
                    bnet_FixedVector_bnet_Messages_Message_MoveInlineToHeap(list, nextCount);
                    std_vector_bnet_Messages_Message_emplace_back(list);
                    list->count = list->end - list->begin;
                }
            } else {
                if (list->cap == vecEnd) {
                    fk11_VectorEmplaceReallocate(list, vecEnd);
                } else {
                    memset(vecEnd, 0, sizeof(Elem18C0));
                    bnet_Messages_Message_InitMembers(vecEnd);
                    ++list->end;
                }
                list->count = list->end - list->begin;
            }

            void* elem = bnet_FixedVector_bnet_Messages_Message_back(list);
            a3(*it, elem, context[2], context[3]);
            if (*(uint64_t*)context[2] != 0) {
                break;
            }
            if (++it == endIt) {
                return true;
            }
        }
    } else if (err == 0x22) {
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
    } else {
        if (!optional) {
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
    }

    return false;
}
