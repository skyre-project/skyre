// name: SetMissingContentDownload  // src: GUESS (confidence: medium) (MissingContent_DownloadNext stores the started request's ContentId, name and id here, then reports status)
// sub_140598020: resets the global string/tag state (DAT_143210f18/f22/f20/f28/f2c/f30/f40), then tail-calls sub_140597ee0(0x16,-1).
#include "types/MarketplaceContent.h"
#include "types/Struct_1405869a0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MemoryManager;

namespace {
// Struct_140598020_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140598020_cfg {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140598020_cfg) == 0x20, "Struct_140598020_cfg layout");
}

struct BSStr;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_ReportStatusEvent(unsigned int, unsigned int);  // 140597ee0

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143210f18;
extern "C" unsigned short DAT_143210f22;
extern "C" unsigned short DAT_143210f20;
extern "C" unsigned int DAT_143210fb8;
extern "C" unsigned int DAT_143210f28;
extern "C" unsigned int DAT_143210f2c;
extern "C" char DAT_143210f30[];
extern "C" char DAT_143210f40[];
extern "C" __int64 DAT_1420b43b8;

extern "C" void sub_140598020(Struct_1405869a0* cfg /* src: GUESS (low) */, s64 stamp /* src: GUESS (low) */) {
    unsigned int copyLen = 0;  // src: GUESS (medium) (0xFFFFFFFF on alloc failure)
    char* buf;  // src: GUESS (medium) (current global string buffer)
    char* oldBuf;  // src: GUESS (medium) (buffer to release after copy)
    int ok = 1;  // src: GUESS (medium) (allocation succeeded)
    unsigned short bufSize;  // src: GUESS (medium) (capacity from DAT_143210f22)
    const char* defStr;  // src: GUESS (medium) (default string fallback)
    bool sameAddr;  // src: GUESS (low)
    const char* str;  // src: GUESS (medium) (selected source string)
    MarketplaceContent* obj;  // src: GUESS (medium) (object returned by sub_1405869a0)

    g_MissingContent_CancelAndClear_int = 0;
    copyLen = 0;
    buf = g_RefreshSharedStringBuffer_data;
    oldBuf = g_RefreshSharedStringBuffer_data;
    ok = 1;
    bufSize = g_RefreshSharedStringBuffer_short_2;
    // lazily create the global string buffer on first use
    if (!g_RefreshSharedStringBuffer_short_2) {
        // once-guard: 2 means the one-time init has already run
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        g_RefreshSharedStringBuffer_data = buf;
        bufSize = buf != nullptr;
        g_RefreshSharedStringBuffer_short_2 = bufSize;
        if (!buf)
            ok = 0;
        if (!ok)
            copyLen = 0xFFFFFFFF;
    }
    defStr = str_Empty_19;
    if (buf) {
        if (!bufSize) {
            g_RefreshSharedStringBuffer_short = 0;
            goto LABEL_21;
        }
        sameAddr = buf == str_Empty_19;
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + copyLen) {
                crt_memmove_s_0c1d0(buf, bufSize, str_Empty_19, copyLen);
                goto LABEL_16;
            }
            sameAddr = buf == str_Empty_19;
        }
        if (sameAddr)
            goto LABEL_17;
        crt_memcpy_s_0c240(buf, bufSize, str_Empty_19, copyLen);
    LABEL_16:
        buf = g_RefreshSharedStringBuffer_data;
    LABEL_17:
        buf[copyLen] = 0;
        buf = g_RefreshSharedStringBuffer_data;
        if (copyLen > 0xFFFF)
            g_RefreshSharedStringBuffer_short = 0xFFFF;
        else
            g_RefreshSharedStringBuffer_short = copyLen;
    LABEL_21:
        // release the previous buffer if the global was replaced
        if (oldBuf != buf && oldBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
        }
    }
    g_BSPlatform_ContentId = cfg->contentKind;
    g_ResetStringState_int = cfg->hasInnerFolder;
    str = str_Empty_19;
    if (cfg->contentName)
        str = (char*)cfg->contentName;
    BSString_Set_0d710(g_ResetStringState_data, str, 0);
    if (cfg->contentPath)
        defStr = (char*)cfg->contentPath;
    BSString_Set_0d710(g_strCSUNKNOWN, defStr, 0);
    g_MissingContent_CancelAndClear_qword = stamp;
    obj = FindMarketplaceContent(cfg);
    if (obj)
        ((void (*)(void*, char**))(*(MarketplaceContent_vtbl**)obj)->vf3)(obj, &g_RefreshSharedStringBuffer_data);
    MemoryManager_ReportStatusEvent(0x16, 0xFFFFFFFF);
}
