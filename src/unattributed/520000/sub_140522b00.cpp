// name: AcquireSharedObject  // src: GUESS (confidence: low) (lazily allocates 0x60-byte object into slot, bumps refcount at +0x10, then calls sub_140ff6f10 twice)
// sub_140522b00: lazily create the 0x60-byte shared object in *a1 (refcount at +0x10), then drop a ref and run two sub_140ff6f10 calls and tail-call sub_140522c10.
#include "types/Struct_140522b00.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140522b00_shared: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140522b00_shared {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    int unk18;                          // 18
    unsigned char unk1C[0x10];          // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x10];          // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x10];          // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140522b00_shared) == 0x50, "Struct_140522b00_shared layout");
}

// Opaque_140522b00_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140522b00_mem;

namespace {
// Struct_140522b00_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140522b00_cur {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140522b00_cur) == 0x20, "Struct_140522b00_cur layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420b3530[];
extern "C" char DAT_1420b3540[];
extern "C" char DAT_1420b3550[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1420b3560[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSGeometryListCullingProcess_AppendVirtual(void* p, void* q);  // 140ff6f10
extern "C" long long TESWaterSystem_CreateWaterNode(Struct_140522b00* a);  // 140522c10

extern "C" long long sub_140522b00(Struct_140522b00* slot /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_140522b00_shared* shared = (Struct_140522b00_shared*)slot->waterGeometry;  // src: GUESS (medium)
    Struct_140522b00_cur* cur = (Struct_140522b00_cur*)shared;  // src: GUESS (medium)
    if (!shared) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140522b00_mem* mem = (Opaque_140522b00_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
        shared = (Struct_140522b00_shared*)mem;
        if (mem) {
            BSTArrayHeapAllocator_ctor(shared);
            BSTArrayBase_ctor(&shared->refCount);
            shared->unk18 = 2;
            _mm_storeu_si128((__m128i*)&shared->unk1C, *(__m128i*)g_AcquireSharedObject_vector);
            _mm_storeu_si128((__m128i*)&shared->unk2C, *(__m128i*)g_AcquireSharedObject_vector_2);
            _mm_storeu_si128((__m128i*)&shared->unk3C, *(__m128i*)g_AcquireSharedObject_vector_3);
            _mm_storeu_si128((__m128i*)&shared->unk4C, *(__m128i*)g_AcquireSharedObject_vector_4);
        } else {
            shared = 0;
        }
        slot->waterGeometry = shared;
        cur = (Struct_140522b00_cur*)shared;
    }
    int refCount = shared->refCount;  // src: GUESS (high) refcount at +0x10
    if (refCount > 2) {
        shared->refCount = refCount - 1;
        cur = (Struct_140522b00_cur*)slot->waterGeometry;
    }
    BSGeometryListCullingProcess_AppendVirtual(cur, (void*)arg);
    BSGeometryListCullingProcess_AppendVirtual(slot->waterGeometry, (void*)arg);
    // tail call: known name TESWaterSystem::CreateWaterNode
    return TESWaterSystem_CreateWaterNode(slot);
}
