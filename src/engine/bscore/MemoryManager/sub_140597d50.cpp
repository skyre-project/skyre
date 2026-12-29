// name: ClearMissingContentDownload  // src: GUESS (confidence: medium) (resets name, ContentId, progress and request id; used when a missing content download fails or is cancelled)
// Refreshes the shared string buffer at DAT_143210f18 (length in DAT_143210f20), releasing the old buffer and calling sub_14125b000 at the end.
#include <stddef.h>
#include "types/MemoryManager.h"

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSPlatform_ContentId_Clear(void* p);  // 14125b000

extern "C" int DAT_143210fb8;
extern "C" char* DAT_143210f18;
extern "C" unsigned short DAT_143210f22;
extern "C" unsigned short DAT_143210f20;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" char DAT_143210f28[];
extern "C" long long DAT_1420b43b8;

extern "C" long long sub_140597d50(void) {
    try {
        unsigned int copyLen = 0;  // src: GUESS (medium)
        char* buf;  // src: GUESS (medium)
        char* oldBuf;  // src: GUESS (medium)
        unsigned int minSize = 1;  // src: GUESS (low)
        unsigned short bufSize;  // src: GUESS (medium)
        g_MissingContent_CancelAndClear_int = 0;
        copyLen = 0;
        buf = g_RefreshSharedStringBuffer_data;
        oldBuf = buf;
        minSize = 1;
        bufSize = g_RefreshSharedStringBuffer_short_2;
        if (!bufSize) {
            // Lazily initialise the MemoryManager once-flag before allocating.
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
            g_RefreshSharedStringBuffer_data = buf;
            bufSize = buf != 0;
            g_RefreshSharedStringBuffer_short_2 = bufSize;
            if (bufSize < minSize) minSize = bufSize;
            if (!minSize) copyLen = 0xFFFFFFFF;
        }
        if (buf) {
            if (!bufSize) {
                g_RefreshSharedStringBuffer_short = 0;
                goto L21;
            }
            if (buf > str_Empty_19) {
                if (buf <= str_Empty_19 + copyLen) {
                    crt_memmove_s_0c1d0(buf, bufSize, str_Empty_19, copyLen);
                    goto L16;
                }
            } else if (buf == str_Empty_19) {
                goto L17;
            }
            crt_memcpy_s_0c240(buf, bufSize, str_Empty_19, copyLen);
        L16:
            buf = g_RefreshSharedStringBuffer_data;
        L17:
            buf[copyLen] = 0;
            buf = g_RefreshSharedStringBuffer_data;
            if (copyLen > 0xFFFF)
                g_RefreshSharedStringBuffer_short = 0xFFFF;
            else
                g_RefreshSharedStringBuffer_short = copyLen;
        L21:
            if (oldBuf != buf && oldBuf) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
            }
        }
        long long result = BSPlatform_ContentId_Clear(g_BSPlatform_ContentId);  // src: GUESS (low)
        g_MissingContent_CancelAndClear_qword = -1LL;
        return result;
    } catch (...) {
        throw;
    }
}
