// name: ShowDownloadWaitingMessageBox  // src: GUESS (confidence: medium) (builds a MessageBoxData, sets "$Waiting for data..." text and callback, then tail-calls MessageBoxMe)
// sub_1406064d0: builds the doDownloads waiting-state record (buffer, "$Waiting for data..." text, callback) and tail-calls its finalizer.
#include "polymorphic_object.h"
#include "types/IMessageBoxCallback.h"
#include "types/MessageBoxData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1406064d0_DAT_1432207b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406064d0_DAT_1432207b0 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    char* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1406064d0_DAT_1432207b0) == 0x50, "Struct_1406064d0_DAT_1432207b0 layout");
}

extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418eed58[];
extern "C" char DAT_1419050f8[];
extern "C" char* DAT_1432207b0;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_1406064d0() {
    MessageBoxData* record;  // src: GUESS (medium) the waiting-state record
    MessageBoxData* memPtr;  // src: GUESS (low) raw allocation before wrapping
    char* oldBuf;  // src: GUESS (medium) previous text buffer
    char* buf;  // src: GUESS (medium) current text buffer
    char* bufAfter;  // src: GUESS (low) buffer pointer after resize
    IMessageBoxCallback* cbObj;  // src: GUESS (medium) new callback object
    MessageBoxData* rec;  // src: GUESS (low) reloaded record pointer
    IMessageBoxCallback* oldCb;  // src: GUESS (medium) previous callback object
    unsigned textLen;  // src: GUESS (medium) 0x14 = length of "$Waiting for data..."
    unsigned bufSize;  // src: GUESS (medium) stored buffer size
    unsigned allocSize;  // src: GUESS (low) requested buffer size
    bool sameAddr;  // src: GUESS (low) buffer equals static text address
    unsigned short clampedLen;  // src: GUESS (low) text length clamped to 16 bits

    // Lazy one-time init of the memory manager, guarded by the flag at DAT_14369ac98 (2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    memPtr = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);
    if (memPtr)
        record = memPtr->Construct_1405821b0();
    else
        record = 0;
    g_ShowDownloadWaitingMessageBox_pMessageBoxData = (char*)record;
    textLen = 0x14;
    oldBuf = record->bodyText.data;
    bufSize = record->bodyText.capacity;
    buf = oldBuf;
    bufAfter = oldBuf;
    allocSize = 0x15;  // 0x15 = 21 bytes: 20 characters plus terminator
    if ((unsigned short)bufSize < 0x15) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* newBuf = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x15, 0, 0);  // src: GUESS (low)
        *(void**)&record->bodyText.data = newBuf;
        unsigned long long negNewBuf = -(unsigned long long)newBuf;  // src: GUESS (low) negated pointer used as non-zero test
        bufSize = negNewBuf != 0 ? 0x15 : 0;
        record->bodyText.capacity = bufSize;
        if (bufSize < 0x15)
            allocSize = negNewBuf != 0 ? 0x15 : 0;
        buf = record->bodyText.data;
        bufAfter = buf;
        if (allocSize <= 0x14)
            textLen = allocSize - 1;
    }
    if (buf) {
        if (!(unsigned short)bufSize) {
            record->bodyText.size = 0;
            goto LABEL_25;
        }
        sameAddr = buf == str_WaitingForData;
        if (buf > str_WaitingForData) {
            if (buf <= str_WaitingForData + textLen) {
                crt_memmove_s_0c1d0(buf, (unsigned short)bufSize, str_WaitingForData, textLen);
                goto LABEL_21;
            }
            sameAddr = buf == str_WaitingForData;
        }
        if (!sameAddr)
            crt_memcpy_s_0c240(buf, (unsigned short)bufSize, str_WaitingForData, textLen);
        goto LABEL_21;
    }
    goto LABEL_30;

LABEL_21:
    // Copy finished: write the terminator and store the clamped length.
    *(unsigned char*)(textLen + record->bodyText.data) = 0;
    clampedLen = 0xFFFF;
    if (textLen <= 0xFFFF)
        clampedLen = textLen;
    record->bodyText.size = clampedLen;
    bufAfter = record->bodyText.data;

LABEL_25:
    // Release the previous buffer if it was replaced.
    if (oldBuf != bufAfter && oldBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
    }

LABEL_30:
    ((Struct_1406064d0_DAT_1432207b0*)g_ShowDownloadWaitingMessageBox_pMessageBoxData)->unk38 = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    cbObj = (IMessageBoxCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (cbObj) {
        cbObj->_refCount = 0;
        *(void**)cbObj = doDownloads_waitingCallback_vftable;
    } else {
        cbObj = 0;
    }
    rec = (MessageBoxData*)g_ShowDownloadWaitingMessageBox_pMessageBoxData;
    oldCb = (IMessageBoxCallback*)((Struct_1406064d0_DAT_1432207b0*)g_ShowDownloadWaitingMessageBox_pMessageBoxData)->unk40;
    if (cbObj != oldCb) {
        // Swap the callback object, keeping refcounts balanced (+1 new, -1 old with destroy on last release).
        if (cbObj)
            _InterlockedIncrement((volatile long*)&cbObj->_refCount);
        rec->callback = cbObj;
        if (oldCb && _InterlockedExchangeAdd((volatile long*)&oldCb->_refCount, -1) == 1)
            ((PolymorphicObject*)oldCb)->DeletingDtor(1);
    }
    ((Struct_1406064d0_DAT_1432207b0*)g_ShowDownloadWaitingMessageBox_pMessageBoxData)->unk48 = 0xA;
    return MessageBoxMenu_QueueMessage(g_ShowDownloadWaitingMessageBox_pMessageBoxData);
}
