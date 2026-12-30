// name: BSDownloadManager::GetActiveDownloadStatus  // src: GUESS (confidence: low) (scans 0x80-byte entries, copies active name to BSString, computes clamped progress percentage)
// sub_140649320: scans active download/task entries, copies name to BSString, and computes clamped progress percentage.
#include "types/MemoryManager.h"
#include "types/Struct_140648d70.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
};

struct Entry {
    char* name;
    char pad08[0x58];
    uint64_t handle;
    char pad68[0x10];
    uint8_t done;
    char pad79[0x7];
};
}  // namespace

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" float sub_141257f60(char* a, char* b);

extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0138;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline void FreeOldStr(char* oldData) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140649320(Struct_140648d70* self /* src: GUESS (high) */, BSStr* str /* src: GUESS (high) */, unsigned int* outProgress /* src: GUESS (medium) */, unsigned int* outActiveCount /* src: GUESS (medium) */) {
    unsigned int status = 3;  // src: GUESS (low)
    unsigned int copyLen = 0;  // src: GUESS (medium)
    char* oldData = str->data;
    uint16_t cap = str->cap;
    char* dst = oldData;  // src: GUESS (medium)
    char* curData = oldData;  // src: GUESS (medium)
    unsigned int need = 1;  // src: GUESS (low)

    if (need > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        curData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, need, 0, false);
        str->data = curData;
        cap = curData != nullptr ? 1 : 0;
        str->cap = cap;
        if (cap < need)
            need = cap;
        dst = curData;
        if (!need)
            copyLen = need - 1;
    }

    const char* emptyStr = str_Empty_19;  // src: GUESS (medium)
    if (dst) {
        if (cap < 1) {
            str->len = 0;
        } else {
            if (dst > emptyStr && dst <= emptyStr + copyLen) {
                crt_memmove_s_0c1d0(dst, cap, emptyStr, copyLen);
            } else if (dst != emptyStr) {
                crt_memcpy_s_0c240(dst, cap, emptyStr, copyLen);
            }
            str->data[copyLen] = 0;
            uint16_t newLen = 0xFFFF;
            if (copyLen <= 0xFFFF)
                newLen = copyLen;
            str->len = newLen;
            curData = str->data;
        }
        if (oldData != curData && oldData) {
            FreeOldStr(oldData);
        }
    }

    *outActiveCount = 0;
    *outProgress = 0;
    unsigned int count = self->entryCount;  // src: GUESS (low)
    for (unsigned int entryIndex = 0; entryIndex < count; ++entryIndex) {  // src: GUESS (high)
        uint64_t off = (uint64_t)entryIndex << 7;  // src: GUESS (medium)
        Entry* entries = (Entry*)self->entries;  // src: GUESS (medium)
        Entry* e = (Entry*)((char*)entries + off);  // src: GUESS (medium)
        if (e->done == 0) {
            ++(*outActiveCount);
            Entry* candidate = (Entry*)((char*)self->entries + off);  // src: GUESS (medium)
            if (candidate->handle != ~0ULL) {
                const char* src = candidate->name;
                const char* s = str_Empty_19;  // src: GUESS (medium)
                if (src)
                    s = src;
                BSString_Set_0d710(str, s, 0);
                *outProgress = self->highestProgress;
                Entry* current = (Entry*)((char*)self->entries + off);  // src: GUESS (medium)
                unsigned int pct = 0;  // src: GUESS (medium)
                if (current->done != 0) {
                    pct = 100;
                } else {
                    uint64_t h = current->handle;  // src: GUESS (medium)
                    if (h != ~0ULL) {
                        float val = sub_141257f60(g_pBSPlatform_BSBethesdaPlatform, (char*)h) * 1.0526316f;  // src: GUESS (medium)
                        int ival = val;  // src: GUESS (medium)
                        __m128 v = _mm_set_ss(val);  // src: GUESS (low)
                        if (ival != (int)0x80000000 && (float)ival != val) {
                            int sign = _mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1;  // src: GUESS (low)
                            v = _mm_cvtsi32_ss(v, ival - sign);
                        }
                        pct = _mm_cvtss_f32(v);
                    }
                }
                unsigned int clamped = 0;  // src: GUESS (medium)
                if ((int)pct != 0)
                    clamped = pct;
                unsigned int finalPct = 100;  // src: GUESS (medium)
                if (clamped < 100)
                    finalPct = clamped;
                if (finalPct > self->highestProgress) {
                    self->highestProgress = finalPct;
                    *outProgress = finalPct;
                }
                status = 0;
            }
        }
        count = self->entryCount;
    }
    return status;  // src: GUESS (low)
}
