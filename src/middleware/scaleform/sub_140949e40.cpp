// name: ItemCard_ReplaceEffectTags  // src: GUESS (confidence: medium) (replaces the <mag>, <dur> and similar tags of a magic effect description)
// sub_140949e40: parses and replaces <tag.mod=arg> tokens in a BSString using a scrap-heap copy
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140949e40_rep: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140949e40_rep {
    char text;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140949e40_rep) == 0x8, "Struct_140949e40_rep layout");
}

typedef unsigned long long u64;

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
extern "C" const char* ItemCard_FormatEffectTag(void* ctx, const char* tag, const char* mod, const char* arg);  // 14094a430
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" char* crt_strchr_a97e0(const char* str, int c);  // 1415a97e0
extern "C" char* crt_strstr_a97e6(const char* str, const char* substr);  // 1415a97e6

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t sz, const char* src);
extern "C" __declspec(dllimport) int isupper(int c);
extern "C" __declspec(dllimport) int toupper(int c);

namespace {
struct ScrapBuf {
    char* p;
    __forceinline ScrapBuf(char* ptr) : p(ptr) {}
    __forceinline ~ScrapBuf() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* heap = (char*)MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
            ScrapHeap_Deallocate(heap, (u64)p);
        }
    }
};

__forceinline unsigned int StrLen(const BSStr* s) {
    uint16_t l = s->len;
    if (l == 0xFFFF) {
        size_t n = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++n;
        } while (s->data[n] != 0);
        return n;
    }
    return l;
}
}

extern "C" void sub_140949e40(BSStr* textOut /* src: GUESS (low) */, void* tagContext /* src: GUESS (low) */) {
    const char* s = textOut->data ? textOut->data : str_Empty_19;
    if (!crt_strchr_a97e0(s, '<'))
        return;

    unsigned int len = StrLen(textOut);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned int allocSize = len + 1;
    char* heap = (char*)MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
    char* buf = (char*)ScrapHeap_Allocate(heap, allocSize, 8);
    ScrapBuf guard(buf);

    strcpy_s(buf, allocSize, textOut->data ? textOut->data : str_Empty_19);

    {
        unsigned int newLen = 0;
        char* oldData = textOut->data;
        uint16_t cap = textOut->cap;
        char* curData = oldData;
        char* newData = oldData;
        uint16_t req = 1;
        if (req > cap) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newData = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 1, 0, false);
            textOut->data = newData;
            cap = newData != nullptr ? 1 : 0;
            textOut->cap = cap;
            uint32_t minCap = cap < 1u ? cap : 1u;
            curData = newData;
            if (!minCap)
                newLen = minCap - 1;
        }
        if (curData) {
            if (cap >= 1) {
                if (curData > str_Empty_19 && curData <= str_Empty_19 + newLen) {
                    crt_memmove_s_0c1d0(curData, cap, str_Empty_19, newLen);
                } else if (curData != str_Empty_19) {
                    crt_memcpy_s_0c240(curData, cap, str_Empty_19, newLen);
                }
                textOut->data[newLen] = 0;
                textOut->len = newLen <= 0xFFFF ? (uint16_t)newLen : 0xFFFF;
                newData = textOut->data;
            } else {
                textOut->len = 0;
            }
            if (oldData != newData && oldData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(oldData, false);
            }
        }
    }

    char* cur = buf;
    char* open = crt_strchr_a97e0(buf, '<');
    while (open) {
        char* close = crt_strchr_a97e0(open, '>');
        if (close) {
            *close = 0;
            char* dot = crt_strchr_a97e0(open, '.');
            if (dot && dot > close)
                dot = nullptr;
            char* eq = crt_strchr_a97e0(open, '=');
            if (eq && eq > close)
                eq = nullptr;
            if (dot) {
                *dot = 0;
                ++dot;
            }
            if (eq) {
                *eq = 0;
                ++eq;
            }
            bool capFlag = false;
            if (dot) {
                char* capStr = crt_strstr_a97e6(dot, "Cap");
                if (capStr) {
                    capFlag = true;
                    *capStr = 0;
                }
            }
            const Struct_140949e40_rep* rep = (Struct_140949e40_rep*)ItemCard_FormatEffectTag(tagContext, open + 1, dot, eq);
            if (rep) {
                *open = 0;
                BSString_Append_497e0(textOut, cur);
                unsigned int pos = 0;
                if (capFlag)
                    pos = BSString_GetLength_49ae0(textOut);
                BSString_Append_497e0(textOut, (const char*)rep);
                if (capFlag && rep->text && !isupper((const char)rep->text)) {
                    char up = toupper((const char)rep->text);
                    char* d = textOut->data;
                    if (d) {
                        unsigned int curLen = StrLen(textOut);
                        if (pos < curLen) {
                            d[pos] = up;
                            if (!up) {
                                textOut->len = pos <= 0xFFFF ? (uint16_t)pos : 0xFFFF;
                            }
                        }
                    }
                }
                cur = close + 1;
                open = crt_strchr_a97e0(cur, '<');
                continue;
            }
            *close = '>';
            if (dot)
                dot[-1] = '.';
            if (eq)
                eq[-1] = '=';
        }
        *open = 0;
        BSString_Append_497e0(textOut, cur);

        {
            unsigned int count = 1;
            unsigned int curLen = StrLen(textOut);
            char* d = textOut->data;
            unsigned int newLen = curLen + 1;
            unsigned int cap = textOut->cap;
            unsigned int capCopy = cap;
            if (newLen >= cap) {
                BSString_Set_0d710(textOut, d, newLen);
                cap = textOut->cap;
                capCopy = cap;
                unsigned int maxLen = cap - 1;
                if (newLen < maxLen)
                    maxLen = newLen;
                newLen = maxLen;
                curLen = StrLen(textOut);
                d = textOut->data;
                count = newLen - curLen;
            }
            if (d) {
                const char* lt = "<";
                unsigned int off1 = StrLen(textOut);
                if (d + off1 > lt && d + StrLen(textOut) <= lt + count) {
                    unsigned int rem = capCopy - BSString_GetLength_49ae0(textOut);
                    unsigned int off = BSString_GetLength_49ae0(textOut);
                    crt_memmove_s_0c1d0(d + off, rem, lt, count);
                } else if (d != lt) {
                    uint16_t l = textOut->len;
                    size_t off2;
                    size_t off3;
                    if (l == 0xFFFF) {
                        off2 = 0xFFFFFFFFFFFFFFFFull;
                        do {
                            ++off2;
                        } while (d[off2] != 0);
                        off3 = 0xFFFFFFFFFFFFFFFFull;
                        do {
                            ++off3;
                        } while (d[off3] != 0);
                    } else {
                        off2 = l;
                        off3 = l;
                    }
                    crt_memcpy_s_0c240(d + (unsigned int)off3, (uint16_t)cap - (unsigned int)off2, lt, count);
                }
                textOut->data[newLen] = 0;
                textOut->len = newLen <= 0xFFFF ? (uint16_t)newLen : 0xFFFF;
            } else {
                BSString_Set_0d710(textOut, "<", 0);
            }
        }

        close = open;
        cur = close + 1;
        open = crt_strchr_a97e0(cur, '<');
    }

    BSString_Append_497e0(textOut, cur);
}
