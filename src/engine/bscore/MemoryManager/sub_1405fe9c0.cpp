// name: ReadPrefixedBSStringFromBuffer  // src: GUESS (confidence: medium) (clears a BSString, reads a uint16 length prefix, copies bytes from a cursor/remaining buffer, return)
// Clears a BSString and deserializes a uint16-length-prefixed string from a buffer stream into it.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141b58020;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0

namespace {
struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}

extern "C" bool sub_1405fe9c0(BSStr* str /* src: GUESS (high) */, const void** cursor /* src: GUESS (medium) */, u64* remaining /* src: GUESS (medium) */) {
    uint32_t fillLen = 0;  // src: GUESS (medium)
    char* oldData = str->data;  // src: GUESS (medium)
    uint16_t cap = str->cap;  // src: GUESS (medium)
    char* dataPtr = oldData;  // src: GUESS (medium)
    char* newData = oldData;  // src: GUESS (medium)
    uint32_t wantLen = 1;  // src: GUESS (medium)

    if (wantLen > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, wantLen, 0, false);
        str->data = newData;
        cap = (newData != nullptr) ? 1 : 0;
        str->cap = cap;
        if (cap < wantLen)
            wantLen = cap;
        dataPtr = newData;
        if (!wantLen)
            fillLen = wantLen - 1;
    }

    if (dataPtr) {
        if (cap < 1) {
            str->len = 0;
        } else {
            const char* defaultStr = &str_Empty_19;  // src: GUESS (medium)
            // Overlapping source/destination ranges need memmove; otherwise memcpy is enough.
            if (dataPtr > defaultStr && dataPtr <= defaultStr + fillLen) {
                crt_memmove_s_0c1d0(dataPtr, cap, defaultStr, fillLen);
            } else if (dataPtr != defaultStr) {
                crt_memcpy_s_0c240(dataPtr, cap, defaultStr, fillLen);
            }
            str->data[fillLen] = 0;
            uint16_t clampedLen = 0xFFFF;  // src: GUESS (medium)
            if (fillLen <= 0xFFFF)
                clampedLen = fillLen;
            str->len = clampedLen;
            newData = str->data;
        }
        if (oldData != newData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }

    size_t remainingBytes = *remaining;  // src: GUESS (medium)
    const uint16_t* lenPrefix = (const uint16_t*)*cursor;  // src: GUESS (medium)
    if (remainingBytes < 2)
        return false;

    uint16_t strLen = *lenPrefix;  // src: GUESS (medium)
    *remaining = remainingBytes - 2;
    *cursor = (const char*)*cursor + 2;
    if (!strLen)
        return false;

    ScrapBuffer scrap((uint32_t)strLen + 1, 8);  // src: GUESS (medium)
    uint64_t avail = *remaining;  // src: GUESS (medium)
    bool ok = avail >= strLen;
    if (avail < strLen) {
        *remaining = remainingBytes;
        *cursor = lenPrefix;
    } else {
        memcpy((void*)scrap.ptr, *cursor, strLen);
        *remaining -= strLen;
        *cursor = (const char*)*cursor + strLen;
        if (avail < strLen) {
            *remaining = remainingBytes;
            *cursor = lenPrefix;
        } else {
            char* strBuf = (char*)scrap.ptr;  // src: GUESS (medium)
            strBuf[strLen] = 0;
            BSString_Set_0d710(str, strBuf, 0);
        }
    }
    return ok;
}
