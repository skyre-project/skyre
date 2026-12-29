// name: bnet::Json::CollectStrings<4>  // src: GUESS (confidence: high) (extracts 16-byte elements of type 3 from a BNet value array into a FixedVector<..., 4>)
// sub_14142dbd0: extracts 16-byte elements of type 3 from a BNet value array into a FixedVector<..., 4>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14142dbd0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14142dbd0_cur {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x20];
};
static_assert(sizeof(Struct_14142dbd0_cur) == 0x48, "Struct_14142dbd0_cur layout");
}

namespace {
// Struct_14142dbd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142dbd0_node {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    char* unk38;                        // 38
};
static_assert(sizeof(Struct_14142dbd0_node) == 0x40, "Struct_14142dbd0_node layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0
extern "C" char* std_vector_Emplace_reallocate_f7200(unsigned long long* self, unsigned long long* place, unsigned long long* value);  // 1413f7200
extern "C" unsigned long long std_vector_Emplace_reallocate_f78c0(long long* self, unsigned long long* place, unsigned long long* value);  // 1413f78c0
extern "C" long long std_vector_Reallocate_039b0(long long* self, long long capacity);  // 1414039b0
extern "C" __declspec(noreturn) void std_vector_Xlen_042e0();

extern "C" unsigned int DAT_1420d5024;

extern "C" int sub_14142dbd0(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, long long* a3) {
    if (a3[0] != a3[1])
        a3[1] = a3[0];
    a3[3] = 0;

    void* v22;
    int err = FindJsonMember_e6be0(root, path, &v22, 2);
    if (err)
        return err;

    Struct_14142dbd0_node* node = (Struct_14142dbd0_node*)v22;
    long long first = a3[0];
    Struct_14142dbd0_cur* cur = (Struct_14142dbd0_cur*)node->unk38;
    unsigned long long count = node->unk30;

    unsigned long long cap = (first == a3[1]) ? 4ULL : (unsigned long long)((a3[2] - first) >> 4);
    if (count > cap && count > (unsigned long long)((a3[2] - first) >> 4)) {
        if (count > 0xFFFFFFFFFFFFFFFULL)
            std_vector_Xlen_042e0();
        std_vector_Reallocate_039b0(a3, count);
        node = (Struct_14142dbd0_node*)v22;
    }

    if ((char*)cur == node->unk38 + 0x48ULL * node->unk30)
        return err;

    while (*(int*)cur == 3) {
        unsigned long long* end = (unsigned long long*)a3[1];
        unsigned long long lo = cur->unk18;
        unsigned long long hi = cur->unk20;
        unsigned long long elem[2];
        elem[0] = lo;
        elem[1] = hi;

        if ((unsigned long long*)a3[0] != end) {
            if ((unsigned long long*)a3[2] == end) {
                std_vector_Emplace_reallocate_f7200((unsigned long long*)a3, end, elem);
            } else {
                end[0] = lo;
                end[1] = hi;
                a3[1] += 0x10;
            }
            a3[3] = (a3[1] - a3[0]) >> 4;
        } else {
            unsigned long long newSize = (unsigned long long)a3[3] + 1;
            if (newSize > 4) {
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
                unsigned long long* capEnd = (unsigned long long*)a3[2];
                if (newSize > (unsigned long long)(((long long)capEnd - a3[0]) >> 4)) {
                    if (newSize > 0xFFFFFFFFFFFFFFFULL)
                        std_vector_Xlen_042e0();
                    std_vector_Reallocate_039b0(a3, newSize);
                    capEnd = (unsigned long long*)a3[2];
                }
                unsigned long long i = 0;
                if ((unsigned long long)a3[3] > 0) {
                    unsigned long long* src = (unsigned long long*)(a3 + 4);
                    do {
                        unsigned long long* dst = (unsigned long long*)a3[1];
                        if ((unsigned long long*)a3[2] == dst) {
                            std_vector_Emplace_reallocate_f78c0(a3, dst, src);
                        } else {
                            dst[0] = src[0];
                            dst[1] = src[1];
                            a3[1] += 0x10;
                        }
                        end = (unsigned long long*)a3[1];
                        ++i;
                        src += 2;
                    } while (i < (unsigned long long)a3[3]);
                    capEnd = (unsigned long long*)a3[2];
                } else {
                    end = (unsigned long long*)a3[1];
                }
                if (capEnd == end) {
                    std_vector_Emplace_reallocate_f7200((unsigned long long*)a3, end, elem);
                } else {
                    end[0] = lo;
                    end[1] = hi;
                    a3[1] += 0x10;
                }
                a3[3] = (a3[1] - a3[0]) >> 4;
            } else {
                unsigned long long idx = (newSize + 1) * 2;
                a3[idx] = lo;
                a3[idx + 1] = hi;
                ++a3[3];
            }
        }

        node = (Struct_14142dbd0_node*)v22;
        ++cur;
        if ((char*)cur == node->unk38 + 0x48ULL * node->unk30)
            return err;
    }

    return 0x1A;
}
