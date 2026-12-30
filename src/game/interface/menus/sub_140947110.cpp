// name: ItemCard::ItemCard  // src: GUESS (confidence: high) (initialises the 0x40-byte item card, keeps the movie and creates its object; stored in the menus' itemCard)
// Reset out-record at outRec, rebind source object *srcRef (vcall +0x68), allocate/copy a bounded string buffer into outRec.
#include "types/GFxMovieView.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140947110_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140947110_srcRef {
    void* movieView;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140947110_srcRef) == 0x8, "Struct_140947110_srcRef layout");
}

namespace {
// Struct_140947110_outRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ItemCard at the same offsets
struct Struct_140947110_outRec {
    void* obj;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0xC];
    void* infoText;                        // 18
    unsigned short outLength;               // 20  src: GUESS (low)
    unsigned short bufSize;               // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* shoutRecoveryText;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* view;  // 38
};
static_assert(sizeof(Struct_140947110_outRec) == 0x40, "Struct_140947110_outRec layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

namespace {
struct OutRecGuard {
    char* rec;
    OutRecGuard(char* r) : rec(r) {}
    ~OutRecGuard() {}
};
}

extern "C" void* sub_140947110(Struct_140947110_outRec* outRec /* src: GUESS (medium) out-record being reset and filled */, Struct_140947110_srcRef* srcRef /* src: GUESS (medium) pointer to source object pointer */) {
    OutRecGuard recGuard(((char*)outRec));  // src: GUESS (low) RAII wrapper over outRec
    unsigned copyLen;  // src: GUESS (low) byte count to copy, 0 or -1 on alloc failure
    char* oldBuf;  // src: GUESS (medium) buffer currently held by outRec
    unsigned bufSize;  // src: GUESS (medium) capacity, truncated to 16 bits
    char* buf;  // src: GUESS (medium) active buffer pointer
    char* bufCur;  // src: GUESS (low) buffer pointer after possible reallocation
    unsigned allocSize;  // src: GUESS (medium) requested allocation size
    void* newBuf;  // src: GUESS (medium) freshly allocated buffer
    unsigned short outLen;  // src: GUESS (medium) clamped length stored in outRec

    // Clear all cached fields of the record before rebinding.
    outRec->obj = 0;
    outRec->unk08 = 0;
    outRec->infoText = 0;
    *(unsigned int*)&outRec->outLength = 0;
    outRec->shoutRecoveryText = 0;
    outRec->unk30 = 0;
    outRec->view = 0;
    if (srcRef->movieView)
        RefCountImpl_AddRef(srcRef->movieView);
    {
        GFxMovieView* old = (GFxMovieView*)outRec->view;  // src: GUESS (low) previously bound source
        if (old)
            old->vtbl->Release(old);
    }
    outRec->view = srcRef->movieView;
    ((GFxMovieView*)srcRef->movieView)->vtbl->CreateObject((GFxMovieView*)srcRef->movieView, outRec, nullptr, nullptr, 0);
    copyLen = 0;
    oldBuf = (char*)outRec->infoText;
    bufSize = outRec->bufSize;
    buf = oldBuf;
    bufCur = oldBuf;
    allocSize = 0x801;
    // Grow the buffer to the 0x801-byte text capacity if it is too small.
    if ((unsigned short)bufSize < 0x801u) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuf = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x801, 0, 0);
        outRec->infoText = newBuf;
        bufSize = newBuf != 0 ? 0x801 : 0;
        outRec->bufSize = bufSize;
        if (bufSize < 0x801)
            allocSize = newBuf != 0 ? 0x801 : 0;
        buf = (char*)outRec->infoText;
        bufCur = buf;
        if (!allocSize)
            copyLen = 0xFFFFFFFF;
    }
    if (buf) {
        if (!(unsigned short)bufSize) {
            outRec->outLength = 0;
            goto LABEL_24;
        }
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + copyLen) {
                crt_memmove_s_0c1d0(buf, (unsigned short)bufSize, str_Empty_19, copyLen);
                goto LABEL_20;
            }
        }
        if (buf != str_Empty_19)
            crt_memcpy_s_0c240(buf, (unsigned short)bufSize, str_Empty_19, copyLen);
    LABEL_20:
        // Terminate the copied text and store its length clamped to 16 bits.
        *(char*)(copyLen + (char*)outRec->infoText) = 0;
        outLen = 0xFFFF;
        if (copyLen <= 0xFFFF)
            outLen = copyLen;
        outRec->outLength = outLen;
        bufCur = (char*)outRec->infoText;
    LABEL_24:
        // Release the old buffer if it was replaced.
        if (oldBuf != bufCur && oldBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
        }
    }
    return outRec;  // src: GUESS (low)
}
