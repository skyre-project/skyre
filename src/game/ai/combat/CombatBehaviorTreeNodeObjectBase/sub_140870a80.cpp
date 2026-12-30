// name: CombatBehaviorTreeNodeObjectBase::Load  // src: GUESS (confidence: medium) (reads count from load buffer, resizes array at self+0x8/0x10, creates and links 0x198-byte child obj)
// sub_140870a80: TLS-backed array resize + per-element 0x198-byte object create/link loop, then tail-call copy into a1+0x20.
#include "types/CombatBehaviorThread.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct CombatBehaviorNode;
struct MemoryManager;

namespace {
// Struct_140870a80_runtime: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870a80_runtime {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138  src: GUESS (medium)
    unsigned char _pad_140[0x18];
    long long controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140870a80_runtime) == 0x160, "Struct_140870a80_runtime layout");
}

namespace {
// Struct_140870a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870a80_self {
    void* slots;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];           // 18
    unsigned char unk20[0x1];           // 20 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140870a80_self) == 0x28, "Struct_140870a80_self layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);  // 140637e70
extern "C" void* CombatBehaviorThread_ctor(void* self, CombatBehaviorNode* owner, void* ctx);  // 140872ae0
extern "C" void CombatBehaviorThread_SetCurrentNode(void* a, void* b);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" void* sub_140870a80(Struct_140870a80_self* self /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    bool resized;  // src: GUESS (medium)
    // Read the element count, then grow the array only when it is needed.
    loadBuffer->LoadDataEndian(&self->unk18, 4);
    Struct_140870a80_runtime* runtime = (Struct_140870a80_runtime*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (low)
    unsigned count = loadBuffer->ReadVarCount();  // src: GUESS (medium)
    if (!count || (oldCount = self->count, count == oldCount) || (capacity = self->capacity, count <= capacity) || (capacity ? (resized = BSTArrayHeapAllocator_Reallocate(self, count, oldCount, 0, 0, 8)) : (resized = BSTArrayHeapAllocator_Allocate(self, count, capacity + 8)), resized)) {
        self->count = count;
    }
    if (count) {
        long long offset = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        // Create and link one child object per slot.
        do {
            char* slots = (char*)self->slots;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, false);  // src: GUESS (medium)
            if (obj)
                obj = CombatBehaviorThread_ctor(obj, (CombatBehaviorNode*)runtime->controller, runtime);
            *(void**)(slots + offset) = obj;
            CombatBehaviorThread_SetCurrentNode(obj, runtime->currentNode);
            CombatBehaviorThread::Load(loadBuffer, (CombatBehaviorThread*)*(char**)(slots + offset));
            offset += 8;
            --remaining;
        } while (remaining);
    }
    return ((void* (*)(char*, void*, unsigned))BGSLoadGameBuffer_LoadDataEndian)((char*)loadBuffer, &self->unk20, 4);
}
