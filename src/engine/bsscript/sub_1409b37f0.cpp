// name: BSScript::Object::SetPropertyValuePair  // src: GUESS (confidence: low) (locks self+0xa0, swaps a refcounted two-value block into ref+0x10, releases the old block, restores )
// Locked ref-swap of a refcounted pair under a TLS tag (0x18); returns the saved tag word.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b37f0_newBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b37f0_newBlock {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b37f0_newBlock) == 0x18, "Struct_1409b37f0_newBlock layout");
}

namespace {
// Struct_1409b37f0_oldBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b37f0_oldBlock {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b37f0_oldBlock) == 0x18, "Struct_1409b37f0_oldBlock layout");
}

namespace {
// Struct_1409b37f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b37f0_self {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b37f0_self) == 0xA8, "Struct_1409b37f0_self layout");
}

namespace {
// Struct_1409b37f0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b37f0_ref {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409b37f0_ref) == 0x18, "Struct_1409b37f0_ref layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(void* a1, int a2, void* a3);  // 1409b5d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s) : p(s), old(*s) { *s = 0x18; }
    ~TagScope() { *p = old; }
};
}

extern "C" unsigned sub_1409b37f0(Struct_1409b37f0_self* self /* src: GUESS (medium) */,
                                  unsigned flags /* src: GUESS (low) */,
                                  void* const* valueA /* src: GUESS (low) */,
                                  void* const* valueB /* src: GUESS (low) */) {
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block table
    TagScope tag((unsigned*)&threadLocals[g_tls_index]->allocTag);  // src: GUESS (medium) RAII tag set now, restored on return
    BSRecursiveLock_Lock(&self->unkA0, 0);
    Struct_1409b37f0_ref* ref = nullptr;  // src: GUESS (medium) pair holder filled by sub_1409b5d90
    SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(self, flags, &ref);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1409b37f0_newBlock* newBlock = (Struct_1409b37f0_newBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) refcounted block
    if (newBlock) {
        newBlock->unk00 = 0;
        BSFixedString_ctor_b1040(&newBlock->unk08, (void*)valueA);
        BSFixedString_ctor_b1040(&newBlock->unk10, (void*)valueB);
    } else {
        newBlock = nullptr;
    }
    Struct_1409b37f0_oldBlock* oldBlock = (Struct_1409b37f0_oldBlock*)ref->unk10;  // src: GUESS (medium) previous block being replaced
    if ((char*)newBlock != (char*)oldBlock) {
        if (newBlock)
            _InterlockedIncrement((volatile long*)newBlock);
        ref->unk10 = newBlock;
        if (oldBlock) {
            // Last reference dropped: destroy the old block.
            if (_InterlockedExchangeAdd((volatile long*)oldBlock, -1) == 1) {
                BSFixedString_Release(&oldBlock->unk10);
                BSFixedString_Release(&oldBlock->unk08);
                operator_delete_sized(oldBlock, 0x18);
            }
        }
    }
    ReleaseRefCountedObject_b90e0(ref);
    volatile long* lock = (volatile long*)&self->unkA0;  // src: GUESS (medium) recursive lock words
    if (lock) {
        _mm_lfence();
        if (lock[0] == (long)GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock[1], 0, 1);
            } else {
                _InterlockedDecrement(&lock[1]);
            }
        }
    }
    return tag.old;
}
