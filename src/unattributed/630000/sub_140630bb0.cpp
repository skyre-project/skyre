// name: FormatContentNamesToBSString  // src: GUESS (confidence: medium) (Appends up to ten entry names with line breaks, then dots; callers pass missing or inactive content lists)
// Formats up to 10 entries of a string array into a BSString, separated by newlines.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
struct MemoryManager;
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct Entry {
    const char* str;
    uint64_t pad;
};
struct EntryArray {
    Entry* data;
    uint64_t unk8;
    uint32_t count;
};
}

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, void* once);  // 140cde810

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline uint32_t GetLength(const BSStr* s) {
    if (s->len == 0xFFFF)
        return strlen(s->data);
    return s->len;
}
}

extern "C" void sub_140630bb0(const EntryArray* entries /* src: GUESS (medium) */,
                              BSStr* str /* src: GUESS (high) */,
                              bool clearFirst /* src: GUESS (low) */) {
    if (clearFirst) {
        uint32_t outLen = 0;  // src: GUESS (medium)
        uint32_t reqCap = 1;  // src: GUESS (medium)
        char* oldBuf = str->data;  // src: GUESS (medium)
        uint16_t bufCap = str->cap;  // src: GUESS (medium)
        char* buf = oldBuf;  // src: GUESS (medium)
        if (reqCap > bufCap) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
            buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqCap, 0, false);
            str->data = buf;
            bufCap = buf ? 1 : 0;
            str->cap = bufCap;
            uint32_t copyCount = bufCap < reqCap ? bufCap : reqCap;  // src: GUESS (low)
            if (!copyCount)
                outLen = copyCount - 1;
        }
        if (buf) {
            if (bufCap < reqCap) {
                str->len = 0;
            } else {
                const char* emptyStr = "";  // src: GUESS (medium)
                if (buf > emptyStr && buf <= emptyStr + outLen) {
                    crt_memmove_s_0c1d0(buf, bufCap, emptyStr, outLen);
                } else if (buf != emptyStr) {
                    crt_memcpy_s_0c240(buf, bufCap, emptyStr, outLen);
                }
                str->data[outLen] = 0;
                str->len = (outLen <= 0xFFFF) ? (uint16_t)outLen : 0xFFFF;
                buf = str->data;
            }
            if (oldBuf != buf && oldBuf) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
                MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, oldBuf, false);
            }
        }
    }

    uint32_t count = entries->count;  // src: GUESS (high)
    uint32_t limit = count > 10 ? 10 : count;  // src: GUESS (high)
    const char* newline = "\n";  // src: GUESS (high)
    for (uint32_t i = 0; i < limit; ++i) {
        BSString_Append_497e0(str, entries->data[i].str);

        uint32_t addLen = 1;  // src: GUESS (medium)
        uint32_t curLen = GetLength(str);  // src: GUESS (medium)
        uint32_t newLen = curLen + 1;  // src: GUESS (medium)
        uint32_t cap = str->cap;  // src: GUESS (medium)
        if (newLen >= cap) {
            BSString_Set_0d710(str, str->data, newLen);
            cap = str->cap;
            if (newLen >= cap - 1)
                newLen = cap - 1;
            addLen = newLen - GetLength(str);
        }
        char* strData = str->data;  // src: GUESS (low)
        if (strData) {
            if (strData + GetLength(str) > newline && strData + GetLength(str) <= newline + addLen) {
                crt_memmove_s_0c1d0(strData + GetLength(str), (uint16_t)cap - GetLength(str), newline, addLen);
            } else if (strData != newline) {
                crt_memcpy_s_0c240(strData + GetLength(str), (uint16_t)cap - GetLength(str), newline, addLen);
            }
            str->data[newLen] = 0;
            str->len = (newLen <= 0xFFFF) ? (uint16_t)newLen : 0xFFFF;
        } else {
            BSString_Set_0d710(str, newline, 0);
        }
    }

    if (limit < entries->count) {
        BSString_Append_497e0(str, "...");
        BSString_Append_497e0(str, newline);
    }
}
