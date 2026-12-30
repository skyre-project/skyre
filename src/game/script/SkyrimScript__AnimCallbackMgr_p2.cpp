// SkyrimScript__AnimCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__AnimCallbackMgr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript__AnimCallbackMgr.cpp.
#include "types/SkyrimScript__AnimCallbackMgr.h"
#include "polymorphic_object.h"
#include "types/SkyrimScript__Internal__AnimationCallbacks.h"
#include "types/Struct_1409af0d0.h"
#include "types/_nested.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1409af230_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af230_inner {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409af230_inner) == 0x10, "Struct_1409af230_inner layout");
}
namespace {
// Struct_1409af230_tmp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af230_tmp {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1409af230_tmp) == 0xC, "Struct_1409af230_tmp layout");
}
namespace {
// Struct_1409af230_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409af230_block {
    int refCount;                          // 00  src: GUESS (medium)
    unsigned int entryCount;                 // 04  src: GUESS (low)
    unsigned int flags;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409af230_block) == 0x18, "Struct_1409af230_block layout");
}
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct SkyrimScript__Internal__AnimationCallbacks;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" bool RegisterAnimationCallbackSink(void* self, unsigned int a2, void* slot);
extern "C" long long SkyrimScript_Internal_AnimationCallbacks_AddLatent(SkyrimScript__Internal__AnimationCallbacks* self, void* p, void* out);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
// Temporarily sets the TLS alloc tag and restores it on scope exit.
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1409af230  name: SkyrimScript::AnimCallbackMgr::AddLatent  // src: LE_MAP (?AddLatent@AnimCallbackMgr@SkyrimScript@@QAE_NABV?$BSTArray@UAnimEvent@AnimCallbackMgr@SkyrimScript@@VBSTArrayHeapAllocator@@@@PAVIVirtualMachine@BSScript@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.4)
// sub_1409af230: TLS-tagged loop dispatching entries of a2 via sub_1409afdc0/sub_1409ae710, with refcounted temp.
bool SkyrimScript__AnimCallbackMgr::AddLatent(clib::BSTArray<void>* entries /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1409af230);
    Struct_1409af0d0* ctx /* src: GUESS (low) */ = (Struct_1409af0d0*)this;
    void* outSlots[3];  // src: GUESS (low)
    SkyrimScript__Internal__AnimationCallbacks* resolved = nullptr;  // src: GUESS (low) [retyped resolved -> SkyrimScript__Internal__AnimationCallbacks: GUESS (confidence: medium), read off the code]
    TagScope tag(0x14);
    unsigned index = 0;  // src: GUESS (medium)
    SkyrimScript__Internal__AnimationCallbacks* tmp = nullptr;  // src: GUESS (low)
    resolved = nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1409af230_block* block = (Struct_1409af230_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    outSlots[0] = block;
    if (block) {
        unsigned entryCount = entries->size;  // src: GUESS (medium)
        block->refCount = 0;
        block->entryCount = entryCount;
        block->flags = flags;
        block->virtualMachine = owner;
        if (owner) {
            // take a reference on owner, held by the block
            _InterlockedIncrement((long*)&owner->_refCount);
            tmp = resolved;
        }
    } else {
        block = 0;
    }
    outSlots[0] = block;
    if (block) {
        // initial reference on the block itself
        _InterlockedIncrement((long*)block);
        tmp = resolved;
    }
    bool ok = true;  // src: GUESS (medium)
    if (entries->size) {
        do {
            if (!ok)
                break;
            unsigned long long offset = (unsigned long long)index << 4;  // src: GUESS (medium)
            bool found = RegisterAnimationCallbackSink(ctx, *(unsigned*)((char*)entries->data + offset), &resolved);  // src: GUESS (medium)
            tmp = resolved;
            if (found && resolved) {
                ok = true;
                SkyrimScript_Internal_AnimationCallbacks_AddLatent(resolved, (char*)entries->data + offset + 8, outSlots);
            } else {
                ok = false;
            }
            ++index;
        } while (index < entries->size);
    }
    if (block) {
        // drop the block reference; on last release, drop owner ref and free
        if (_InterlockedExchangeAdd((long*)block, -1) == 1) {
            Struct_1409af230_inner* inner = (Struct_1409af230_inner*)block->virtualMachine;  // src: GUESS (low)
            if (inner && _InterlockedExchangeAdd((long*)&inner->refCount, -1) == 1)
                ((PolymorphicObject*)inner)->DeletingDtor(1);
            operator_delete_sized(block, 0x18);
        }
        tmp = resolved;
    }
    // release the temporary resolved reference if it was the last one
    if (tmp && _InterlockedExchangeAdd((long*)&*(int*)&tmp->_refCount, -1) == 1)
        ((PolymorphicObject*)resolved)->DeletingDtor(1);
    return ok;  // src: GUESS (low)
}
