// name: bnet::Json::CollectElements<8>  // src: GUESS (confidence: high) (append every element pointer (0x48-byte records) of a lookup result into a FixedVector<void*, 8> (a3): {begin, end, capEnd, inlineCount, inline[8]})
// sub_1413f14f0: append every element pointer (0x48-byte records) of a lookup result into a
// FixedVector<void*, 8> (a3): {begin, end, capEnd, inlineCount, inline[8]}.
#include "global_names.h"  // global names

namespace {
// Struct_1413f14f0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f14f0_tbl {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_1413f14f0_tbl) == 0x40, "Struct_1413f14f0_tbl layout");
}
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, unsigned long long wanted);  // 1413e6be0
extern "C" long long std_vector_Reallocate_a0260(long long* self, unsigned long long capacity);  // 1413a0260
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 14139ece0
extern "C" bool bnet_Logger_IsMuted(int chan, int lvl);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(int chan);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int lvl, int chan);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" int DAT_1420d5024;

extern "C" unsigned sub_1413f14f0(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, unsigned long long* a3) {
    Struct_1413f14f0_tbl* tbl;
    unsigned long long item;

    if (a3[0] != a3[1])
        a3[1] = a3[0];
    a3[3] = 0;
    unsigned status = FindJsonMember_e6be0(root, path, (void**)&tbl, 2);
    if (status)
        return status;

    unsigned long long base = a3[0];
    long long cur = tbl->unk38;
    unsigned long long count = tbl->unk30;
    unsigned long long have = (base == a3[1]) ? 8 : (a3[2] - base) >> 3;
    if (count > have && count > (a3[2] - base) >> 3) {
        if (count > 0x1FFFFFFFFFFFFFFFull)
            std_vector_Xlen_a0400();
        std_vector_Reallocate_a0260((long long*)a3, count);
        count = tbl->unk30;
    }
    long long end = tbl->unk38 + 0x48 * (long long)count;
    if (cur == end)
        return status;
    do {
        unsigned long long* pos = (unsigned long long*)a3[1];
        item = cur;
        if ((unsigned long long*)a3[0] == pos) {
            unsigned long long need = a3[3] + 1;
            if (need <= 8) {
                a3[need + 3] = cur;
                ++a3[3];
                goto next;
            }
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 3)
                    bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                                       "FixedVector size exceeded original capacity, memory will be allocated");
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                    bnet_ReportLog_bdk_memory((void*)3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                              "FixedVector size exceeded original capacity, memory will be allocated");
            }
            unsigned long long* capEnd = (unsigned long long*)a3[2];
            if (need > ((long long)capEnd - (long long)a3[0]) >> 3) {
                if (need > 0x1FFFFFFFFFFFFFFFull)
                    std_vector_Xlen_a0400();
                std_vector_Reallocate_a0260((long long*)a3, need);
                capEnd = (unsigned long long*)a3[2];
            }
            unsigned long long i = 0;
            if (a3[3]) {
                unsigned long long* src = a3 + 4;
                do {
                    unsigned long long* p = (unsigned long long*)a3[1];
                    if ((unsigned long long*)a3[2] == p) {
                        std_vector_Emplace_reallocate_9ece0(a3, (unsigned long long)p, src);
                    } else {
                        *p = *src;
                        a3[1] += 8;
                    }
                    pos = (unsigned long long*)a3[1];
                    ++i;
                    ++src;
                } while (i < a3[3]);
                capEnd = (unsigned long long*)a3[2];
            } else {
                pos = (unsigned long long*)a3[1];
            }
            if (capEnd == pos) {
                std_vector_Emplace_reallocate_9ece0(a3, (unsigned long long)pos, &item);
                a3[3] = (a3[1] - a3[0]) >> 3;
            } else {
                *pos = cur;
                a3[1] += 8;
                a3[3] = (a3[1] - a3[0]) >> 3;
            }
        } else {
            if ((unsigned long long*)a3[2] == pos) {
                std_vector_Emplace_reallocate_9ece0(a3, (unsigned long long)pos, &item);
                a3[3] = (a3[1] - a3[0]) >> 3;
            } else {
                *pos = cur;
                a3[1] += 8;
                a3[3] = (a3[1] - a3[0]) >> 3;
            }
        }
    next:
        cur += 0x48;
    } while (cur != tbl->unk38 + 0x48 * (long long)tbl->unk30);
    return status;
}
