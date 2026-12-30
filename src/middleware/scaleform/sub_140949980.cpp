// name: ItemCard_ExpandSurvivalTags  // src: GUESS (confidence: medium) (takes [SURV=...] parts of a description in or out by whether survival mode is on)
// sub_140949980: parses and expands [SURV=...] conditional tags in a BSString
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

typedef uint64_t u64;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" unsigned int BSString_GetLength_49ae0(void* self);  // 140149ae0
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" char* crt_strchr_a97e0(const char* str, int c);  // 1415a97e0

extern "C" __declspec(dllimport) int _stricmp(const char* str1, const char* str2);
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t dstSize, const char* src);

namespace {
struct ScrapBuf {
    char* p;
    __forceinline ScrapBuf(unsigned int n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* heap = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, nullptr);
        p = (char*)ScrapHeap_Allocate((char*)heap, n, 8);
    }
    __forceinline ~ScrapBuf() {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* heap = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, nullptr);
        ScrapHeap_Deallocate((char*)heap, (u64)p);
    }
};

__forceinline unsigned int StrLen(const BSStr* s) {
    uint16_t l = s->len;
    if (l == 0xFFFF) {
        size_t i = -1;
        do {
            ++i;
        } while (s->data[i] != 0);
        return i;
    }
    return l;
}

__forceinline void ClearStr(BSStr* s) {
    const char* def = str_Empty_19;
    unsigned int zero = 0;
    unsigned int len = 0;
    char* oldData = s->data;
    uint16_t cap = s->cap;
    char* curData = oldData;
    char* newData = oldData;
    uint16_t req = 1;
    if (req > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, req, 0, false);
        s->data = newData;
        cap = (newData != nullptr) ? 1 : 0;
        s->cap = cap;
        unsigned int m = req;
        if (cap < req)
            m = cap;
        curData = newData;
        if (!m)
            len = m - 1;
    }
    if (curData) {
        if (cap >= req) {
            if (curData > def) {
                if (curData <= def + len) {
                    crt_memmove_s_0c1d0(curData, cap, def, len);
                    goto set_null;
                }
            }
            if (curData != def)
                crt_memcpy_s_0c240(curData, cap, def, len);
        set_null:
            s->data[len] = zero;
            s->len = (len <= 0xFFFF) ? (uint16_t)len : 0xFFFF;
            newData = s->data;
        } else {
            s->len = zero;
        }
        if (oldData != newData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(oldData, false);
        }
    }
}

__forceinline void AppendBracket(BSStr* s, const char* brk) {
    unsigned int copyLen = 1;
    uint16_t len16 = s->len;
    char* data = s->data;
    unsigned int curLen;
    if (len16 == 0xFFFF) {
        size_t i = -1;
        do { ++i; } while (data[i] != 0);
        curLen = i;
    } else {
        curLen = len16;
    }
    unsigned int newLen = curLen + 1;
    unsigned int cap = s->cap;
    unsigned int capCopy = cap;
    if (newLen >= cap) {
        BSString_Set_0d710(s, data, newLen);
        cap = s->cap;
        capCopy = cap;
        unsigned int maxLen = cap - 1;
        if (newLen < maxLen)
            maxLen = newLen;
        newLen = maxLen;
        len16 = s->len;
        data = s->data;
        unsigned int curLen2;
        if (len16 == 0xFFFF) {
            size_t i = -1;
            do { ++i; } while (data[i] != 0);
            curLen2 = i;
        } else {
            curLen2 = len16;
        }
        copyLen = newLen - curLen2;
    }
    if (!data) {
        BSString_Set_0d710(s, brk, 0);
        return;
    }
    unsigned int off1;
    unsigned int off1_saved;
    if (len16 == 0xFFFF) {
        size_t i = -1;
        do { ++i; } while (data[i] != 0);
        off1 = i;
        off1_saved = 0xFFFF;
    } else {
        off1 = len16;
        off1_saved = len16;
    }
    size_t count = copyLen;
    if (data + off1 > brk) {
        unsigned int off2;
        if (len16 == 0xFFFF) {
            size_t i = -1;
            do { ++i; } while (data[i] != 0);
            off2 = i;
        } else {
            off2 = off1_saved;
        }
        if (data + off2 <= brk + count) {
            unsigned int rem = capCopy - BSString_GetLength_49ae0(s);
            unsigned int pos = BSString_GetLength_49ae0(s);
            crt_memmove_s_0c1d0(data + pos, rem, brk, (unsigned int)count);
            goto finish;
        }
    }
    if (data != brk) {
        size_t off3;
        size_t off4;
        if (len16 == 0xFFFF) {
            off3 = -1;
            do { ++off3; } while (data[off3] != 0);
            off4 = -1;
            do { ++off4; } while (data[off4] != 0);
        } else {
            off3 = off1_saved;
            off4 = off1_saved;
        }
        crt_memcpy_s_0c240(data + (unsigned int)off4, (unsigned int)((uint16_t)cap - off3), brk, count);
    }
finish:
    s->data[newLen] = 0;
    s->len = (newLen <= 0xFFFF) ? (uint16_t)newLen : 0xFFFF;
}
}

extern "C" void sub_140949980(BSStr* textOut /* src: GUESS (medium) */) {
    const char* def = str_Empty_19;
    const char* str = textOut->data ? textOut->data : def;
    if (!crt_strchr_a97e0(str, '['))
        return;

    unsigned int len = StrLen(textOut);
    ScrapBuf buf(len + 1);
    strcpy_s(buf.p, len + 1, textOut->data ? textOut->data : def);

    ClearStr(textOut);

    char* cur = buf.p;
    char* openBrk = crt_strchr_a97e0(buf.p, '[');
    while (openBrk) {
        char* closeBrk = crt_strchr_a97e0(openBrk, ']');
        if (closeBrk) {
            *closeBrk = 0;
            char* eq = crt_strchr_a97e0(openBrk, '=');
            char* val = eq;
            if (eq) {
                if (eq <= closeBrk) {
                    *eq = 0;
                    val = eq + 1;
                } else {
                    val = nullptr;
                }
            }
            *openBrk = 0;
            BSString_Append_497e0(textOut, cur);
            if (_stricmp(openBrk + 1, "SURV") == 0 && IsSurvivalModeEnabled()) {
                BSString_Append_497e0(textOut, val);
            }
        } else {
            *openBrk = 0;
            BSString_Append_497e0(textOut, cur);
            AppendBracket(textOut, "[");
            closeBrk = openBrk;
        }
        cur = closeBrk + 1;
        openBrk = crt_strchr_a97e0(cur, '[');
    }

    BSString_Append_497e0(textOut, cur);
}
