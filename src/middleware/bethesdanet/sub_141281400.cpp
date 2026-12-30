// name: BSPlatform::TitleStorage_MakeCallback  // src: GUESS (confidence: low) (puts two function objects into a callback for a title storage download)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141281400_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281400_v15 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281400_v15) == 0xC, "Struct_141281400_v15 layout");
}

namespace {
// Struct_141281400_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281400_v17 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281400_v17) == 0x10, "Struct_141281400_v17 layout");
}

namespace {
// Struct_141281400_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281400_a2 {
    unsigned char _pad_0[0x958];
    unsigned long long bufferSize;  // 958  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281400_a2) == 0x960, "Struct_141281400_a2 layout");
}

namespace {
// Struct_141281400_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281400_a3 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281400_a3) == 0x40, "Struct_141281400_a3 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_function_Reset_move_85900(void* dst, void* src);  // 141285900
extern "C" void std_shared_ptr_ctor_80eb0(void* out, void* p);  // 141280eb0

// Builds a shared-pointer result from a functor-holder chain, then releases the old holder state.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141281400(void* platformHandle /* src: GUESS (low) */, Struct_141281400_a2* requestInfo /* src: GUESS (low) */, Struct_141281400_a3* object /* src: GUESS (low) */) {
    unsigned long long* platform = (unsigned long long*)platformHandle;
    unsigned long long callbackPair[2];
    // retail: each functor holder is ONE 0x40-byte object (std::function-like: 0x38 inline storage + impl* at
    // +0x38) -- v21/v22 at rbp-0x59/rbp-0x21 and v24/v25 at rbp-0x9/rbp+0x2f. sub_141285900 swaps whole holders
    // (it reads/writes the impl pointer at +0x38), so the impl pointers must live inside the same object.
    struct Holder {
        char s[0x38];
        char* impl;
    };
    static_assert(sizeof(Holder) == 0x40, "Holder layout");
    Holder h1, h2;
    h1.impl = 0;
    h2.impl = 0;
    char* copy;
    char* reloadedImpl;
    char* inlineSlot = (char*)(platform + 4);
    void** vt;

    platform[0] = 0;
    platform[1] = 0;
    platform[11] = 0;
    platform[2] = 0;
    platform[3] = requestInfo->bufferSize;
    h1.impl = 0;
    vt = (void**)object->callback;
    copy = 0;
    if (vt) {
        copy = (char*)((void* (*)(void*, void*, unsigned long long))((*(void***)vt)[0]))(vt, h1.s, 0);
        h1.impl = copy;
    }
    if (copy != h1.s) {
        reloadedImpl = (char*)platform[11];
        if (reloadedImpl != inlineSlot) {
            h1.impl = reloadedImpl;
            platform[11] = (unsigned long long)copy;
            goto LABEL_15;
        }
    }
    h2.impl = 0;
    if (copy) {
        if (copy != h1.s) {
            h2.impl = copy;
            goto LABEL_11;
        }
        h2.impl = (char*)((void* (*)(void*, void*))((*(void***)copy)[1]))(copy, h2.s);
        if (h1.impl) {
            bool f = (h1.impl != h1.s);
            ((void (*)(void*, bool))((*(void***)h1.impl)[4]))(h1.impl, f);
        LABEL_11:
            h1.impl = 0;
        }
    }
    std_function_Reset_move_85900(&h1, inlineSlot);
    std_function_Reset_move_85900(inlineSlot, &h2);
    if (h2.impl) {
        bool f = (h2.impl != h2.s);
        ((void (*)(void*, bool))((*(void***)h2.impl)[4]))(h2.impl, f);
    }
    reloadedImpl = h1.impl;
LABEL_15:
    if (reloadedImpl) {
        bool f = (reloadedImpl != h1.s);
        ((void (*)(void*, bool))((*(void***)reloadedImpl)[4]))(reloadedImpl, f);
    }
    {
        unsigned long long size = platform[3];
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        {
            void* allocBlock = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
            Struct_141281400_v15* newBlock;
            volatile long* useCount;
            callbackPair[0] = 0;
            callbackPair[1] = 0;
            std_shared_ptr_ctor_80eb0(callbackPair, allocBlock);
            newBlock = (Struct_141281400_v15*)callbackPair[1];
            if (newBlock) {
                _InterlockedIncrement((volatile long*)&newBlock->refCount);
                newBlock = (Struct_141281400_v15*)callbackPair[1];
            }
            platform[0] = callbackPair[0];
            useCount = (volatile long*)platform[1];
            platform[1] = (unsigned long long)newBlock;
            if (useCount) {
                if (_InterlockedExchangeAdd(useCount + 2, -1) == 1) {
                    ((void (*)(volatile long*))((*(void***)useCount)[0]))(useCount);
                    if (_InterlockedExchangeAdd(useCount + 3, -1) == 1)
                        ((void (*)(volatile long*))((*(void***)useCount)[1]))(useCount);
                }
                newBlock = (Struct_141281400_v15*)callbackPair[1];
            }
            if (newBlock) {
                if (_InterlockedExchangeAdd((volatile long*)&newBlock->refCount, -1) == 1) {
                    Struct_141281400_v17* releasedBlock = (Struct_141281400_v17*)callbackPair[1];
                    ((void (*)(char*))(((void**)releasedBlock->unk00)[0]))((char*)releasedBlock);
                    if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1)
                        ((void (*)(char*))(((void**)releasedBlock->unk00)[1]))((char*)releasedBlock);
                }
            }
        }
    }
    vt = (void**)object->callback;
    if (vt) {
        bool f = ((char*)vt != (char*)object);
        ((void (*)(void*, bool))((*(void***)vt)[4]))(vt, f);
        object->callback = 0;
    }
    return platformHandle;
}
