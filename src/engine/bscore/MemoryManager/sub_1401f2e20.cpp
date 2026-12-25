// name: GetBaseTexturePathDDS  // src: GUESS (confidence: low) (strips extension and "_<alpha>" suffix, formats "%s.dds" into a BSString)
// sub_1401f2e20: strips extension and optional _<alpha> suffix, formats "%s.dds" into BSString, returns c_str()
#include "types/Struct_1401f2c80.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t sizeInBytes, const char* src);
extern "C" __declspec(dllimport) int isalpha(int c);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* crt_strrchr_a97fe(const char* str, int c);  // 1415a97fe
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
extern "C" void* crt_memmove(void* dst, const void* src, size_t size);  // 1415a97f2
extern "C" void* crt_memset(void* dst, int val, unsigned long long size);  // 1415a97f8

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

__forceinline void FreeOldBuffer(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

}  // namespace

extern "C" const char* sub_1401f2e20(BSString* outStr /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    char formatted[260];  // src: GUESS (medium)
    char stem[260];  // src: GUESS (medium)

    if (!path) {
        return nullptr;
    }

    strcpy_s(stem, 0x104u, path);
    Struct_1401f2c80* dot = (Struct_1401f2c80*)crt_strrchr_a97fe(stem, '.');  // src: GUESS (high)
    if (!dot) {
        return nullptr;
    }
    dot->unk00 = '\0';

    size_t stemLen = strlen(stem);  // src: GUESS (medium)
    if (stemLen >= 2) {
        char* end = stem + stemLen;  // src: GUESS (medium)
        if (end[-2] == '_' && isalpha(end[-1])) {
            end[-2] = '\0';  // strip "_<alpha>" suffix
        }
    }

    crt_sprintf_s_18990(formatted, 0x104u, "%s.dds", stem);

    size_t srcLen = strlen(formatted);
    uint32_t needCap = static_cast<uint32_t>(srcLen) + 1;  // src: GUESS (medium)
    char* oldData = outStr->data;  // src: GUESS (medium)
    uint32_t curCap = outStr->cap;
    char* curData = oldData;  // src: GUESS (medium)
    char* newData = oldData;  // src: GUESS (medium)

    if (needCap > curCap) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        newData = static_cast<char*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, needCap, 0, false));
        outStr->data = newData;
        curCap = newData ? needCap : 0;
        if (curCap > 0xFFFFu) {
            curCap = 0xFFFFu;
        }
        outStr->cap = curCap;
        uint32_t capped = static_cast<uint16_t>(curCap);  // src: GUESS (low)
        if (capped < needCap) {
            needCap = capped;
        }
        curData = outStr->data;
        newData = curData;
    }

    uint32_t copyLen = needCap - 1;  // src: GUESS (medium)
    if (needCap > static_cast<uint32_t>(srcLen)) {
        copyLen = srcLen;
    }

    if (curData) {
        if (static_cast<uint16_t>(curCap) < 1u) {
            outStr->len = 0;
        } else {
            size_t copyCount = copyLen;  // src: GUESS (medium)
            if (curData > formatted && curData <= formatted + copyCount) {
                if (copyLen != 0) {
                    if (static_cast<uint16_t>(curCap) >= copyCount) {
                        crt_memmove(curData, formatted, copyCount);
                    } else {
                        *_errno() = 0x22;
                        _invalid_parameter_noinfo();
                    }
                }
            } else {
                if (curData != formatted && copyCount != 0) {
                    if (static_cast<uint16_t>(curCap) >= copyCount) {
                        crt_memcpy(curData, formatted, copyCount);
                    } else {
                        crt_memset(curData, 0, curCap);
                        *_errno() = 0x22;
                        _invalid_parameter_noinfo();
                    }
                }
            }
            outStr->data[copyCount] = '\0';
            if (copyLen > 0xFFFFu) {
                copyLen = 0xFFFFu;
            }
            outStr->len = copyLen;
            newData = outStr->data;
        }

        if (oldData != newData && oldData) {
            FreeOldBuffer(oldData);
        }
    }

    return outStr->data ? outStr->data : str_Empty_19;
}
