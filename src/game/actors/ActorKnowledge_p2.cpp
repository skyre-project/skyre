// ActorKnowledge: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorKnowledge.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorKnowledge.cpp.
#include "types/ActorKnowledge.h"
#include <windows.h>
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSHandleRefObject.h"
#include <string.h>
#include <math.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned DAT_143250820;
extern "C" void* DAT_143250810;
extern "C" unsigned DAT_143250818;
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocF {
    void** vt;
    void** ref;
    ~AllocF() {}
};
}
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
namespace {
// Struct_1407c40d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c40d0_self {
    unsigned char _pad_0[0x44];
    float detectionQueuedTimeStamp;  // 44  src: GUESS (medium)
};
}
// Opaque_1407c40d0_callResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c40d0_callResult;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);
extern "C" void AITimeStamp_SaveGame(float* p, BGSSaveGameBuffer* ctx);
extern "C" void* DetectionState_SaveGame(void* p, BGSSaveGameBuffer* ctx);
// 1407c67d0
typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);

// sub_1407c4750  name: ActorKnowledge::QueueDetectionListenerUpdate  // src: FO4_PDB (?QueueDetectionListenerUpdate@ActorKnowledge@@KAXPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.8)
// sub_1407c4750: linear-scan global ptr array for a1; if absent, append it and AddRef (EH frame via RAII functor, build with -EHs).
unsigned ActorKnowledge::QueueDetectionListenerUpdate() {
    SKD_FN(1407c4750);
    unsigned notFound = 0xFFFFFFFFu;  // src: GUESS (high) (sentinel returned when not found)
    unsigned index = notFound;  // src: GUESS (medium) (scan result, also return value)
    unsigned i = 0;  // src: GUESS (high) (loop counter)
    unsigned count = g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase;  // src: GUESS (medium) (element count of the global array)
    if (count) {
        ActorKnowledge** cur = (ActorKnowledge**)g_pNiRefObject;  // src: GUESS (medium) (scan cursor into the array) [retyped cur -> ActorKnowledge: GUESS (confidence: low), read off the code]
        do {
            if (index != notFound) break;
            index = i;
            if (*cur != (void*)this) index = notFound;
            ++i;
            ++cur;
        } while (i < count);
        if (index != notFound) return index;
    }
    {
        AllocF f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.ref = &g_pNiRefObject;
        index = BSTArrayBase_AddUninitialized(&g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase, &f, g_ActorKnowledge_QueueDetectionListenerUpdate_int, 8);  // src: GUESS (low)
        if (index != notFound) {
            ((void**)g_pNiRefObject)[index] = this;
            // AddRef on the newly stored object (refcount lives at +0x08)
            if (this) _InterlockedIncrement((volatile long*)&this->_refCount);
        }
    }
    return index;  // src: GUESS (low)
}

// sub_1407c40d0  name: ActorKnowledge::SaveGame  // src: LE_MAP (?SaveGame@ActorKnowledge@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ActorKnowledge::SaveGame(BGSSaveGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1407c40d0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    int value = self->formFlags;  // src: GUESS (low)
    ctx->WriteObjectHandle((unsigned*)&value, 0);
    value = self->formID;
    ctx->WriteObjectHandle((unsigned*)&value, 0);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)ctx, &self->data, 4, 4, 0);
    AITimeStamp_SaveGame(&((Struct_1407c40d0_self*)self)->detectionQueuedTimeStamp, ctx);
    bool hasPtr = *(long long*)&static_cast<BSHandleRefObject&>(*self) != 0;  // src: GUESS (medium)
    Opaque_1407c40d0_callResult* callResult = (Opaque_1407c40d0_callResult*)((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)ctx, &hasPtr, 1, 1, 0);  // src: GUESS (low)
    if (hasPtr)
        return DetectionState_SaveGame(*(void**)&static_cast<BSHandleRefObject&>(*self), ctx);
    return callResult;  // src: GUESS (low)
}
