// name: InitDownloadEntry  // src: GUESS (confidence: medium) (fills a download queue entry with path text, request id and display name from a ContentId)
// Initialize record, clear BSString, notify vfunc +0x18, and destroy temporary arg
#include "types/MarketplaceContent.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MemoryManager;

namespace {
// Struct_14059b270_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059b270_str {
    unsigned char _pad_0[0x18];
    char* buffer;                        // 18  src: GUESS (medium)
    unsigned short length;               // 20  src: GUESS (low)
    unsigned short bufCapacity;               // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14059b270_str) == 0x30, "Struct_14059b270_str layout");
}

struct Rec {
    char data[0x30];
};
struct BSStr;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void GetContentIdPath(void* self, void* out);  // 140588950
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240: memcpy_s
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0: FindNamedEntry
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" char DAT_141b58020;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ArgGuard {
    char* p;
    __forceinline ~ArgGuard() { BSPlatform_ContentId_dtor(p); }
};
}  // namespace

extern "C" void sub_14059b270(Struct_14059b270_str* str /* src: GUESS (low) */, char* tempArg /* src: GUESS (low) */, __int64 value /* src: GUESS (low) */) {
    MemoryManager* const self_ = (MemoryManager*)str;
    ArgGuard guard{tempArg};
    *(__int64*)&self_->allowOtherContextAllocs = value;
    Rec tmpRec;  // src: GUESS (low)
    Rec* rec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmpRec, tempArg);  // src: GUESS (low)
    GetContentIdPath(rec, str);  // src: GUESS (low)
    str->unk28 = 0;

    unsigned int nulIndex = 0;  // src: GUESS (medium)
    char* oldBuf = str->buffer;  // src: GUESS (medium)
    uint16_t bufCap = str->bufCapacity;  // src: GUESS (medium)
    char* curBuf = oldBuf;  // src: GUESS (medium)
    char* newBuf = oldBuf;  // src: GUESS (medium)
    unsigned int copyLen = 1;  // src: GUESS (medium)

    // Grow the buffer when the requested length exceeds current capacity
    if ((uint16_t)copyLen > bufCap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, copyLen, 0, false);
        str->buffer = newBuf;
        bufCap = (newBuf != nullptr) ? 1 : 0;
        str->bufCapacity = bufCap;
        if (bufCap < copyLen)
            copyLen = bufCap;
        curBuf = newBuf;
        if (!copyLen)
            nulIndex = copyLen - 1;
    }

    if (curBuf) {
        if (bufCap < 1) {
            str->length = 0;
        } else {
            const char* defaultStr = &str_Empty_19;  // src: GUESS (medium)
            // Copy overlapping source with memmove semantics, otherwise memcpy
            if (curBuf > defaultStr && curBuf <= defaultStr + nulIndex) {
                crt_memmove_s_0c1d0(curBuf, bufCap, defaultStr, nulIndex);
            } else if (curBuf != defaultStr) {
                crt_memcpy_s_0c240(curBuf, bufCap, defaultStr, nulIndex);
            }
            (str->buffer)[nulIndex] = 0;
            uint16_t clampedLen = 0xFFFF;  // src: GUESS (medium)
            if (nulIndex <= 0xFFFF)
                clampedLen = nulIndex;
            str->length = clampedLen;
            newBuf = str->buffer;
        }
        // Free the previous buffer if it was replaced
        if (oldBuf != newBuf && oldBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
        }
    }

    MarketplaceContent* notifyObj = FindMarketplaceContent(tempArg);  // src: GUESS (medium)
    if (notifyObj) {
        ((void (*)(void*, char*))(*(MarketplaceContent_vtbl**)notifyObj)->vf3)(notifyObj, (char*)&str->buffer);
    }
}
