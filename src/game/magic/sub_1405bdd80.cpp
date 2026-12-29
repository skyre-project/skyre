// name: ReplaceTagsWithText<ActiveEffectReplaceTagsFunc>  // src: LE_MAP (??$ReplaceTagsWithText@VActiveEffectReplaceTagsFunc@@@@YAXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@AAVActiveEffectReplaceTagsFunc@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405bdd80: BSString tag replacement parser (<tag.fmt=arg>)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

// Opaque_1405bdd80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405bdd80_ctx;

typedef unsigned long long u64;

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" unsigned int BSString_GetLength_49ae0(void* self);  // 140149ae0
extern "C" const char* ActiveEffectReplaceTagsFunc_call(void* ctx, const char* tag, const char* fmt, const char* arg);  // 1405be4e0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t dstSize, const char* src);
extern "C" __declspec(dllimport) int isupper(int c);
extern "C" __declspec(dllimport) int toupper(int c);

namespace {

struct ScrapPtr {
    char* p;
    __forceinline ScrapPtr(char* ptr) : p(ptr) {}
    __forceinline ~ScrapPtr() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) (return type of sub_140cdd7e0)
        heap->Deallocate((u64)p);
    }
};

__forceinline uint32_t StrLenInline(const BSStr* s) {
    if (s->len == 0xFFFF) {
        size_t n = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++n;
        } while (s->data[n] != 0);
        return n;
    }
    return s->len;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405bdd80(BSStr* self, Opaque_1405bdd80_ctx* ctx /* src: GUESS (low) */) {
    const char* text = self->data ? self->data : str_Empty_19;  // src: GUESS (medium)
    if (!strchr(text, '<'))
        return;

    uint32_t initLen = StrLenInline(self);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    uint32_t bufSize = initLen + 1;  // src: GUESS (medium)
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) (return type of sub_140cdd7e0)
    char* buf = (char*)heap->Allocate(bufSize, 8);  // src: GUESS (medium)
    ScrapPtr guard(buf);  // src: GUESS (medium)

    strcpy_s(buf, bufSize, self->data ? self->data : str_Empty_19);

    {
        uint32_t newLen = 0;
        char* oldData = self->data;
        uint16_t cap = self->cap;
        char* curData = oldData;
        char* newData = oldData;
        uint32_t req = 1;  // src: GUESS (low)
        if (req > cap) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
            self->data = newData;
            cap = newData ? 1 : 0;
            self->cap = cap;
            req = cap < 1 ? cap : 1;
            curData = newData;
            if (!req)
                newLen = req - 1;
        }
        if (curData) {
            if (cap >= 1) {
                if (curData > str_Empty_19 && curData <= str_Empty_19 + newLen) {
                    crt_memmove_s_0c1d0(curData, cap, str_Empty_19, newLen);
                } else if (curData != str_Empty_19) {
                    crt_memcpy_s_0c240(curData, cap, str_Empty_19, newLen);
                }
                self->data[newLen] = 0;
                self->len = newLen <= 0xFFFF ? (uint16_t)newLen : 0xFFFF;
                newData = self->data;
            } else {
                self->len = 0;
            }
            if (oldData != newData && oldData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
            }
        }
    }

    char* cur = buf;  // src: GUESS (medium)
    char* open = strchr(buf, '<');  // src: GUESS (medium)
    while (open) {
        char* close = strchr(open, '>');  // src: GUESS (medium)
        if (close) {
            *close = 0;
            char* dot = strchr(open, '.');  // src: GUESS (medium)
            if (dot && dot > close)
                dot = 0;
            char* eq = strchr(open, '=');  // src: GUESS (medium)
            if (eq && eq > close)
                eq = 0;
            if (dot) {
                *dot = 0;
                ++dot;
            }
            if (eq) {
                *eq = 0;
                ++eq;
            }
            bool capFlag = false;  // src: GUESS (medium) (".Cap" format suffix)
            if (dot) {
                char* capStr = strstr(dot, "Cap");  // src: GUESS (medium)
                if (capStr) {
                    capFlag = true;
                    *capStr = 0;
                }
            }
            const char* repl = ActiveEffectReplaceTagsFunc_call(ctx, open + 1, dot, eq);  // src: GUESS (medium)
            if (repl) {
                *open = 0;
                BSString_Append_497e0(self, cur);
                uint32_t capIdx = 0;  // src: GUESS (medium)
                if (capFlag)
                    capIdx = BSString_GetLength_49ae0(self);
                BSString_Append_497e0(self, repl);
                if (capFlag && *repl && !isupper(*repl)) {
                    char upperCh = toupper(*repl);  // src: GUESS (medium)
                    char* dataCap = self->data;  // src: GUESS (medium)
                    if (dataCap) {
                        uint32_t curLen = StrLenInline(self);  // src: GUESS (medium)
                        if (capIdx < curLen) {
                            dataCap[capIdx] = upperCh;
                            if (!upperCh)
                                self->len = capIdx <= 0xFFFF ? (uint16_t)capIdx : 0xFFFF;
                        }
                    }
                }
                cur = close + 1;
                open = strchr(cur, '<');
                continue;
            }
            *close = '>';
            if (dot)
                dot[-1] = '.';
            if (eq)
                eq[-1] = '=';
        }
        *open = 0;
        BSString_Append_497e0(self, cur);
        {
            uint32_t addLen = 1;  // src: GUESS (medium)
            uint32_t oldLen = StrLenInline(self);  // src: GUESS (medium)
            uint32_t newLen = oldLen + 1;
            uint32_t cap = self->cap;
            uint32_t cap2 = cap;  // src: GUESS (low)
            if (newLen >= cap) {
                BSString_Set_0d710(self, self->data, newLen);
                cap = self->cap;
                cap2 = cap;
                if (newLen >= cap - 1)
                    newLen = cap - 1;
                addLen = newLen - StrLenInline(self);
            }
            char* dataLoop = self->data;  // src: GUESS (medium)
            if (dataLoop) {
                if (dataLoop + StrLenInline(self) > "<" && dataLoop + StrLenInline(self) <= "<" + addLen) {
                    uint32_t rem = cap2 - BSString_GetLength_49ae0(self);  // src: GUESS (medium)
                    uint32_t off = BSString_GetLength_49ae0(self);  // src: GUESS (medium)
                    crt_memmove_s_0c1d0(dataLoop + off, rem, "<", addLen);
                } else if (dataLoop != "<") {
                    uint32_t usedLength = StrLenInline(self);  // src: GUESS (low)
                    uint32_t appendOffset = StrLenInline(self);  // src: GUESS (low)
                    crt_memcpy_s_0c240(dataLoop + appendOffset, (uint16_t)cap - usedLength, "<", addLen);
                }
                self->data[newLen] = 0;
                self->len = newLen <= 0xFFFF ? (uint16_t)newLen : 0xFFFF;
            } else {
                BSString_Set_0d710(self, "<", 0);
            }
        }
        close = open;
        cur = close + 1;
        open = strchr(cur, '<');
    }
    BSString_Append_497e0(self, cur);
}
