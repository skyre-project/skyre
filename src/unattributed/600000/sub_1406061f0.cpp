// name: TranslateUIString  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Translate a "$KEY"-style UI string: if the translator singleton exists, widen `key` into the shared
// wide scratch buffer, look it up (BSFixedStringW key -> BSFixedStringW out); on a hit convert the
// result to UTF-8 in the shared narrow scratch buffer and assign it to the BSString `out` (inlined
// BSString::Set: grow via MemoryManager, overlap-aware copy, clamp sizes to 0xFFFF, free the old
// buffer); on a miss assign `key` itself. Returns whether the lookup hit (false if no translator).
#include "types/Struct_140605670.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
struct BSScaleformManager;

extern "C" BSScaleformManager* DAT_14369b060;  // translator singleton
extern "C" wchar_t DAT_1432147b0[];  // 0x4000-wchar scratch (widened key)
extern "C" char DAT_14321c7b0[];  // 0x4000-byte scratch (UTF-8 result)
extern "C" MemoryManager DAT_14369a810;  // MemoryManager
extern "C" int DAT_14369ac98;  // MemoryManager init-once state

extern "C" __declspec(dllimport) int __cdecl mbstowcs_s(unsigned long long* converted, wchar_t* dst,
                                                        unsigned long long dstSize, const char* src,
                                                        unsigned long long count);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned codePage, unsigned long flags,
                                                                   const wchar_t* src, int srcLen, char* dst,
                                                                   int dstLen, const char* defChar,
                                                                   int* usedDef);

extern "C" void BSScaleformTranslator_GetCachedString(void** entry, const wchar_t* s, bool caseSensitive);  // 140eb1d20: pool lookup/insert (W)
extern "C" void BSFixedStringW_dtor(void* fs);  // 140eb1a70: ~BSFixedStringW
extern "C" const wchar_t* BSFixedStringW_data(void* fs);  // 140eb1be0: BSFixedStringW::c_str
extern "C" bool sub_1411706c0(void* translator, void* key, void* out);
extern "C" bool BSString_Set_0d710(void* str, const char* s, unsigned int len);  // 14010d710: BSString::Set
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: overlapping copy
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240: copy
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct FixedStrW {
    void* data;
    __forceinline FixedStrW() : data(0) {}
    __forceinline explicit FixedStrW(const wchar_t* s) : data(0) { BSScaleformTranslator_GetCachedString(&data, s, false); }
    __forceinline ~FixedStrW() { BSFixedStringW_dtor(this); }
};

struct BSStr {
    char* data;
    unsigned short size;                // +0x08
    unsigned short cap;                 // +0x0A
};
}  // namespace

extern "C" bool sub_1406061f0(Struct_140605670* self /* src: GUESS (medium) */, const char* key /* src: GUESS (high) */,
                              BSStr* out /* src: GUESS (high) */) {
    if (BSScaleformManager_pInstance) {
        u64 converted;
        mbstowcs_s(&converted, g_TranslateUIString_data, 0x4000, key, -1);
        FixedStrW value;  // src: GUESS (medium) (lookup result, BSFixedStringW)
        FixedStrW keyW(g_TranslateUIString_data);  // src: GUESS (medium) (widened key)
        bool found = sub_1411706c0(BSScaleformManager_pInstance, &keyW, &value);  // src: GUESS (high) (hit flag)
        if (found) {
            WideCharToMultiByte(0xfde9, 0, BSFixedStringW_data(&value), -1, g_TranslateUIString_data_2, 0x4000, 0, 0);
            const char* utf8 = g_TranslateUIString_data_2;  // src: GUESS (medium) (UTF-8 result buffer)
            unsigned long long len = -1;
            do
                ++len;
            while (utf8[len]);
            unsigned need = (unsigned)len + 1;
            char* oldBuf = out->data;  // src: GUESS (medium) (previous string buffer)
            unsigned short cap = out->cap;
            char* cur = oldBuf;
            if (need > cap) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, need, 0, false);  // src: GUESS (medium) (new buffer)
                out->data = newBuf;
                unsigned c = 0;
                if (newBuf)
                    c = need;
                cap = c <= 0xffff ? (unsigned short)c : 0xffff;
                out->cap = cap;
                if (cap < need)
                    need = cap;
                cur = out->data;
            }
            unsigned n = need - 1;
            if (need > (unsigned)len)
                n = len;
            if (cur) {
                if (!cap) {
                    out->size = 0;
                } else {
                    if (cur > utf8 && cur <= utf8 + n)
                        crt_memmove_s_0c1d0(cur, cap, utf8, n);
                    else if (cur != utf8)
                        crt_memcpy_s_0c240(cur, cap, utf8, n);
                    out->data[n] = 0;
                    out->size = n <= 0xffff ? (unsigned short)n : 0xffff;
                }
                if (oldBuf != out->data && oldBuf) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                }
            }
        } else {
            BSString_Set_0d710(out, key, 0);
        }
        return found;
    }
    return false;
}
