// name: ClearContentDownload  // src: GUESS (confidence: medium) (empties the current file name and resets the ContentId and request id after install, cancel or failure)
// Lazy-init string buffer copy with 0xFFFF clamp; resets DAT_1420b43c0 on exit after sub_14125b000.
#include <windows.h>
#include "types/MemoryManager.h"

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSPlatform_ContentId_Clear(void* p);  // 14125b000

extern "C" void* DAT_143210f50;
extern "C" unsigned short DAT_143210f5a;
extern "C" unsigned short DAT_143210f58;
extern "C" int DAT_143210fbc;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" char DAT_143210f60[];
extern "C" long long DAT_1420b43c0;

namespace {
struct ResetGuard {
    ~ResetGuard() { g_MissingContent_CancelAndClear_qword_2 = -1; }
};
}

extern "C" long long sub_1405985d0() {
    ResetGuard g;
    unsigned int copyLen;  // src: GUESS (medium) copy length, later clamped to 0xFFFF
    char* buf;  // src: GUESS (medium) cached lazily-allocated buffer
    char* oldBuf;  // src: GUESS (medium) buffer loaded at entry, released at exit
    int ok;  // src: GUESS (medium) allocation success flag
    unsigned short bufSize;  // src: GUESS (medium) allocated size of buf
    bool sameBase;  // src: GUESS (low) source and buffer address comparison
    long long ret;  // src: GUESS (medium) return value of sub_14125b000

    g_MissingContent_CancelAndClear_int_2 = 0;
    copyLen = 0;
    buf = (char*)g_InitializeGlobalState_data;
    oldBuf = (char*)g_InitializeGlobalState_data;
    ok = 1;
    bufSize = g_InitializeGlobalState_short_2;
    if (!bufSize) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
        g_InitializeGlobalState_data = buf;
        bufSize = buf != 0;
        g_InitializeGlobalState_short_2 = bufSize;
        if (!buf)
            ok = 0;
        if (!ok)
            copyLen = 0xFFFFFFFF;
    }
    if (buf) {
        if (!bufSize) {
            g_InitializeGlobalState_short = 0;
            goto L21;
        }
        sameBase = buf == str_Empty_19;
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + copyLen) {
                crt_memmove_s_0c1d0(buf, bufSize, str_Empty_19, copyLen);
                goto L16;
            }
            sameBase = buf == str_Empty_19;
        }
        if (sameBase)
            goto L17;
        crt_memcpy_s_0c240(buf, bufSize, str_Empty_19, copyLen);
    L16:
        buf = (char*)g_InitializeGlobalState_data;
    L17:
        buf[copyLen] = 0;
        buf = (char*)g_InitializeGlobalState_data;
        if (copyLen > 0xFFFF)
            g_InitializeGlobalState_short = 0xFFFF;
        else
            g_InitializeGlobalState_short = copyLen;
    L21:
        if (oldBuf != buf && oldBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
        }
    }
    ret = BSPlatform_ContentId_Clear(g_BSPlatform_ContentId_2);  // src: GUESS (low)
    return ret;  // src: GUESS (low)
}
