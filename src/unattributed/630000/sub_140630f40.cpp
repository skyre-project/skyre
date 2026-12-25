// name: FormatStringArrayToBSString  // src: GUESS (confidence: medium) (loops up to 10 array entries, appends newline per entry, adds "..." when truncated)
// Formats up to 10 string array entries (newline-delimited, "...\n" if truncated) into a BSString.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct MemoryManager;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct StrArr {
    const char** data;
    uint64_t unk08;
    uint32_t size;
};

struct EHGuard {
    ~EHGuard() {}
};

__forceinline uint32_t StrLen(const BSStr* s) {
    if (s->len == 0xFFFF)
        return strlen(s->data);
    return s->len;
}

__forceinline void ClearStr(BSStr* s) {
    const char* empty = "";
    uint32_t len = 0;
    uint32_t req = 1;
    char* oldData = s->data;
    uint16_t cap = s->cap;
    if (req > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* p = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, req, 0, false);
        s->data = p;
        cap = p ? (uint16_t)req : 0;
        s->cap = cap;
        uint32_t m = cap < req ? cap : req;
        len = m - 1;
    }
    char* cur = s->data;
    if (cur) {
        if (cap < req) {
            s->len = 0;
        } else {
            if (cur > empty && cur <= empty + len) {
                crt_memmove_s_0c1d0(cur, cap, empty, len);
            } else if (cur != empty) {
                crt_memcpy_s_0c240(cur, cap, empty, len);
            }
            s->data[len] = 0;
            s->len = len <= 0xFFFF ? (uint16_t)len : 0xFFFF;
        }
        if (oldData != s->data && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }
}

__forceinline void AppendNL(BSStr* s, const char* nl) {
    uint32_t addLen = 1;
    uint32_t curLen = StrLen(s);
    uint32_t newLen = curLen + 1;
    uint32_t cap = s->cap;
    if (newLen >= cap) {
        BSString_Set_0d710(s, s->data, newLen);
        cap = s->cap;
        if (newLen >= cap - 1)
            newLen = cap - 1;
        addLen = newLen - StrLen(s);
    }
    if (s->data) {
        if (s->data + StrLen(s) > nl && s->data + StrLen(s) <= nl + addLen) {
            crt_memmove_s_0c1d0(s->data + StrLen(s), (uint16_t)cap - StrLen(s), nl, addLen);
        } else if (s->data != nl) {
            crt_memcpy_s_0c240(s->data + StrLen(s), (uint16_t)cap - StrLen(s), nl, addLen);
        }
        s->data[newLen] = 0;
        s->len = newLen <= 0xFFFF ? (uint16_t)newLen : 0xFFFF;
    } else {
        BSString_Set_0d710(s, nl, 0);
    }
}

}  // namespace

extern "C" void sub_140630f40(const StrArr* arr, BSStr* out, bool clearFirst) {
    EHGuard guard;
    if (clearFirst) {
        ClearStr(out);
    }
    uint32_t count = arr->size;
    if (count > 10)
        count = 10;
    for (uint32_t i = 0; i < count; ++i) {
        BSString_Append_497e0(out, arr->data[i]);
        AppendNL(out, "\n");
    }
    if (count < arr->size) {
        BSString_Append_497e0(out, "...");
        BSString_Append_497e0(out, "\n");
    }
}
