// name: ReplaceTagsWithText<`anonymous namespace'::DescriptionReplaceTagsFunc>  // src: LE_MAP (??$ReplaceTagsWithText@VDescriptionReplaceTagsFunc@?A0x0c03db5c@@@@YAXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@AAVDescriptionReplaceTagsFunc@?A0x0c03db5c@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401e1710: BSString token expander for <...> placeholders with .Cap support
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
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
    const char* prefix;
    const char* suffix;
};

struct ScrapGuard {
    char* p;
    ~ScrapGuard();
};
}

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" unsigned int BSString_GetLength_49ae0(void* self);  // 140149ae0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" char* crt_strchr_a97e0(const char* str, int c);  // 1415a97e0
extern "C" char* crt_strstr_a97e6(const char* str, const char* substr);  // 1415a97e6

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t dstSize, const char* src);
extern "C" __declspec(dllimport) int isupper(int c);
extern "C" __declspec(dllimport) int toupper(int c);

namespace {
ScrapGuard::~ScrapGuard() {
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        heap->Deallocate((u64)p);
    }
}

__forceinline unsigned int StrLen(const BSStr* s) {
    uint16_t l = s->len;
    if (l == 0xFFFF) {
        size_t n = -1;
        do {
            ++n;
        } while (s->data[n]);
        return n;
    }
    return l;
}
}

// dst: string being rewritten in place; out: BSStr receiving the expanded token
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401e1710(BSStr* dst /* src: GUESS (medium) */, BSStr* out /* src: GUESS (medium) */) {
    const char* s = dst->data ? dst->data : str_Empty_19;
    if (!crt_strchr_a97e0(s, '<'))
        return;

    unsigned int len = StrLen(dst);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned int allocSize = len + 1;
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    char* buf = (char*)heap->Allocate(allocSize, 8);

    ScrapGuard guard{buf};

    const char* src = dst->data ? dst->data : str_Empty_19;
    strcpy_s(buf, allocSize, src);

    {
        unsigned int newLen = 0;
        char* oldData = dst->data;
        uint16_t cap = dst->cap;
        char* curData = oldData;
        if (cap < 1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            curData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
            dst->data = curData;
            cap = curData ? 1 : 0;
            dst->cap = cap;
            unsigned int req = 1;
            if (cap < req)
                req = cap;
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
                dst->data[newLen] = 0;
                dst->len = (newLen <= 0xFFFF) ? (uint16_t)newLen : 0xFFFF;
                curData = dst->data;
            } else {
                dst->len = 0;
            }
            if (oldData != curData && oldData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
            }
        }
    }

    char* cur = buf;
    char* openTag = crt_strchr_a97e0(buf, '<');
    while (openTag) {
        char* closeTag = crt_strchr_a97e0(openTag, '>');
        if (closeTag) {
            *closeTag = 0;
            char* dot = crt_strchr_a97e0(openTag, '.');
            if (dot && dot > closeTag)
                dot = nullptr;
            char* eq = crt_strchr_a97e0(openTag, '=');
            if (eq && eq > closeTag)
                eq = nullptr;
            if (dot)
                *dot++ = 0;
            if (eq)
                *eq = 0;
            bool capFlag = false;
            if (dot) {
                char* capStr = crt_strstr_a97e6(dot, "Cap");
                if (capStr) {
                    capFlag = true;
                    *capStr = 0;
                }
            }

            {
                char* oldData2 = out->data;
                uint16_t cap2 = out->cap;
                char* curData2 = oldData2;
                unsigned int req2 = 1;
                if (cap2 < 1) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    curData2 = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
                    out->data = curData2;
                    cap2 = curData2 ? 1 : 0;
                    out->cap = cap2;
                    if (cap2 < req2)
                        req2 = cap2;
                    curData2 = out->data;
                }
                unsigned int newLen2 = req2 ? 0 : (req2 - 1);
                if (curData2) {
                    uint16_t setLen = 0;
                    if (cap2 >= 1) {
                        if (curData2 > str_Empty_19 && curData2 <= str_Empty_19 + newLen2) {
                            crt_memmove_s_0c1d0(curData2, cap2, str_Empty_19, newLen2);
                        } else if (curData2 != str_Empty_19) {
                            crt_memcpy_s_0c240(curData2, cap2, str_Empty_19, newLen2);
                        }
                        out->data[newLen2] = 0;
                        setLen = (newLen2 <= 0xFFFF) ? (uint16_t)newLen2 : 0xFFFF;
                        curData2 = out->data;
                    }
                    out->len = setLen;
                    if (oldData2 != curData2 && oldData2) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(oldData2, false);
                    }
                }
            }

            FormatString_27190(out, "%s%s%s", out->prefix, openTag + 1, out->suffix);
            const char* repl = out->data ? out->data : str_Empty_19;
            *openTag = 0;
            BSString_Append_497e0(dst, cur);
            unsigned int pos = 0;
            if (capFlag)
                pos = BSString_GetLength_49ae0(dst);
            BSString_Append_497e0(dst, repl);
            if (capFlag && *repl && !isupper(*repl)) {
                char up = toupper(*repl);
                char* d = dst->data;
                if (d) {
                    unsigned int curLen = StrLen(dst);
                    if (pos < curLen) {
                        d[pos] = up;
                        if (!up) {
                            dst->len = (pos <= 0xFFFF) ? (uint16_t)pos : 0xFFFF;
                        }
                    }
                }
            }
        } else {
            *openTag = 0;
            BSString_Append_497e0(dst, cur);
            unsigned int addLen = 1;
            unsigned int curLen = StrLen(dst);
            unsigned int newLen = curLen + 1;
            unsigned int cap = dst->cap;
            char* d = dst->data;
            if (newLen >= cap) {
                BSString_Set_0d710(dst, d, newLen);
                cap = dst->cap;
                unsigned int maxLen = cap - 1;
                if (newLen < maxLen)
                    maxLen = newLen;
                newLen = maxLen;
                d = dst->data;
                addLen = newLen - StrLen(dst);
            }
            if (d) {
                const char* lt = "<";
                unsigned int widthBefore = StrLen(dst);
                if (d + widthBefore > lt && d + StrLen(dst) <= lt + addLen) {
                    unsigned int rem = cap - BSString_GetLength_49ae0(dst);
                    unsigned int off = BSString_GetLength_49ae0(dst);
                    crt_memmove_s_0c1d0(d + off, rem, lt, addLen);
                } else if (d != lt) {
                    unsigned int widthAfter = StrLen(dst);
                    crt_memcpy_s_0c240(d + widthAfter, (uint16_t)cap - widthAfter, lt, addLen);
                }
                dst->data[newLen] = 0;
                dst->len = (newLen <= 0xFFFF) ? (uint16_t)newLen : 0xFFFF;
            } else {
                BSString_Set_0d710(dst, "<", 0);
            }
            closeTag = openTag;
        }
        cur = closeTag + 1;
        openTag = crt_strchr_a97e0(cur, '<');
    }

    BSString_Append_497e0(dst, cur);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    heap2->Deallocate((u64)guard.p);
    guard.p = nullptr;
}
