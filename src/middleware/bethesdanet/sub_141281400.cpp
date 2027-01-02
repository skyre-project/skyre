// name: BSPlatform::TitleStorage_MakeCallback  // src: GUESS (confidence: low) (puts two function objects into a callback for a title storage download)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include "types/std__Ref_count_base.h"
#include "types/std__function.h"
#include "engine_views.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141281400_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281400_a2 {
    unsigned char _pad_0[0x958];
    unsigned long long bufferSize;  // 958  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281400_a2) == 0x960, "Struct_141281400_a2 layout");
}

extern "C" void std_function_Reset_move_85900(void* dst, void* src);  // 141285900
extern "C" void std_shared_ptr_ctor_80eb0(void* out, void* p);  // 141280eb0

// Builds a shared-pointer result from a functor-holder chain, then releases the old holder state.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141281400(void* platformHandle /* src: GUESS (low) */, Struct_141281400_a2* requestInfo /* src: GUESS (low) */, std__function* object /* src: GUESS (low) */) {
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
    vt = (void**)object->impl;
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
        {
            void* allocBlock = MemoryManager::Instance().Allocate(size, 0, false);
            CountedObject* newBlock;
            volatile long* useCount;
            callbackPair[0] = 0;
            callbackPair[1] = 0;
            std_shared_ptr_ctor_80eb0(callbackPair, allocBlock);
            newBlock = (CountedObject*)callbackPair[1];
            if (newBlock) {
                _InterlockedIncrement((volatile long*)&newBlock->refCount);
                newBlock = (CountedObject*)callbackPair[1];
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
                newBlock = (CountedObject*)callbackPair[1];
            }
            if (newBlock) {
                if (_InterlockedExchangeAdd((volatile long*)&newBlock->refCount, -1) == 1) {
                    std__Ref_count_base* releasedBlock = (std__Ref_count_base*)callbackPair[1];
                    ((void (*)(char*))(((void**)releasedBlock->vtbl)[0]))((char*)releasedBlock);
                    if (_InterlockedExchangeAdd((volatile long*)&releasedBlock->weakCount, -1) == 1)
                        ((void (*)(char*))(((void**)releasedBlock->vtbl)[1]))((char*)releasedBlock);
                }
            }
        }
    }
    vt = (void**)object->impl;
    if (vt) {
        bool f = ((char*)vt != (char*)object);
        ((void (*)(void*, bool))((*(void***)vt)[4]))(vt, f);
        object->impl = 0;
    }
    return platformHandle;
}
