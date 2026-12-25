// name: ExpandTextTags  // src: GUESS (confidence: medium) (scans `<Tag.Sub=Arg>` tokens, resolves each via sub_140149520, rebuilds the BSString in place)
// sub_140148e40 -- expand "<Tag.Sub=Arg>" markup inside a BSString in place.
// Works on a heap copy of the string: clears the destination, then for every <...> token splits
// at '.' / '=' (limited to the token), strips an optional "Cap" suffix on the sub-name, resolves it
// through sub_140149520(ctx, tag, sub, arg); unresolved tokens are restored and emitted verbatim
// ('<' appended, remainder copied on the next pass). "Cap" upper-cases the first inserted character.
#include "types/MemoryManager.h"
#include "bs_string_helpers.h"
#include <string.h>
#include <ctype.h>
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

extern "C" {
char* crt_strchr_a97e0(const char* s, int c);                    // strchr (statically linked CRT)
char* crt_strstr_a97e6(const char* s, const char* sub);          // strstr
void  BSString_Append_497e0(BSStr* s, const char* add);               // BSString::Append(const char*)
unsigned BSString_GetLength_49ae0(BSStr* s);                             // BSString::Length()
char* TextBuilder_ResolveTagText(void* ctx, const char* tag, const char* sub, const char* arg);
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0: pick allocator heap
void  ScrapHeap_Deallocate(void* heap, void* p);                     // heap free
extern const char DAT_141b58020[];                            // ""
extern const char DAT_1417e1070[];                            // "Cap"
extern const char DAT_1417e1074[];                            // "<"
}

extern "C" void sub_140148e40(BSStr* str, void* ctx) {
    const char* cur = str->data ? str->data : str_Empty_19;
    if (!crt_strchr_a97e0(cur, '<'))
        return;

    unsigned long long n0 = BSLen(str);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned size = (unsigned)n0 + 1;
    ScrapHeap* heap = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0((char*)&MemoryManager_Instance_cbuffer, 0);
    char* copy = (char*)heap->Allocate(size, 8);
    strcpy_s(copy, size, str->data ? str->data : str_Empty_19);

    // --- clear the destination (BSString::Set("")) ---
    {
        unsigned n = 0;
        char* old = str->data;
        unsigned short cap = str->cap;
        char* p = old;
        if (cap == 0) {
            p = (char*)MMAlloc(1);
            str->data = p;
            bool ok = p != 0;
            cap = ok;
            str->cap = cap;
            if (!ok) n = 0xffffffff;
        }
        if (p != 0) {
            if (cap == 0) {
                str->len = 0;
            } else {
                if (p > str_Empty_19 && p <= str_Empty_19 + n) {
                    crt_memmove_s_0c1d0(p, cap, str_Empty_19, n);
                } else if (p != str_Empty_19) {
                    crt_memcpy_s_0c240(p, cap, str_Empty_19, n);
                }
                str->data[n] = 0;
                str->len = n < 0x10000 ? (unsigned short)n : 0xffff;
                p = str->data;
            }
            if (old != p && old != 0)
                MMFree(old);
        }
    }

    char* seg = copy;
    char* tag = crt_strchr_a97e0(copy, '<');
    while (tag) {
        char* close = crt_strchr_a97e0(tag, '>');
        bool resolved = false;
        if (close) {
            *close = 0;
            char* dot = crt_strchr_a97e0(tag, '.');
            if (dot && close < dot) dot = 0;
            char* eq = crt_strchr_a97e0(tag, '=');
            if (eq && close < eq) eq = 0;
            if (dot) { *dot = 0; dot++; }
            if (eq)  { *eq = 0;  eq++; }
            bool cap = false;
            if (dot) {
                char* c = crt_strstr_a97e6(dot, DAT_1417e1070);
                if (c) { cap = true; *c = 0; }
            }
            char* val = TextBuilder_ResolveTagText(ctx, tag + 1, dot, eq);
            if (val) {
                *tag = 0;
                BSString_Append_497e0(str, seg);
                unsigned pos = 0;
                if (cap) pos = BSString_GetLength_49ae0(str);
                BSString_Append_497e0(str, val);
                tag = close;
                if (cap && *val != 0 && !isupper((int)*val)) {
                    int up = toupper((int)*val);
                    char* d = str->data;
                    if (d) {
                        unsigned long long len = BSLen(str);
                        if (pos < (unsigned)len) {
                            d[pos] = (char)up;
                            if ((char)up == 0)
                                str->len = pos < 0x10000 ? (unsigned short)pos : 0xffff;
                        }
                    }
                }
                resolved = true;
            } else {
                *close = '>';
                if (dot) dot[-1] = '.';
                if (eq)  eq[-1]  = '=';
            }
        }
        if (!resolved) {
            // emit the text up to the '<' and then the '<' itself
            *tag = 0;
            BSString_Append_497e0(str, seg);
            unsigned n = 1;
            unsigned long long curLen = BSLen(str);
            unsigned need = (unsigned)curLen + 1;
            unsigned cap = str->cap;
            if (need >= cap) {
                BSString_Set_0d710(str, str->data, need);
                cap = str->cap;
                unsigned lim = cap - 1;
                if (need < lim) lim = need;
                need = lim;
                curLen = BSLen(str);
                n = need - (unsigned)curLen;
            }
            char* d = str->data;
            if (d == 0) {
                BSString_Set_0d710(str, str_Char3C, 0);
            } else {
                unsigned long long len = BSLen(str);
                if (d + (unsigned)len <= str_Char3C || str_Char3C + n < d + (unsigned)BSLen(str)) {
                    if (d != str_Char3C)
                        crt_memcpy_s_0c240(d + (unsigned)BSLen(str), (unsigned)cap - (unsigned)BSLen(str), str_Char3C, n);
                } else {
                    unsigned a = BSString_GetLength_49ae0(str);
                    unsigned b = BSString_GetLength_49ae0(str);
                    crt_memmove_s_0c1d0(d + b, (unsigned)cap - a, str_Char3C, n);
                }
                str->data[need] = 0;
                str->len = need < 0x10000 ? (unsigned short)need : 0xffff;
            }
        }
        seg = tag + 1;
        tag = crt_strchr_a97e0(seg, '<');
    }
    BSString_Append_497e0(str, seg);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap_Deallocate(MemoryManager_GetThreadScrapHeap_dd7e0((char*)&MemoryManager_Instance_cbuffer, 0), copy);
}
