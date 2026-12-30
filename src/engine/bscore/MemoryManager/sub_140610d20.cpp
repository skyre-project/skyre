// name: ClearPendingEntitlement  // src: GUESS (confidence: medium) (empties the awaited name, drops its callback and stops the timer whose expiry lists the platform's entitlements)
// sub_140610d20: lazily allocates/copies a small string buffer at this+0x20 (len at +0x2a, cap at +0x28), then releases the owned object at +0x68 and sets +0x70 to -1.0f.
#include "public_slots.h"
#include "types/Struct_140610230.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" long long sub_140610d20(Struct_140610230* self /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */) {
    unsigned int copyCount = 0;  // src: GUESS (medium)
    char* oldBuf = (char*)self->awaitedName;  // src: GUESS (medium)
    unsigned short bufSize = self->unk2A;  // src: GUESS (medium)
    char* buf = oldBuf;  // src: GUESS (low)
    long long retVal = (long long)oldBuf;  // src: GUESS (low)
    int ok = 1;  // src: GUESS (low)
    bool sameAsGlobal;  // src: GUESS (low)
    if (!bufSize) {
        // lazily allocate the buffer on first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        retVal = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);  // src: GUESS (low)
        *(long long*)&self->awaitedName = retVal;
        bufSize = retVal != 0;
        self->unk2A = (unsigned char)bufSize;
        if (!retVal)
            ok = 0;
        buf = (char*)retVal;
        if (!ok)
            copyCount = 0xFFFFFFFF;
    }
    if (buf) {
        if (!bufSize) {
            self->awaitedNameLength = 0;
            goto LABEL_20;
        }
        sameAsGlobal = buf == str_Empty_19;
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + copyCount) {
                crt_memmove_s_0c1d0(buf, bufSize, str_Empty_19, copyCount);  // src: GUESS (low)
                goto LABEL_16;
            }
            sameAsGlobal = buf == str_Empty_19;
        }
        if (!sameAsGlobal)
            crt_memcpy_s_0c240(buf, bufSize, str_Empty_19, copyCount);  // src: GUESS (low)
        goto LABEL_16;
    }
    goto LABEL_25;

LABEL_16:
    *(char*)(copyCount + (long long)self->awaitedName) = 0;
    {
        unsigned short cappedCount = 0xFFFF;  // src: GUESS (low)
        if (copyCount <= 0xFFFF)
            cappedCount = copyCount;
        self->awaitedNameLength = cappedCount;
    }
    retVal = (long long)self->awaitedName;
LABEL_20:
    if ((char*)retVal != oldBuf && oldBuf) {
        // release the previous buffer after the new one is in place
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
        retVal = 0;
    }

LABEL_25: {
    long long owned = (long long)self->callback;  // src: GUESS (medium)
    if (owned) {
        bool releaseFlag = owned != (long long)(&self->callbackStorage);  // src: GUESS (low)
        retVal = ((long long (*)(void*, bool))(*(StdFunctionImpl_vtbl**)owned)->DeleteThis)((void*)owned, releaseFlag);
        self->callback = 0;
    }
}
    self->expireTime = -1.0f;
    return retVal;  // src: GUESS (low)
}
