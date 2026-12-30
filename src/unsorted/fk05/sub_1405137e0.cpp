// name: BGSTerrainManager::LoadTerrainChunk  // src: GUESS (confidence: medium) (state-machine chunk load; creates BGSTerrainChunk, calls terrain manager, uses manager slot ring)
// sub_1405137e0: terrain/LOD chunk stream loader and state transition routine
#include "types/BGSTerrainManager.h"
#include "types/Struct_140514060.h"
#include "types/Struct_1405137e0.h"
#include "types/BSResourceCacheSlot.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1405137e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405137e0_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405137e0_vtbl) == 0x58, "Struct_1405137e0_vtbl layout");
}

namespace {
// Struct_1405137e0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405137e0_a4 {
    void* cacheSlot;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405137e0_a4) == 0x8, "Struct_1405137e0_a4 layout");
}

namespace {
// Struct_1405137e0_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405137e0_v32 {
    void* manager;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    short gridX;                        // 48  src: GUESS (low)
    short gridY;                        // 4A  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1405137e0_v32) == 0x50, "Struct_1405137e0_v32 layout");
}

namespace {
// Struct_1405137e0_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405137e0_a5 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char firstStream[0x8];           // 10  src: GUESS (low)
    char* secondStream;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405137e0_a5) == 0x20, "Struct_1405137e0_a5 layout");
}

struct Stream;
struct ChunkObj;
struct BGSTerrainManager;

extern "C" void BSStream_dtor_9b3a0(Stream* self);  // 14019b3a0
extern "C" void ReleasePooledNodeRef(char* node);  // 14024dc20
extern "C" long long BSResource_WaitForStreamReady(char** a1, char a2);  // 14050a490
extern "C" ChunkObj* BGSTerrainChunk_ctor(ChunkObj* self, void* a2, char* niStream, int cellX, int cellY);  // 140510d90
extern "C" long long BSResource_EntryDB_BGSBtrDB_DBTraits_OpenEntryStream(Struct_1405137e0* a1, Struct_140514060* owner, long long a3, char* loader, long long* outSlot);  // 1405144f0
extern "C" void BSResource_ReleaseEntryRef_14e00(char* entry);  // 140514e00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void** NiStream_ctor(void** p);  // 140ee3980
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);  // 140f014c0
extern "C" unsigned char BSStream_Load(char* self, const char* path, void** obj);  // 140fd1530

extern "C" void* vtbl_1417eedc8[];
extern "C" char* DAT_1431fd0a0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

struct Stream {
    void* vtbl;
    uint64_t pad[201];
    uint64_t f_c4;
    uint64_t f_c5;

    __forceinline Stream() {
        NiStream_ctor(&vtbl);
        vtbl = vtbl_1417eedc8;
        f_c5 = 0;
        f_c4 = 0;
    }
    __forceinline ~Stream() {
        BSStream_dtor_9b3a0(this);
    }
};

struct ChunkObj {
    Struct_1405137e0_v32* f0;
    char pad[0x18];
    unsigned char f20;
    char pad2[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ChunkObj(void* a2, char* a3, int a4, int a5) {
        BGSTerrainChunk_ctor(this, a2, a3, a4, a5);
    }
};

namespace {

struct RefStreamObj {
    Struct_1405137e0_vtbl* vtbl;
    uint64_t f8;
    volatile long refCount;
};

struct RefStreamPtr {
    RefStreamObj* p;
    __forceinline RefStreamPtr() : p(nullptr) {}
    __forceinline ~RefStreamPtr() {
        RefStreamObj* r9 = p;
        if (r9) {
            long eax = r9->refCount;
            long r8d;
            long ecx;
            do {
                r8d = eax;
                ecx = eax - 0x1000;
                eax = _InterlockedCompareExchange(&r9->refCount, ecx, eax);
            } while (eax != r8d);
            if ((ecx & 0xFFFFF000) == 0) {
                (*(void(__fastcall**)(RefStreamObj*, int))(r9->vtbl))(r9, 1);
            }
        }
    }
};

struct FixedStrGuard {
    char* str;
    __forceinline FixedStrGuard() : str(nullptr) {}
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&str);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct BinaryStreamGuard {
    long long buf[8];
    __forceinline BinaryStreamGuard(long long* a2, char a3, char a4) {
        BSResourceNiBinaryStream_ctor_012f0(buf, a2, a3, a4);
    }
    __forceinline ~BinaryStreamGuard() {
        BSResourceNiBinaryStream_dtor_014c0(buf);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 __fastcall sub_1405137e0(
    Struct_1405137e0* context /* src: GUESS (low) */,
    const char* resourcePath /* src: GUESS (low) */,
    Struct_140514060* cacheSlot /* src: GUESS (low) */,
    Struct_1405137e0_a4* entryOut /* src: GUESS (low) */,
    Struct_1405137e0_a5* streamSlots /* src: GUESS (low) */) {
    volatile long* statePtr = (volatile long*)&cacheSlot->stateAndRefCount;
    long r15d = *statePtr;
    unsigned int r13d = 0;
    RefStreamPtr streamRef;
    unsigned int ebx = 0;
    unsigned int esi;
    unsigned int edi;

    while (true) {
        while (true) {
            esi = r15d & 0x70000000;
            if (esi == 0 || esi == 0x50000000 || esi == 0x20000000 || esi == 0x10000000)
                break;
            if (((esi - 0x30000000) & 0xEFFFFFFF) == 0)
                goto LABEL_51;
            if (esi == 0x70000000) {
                if (ebx >= 0x2710) {
                    Sleep(1);
                } else {
                    ++ebx;
                    Sleep(0);
                }
                r15d = *statePtr;
            }
        }

        RefStreamObj* oldStream = (RefStreamObj*)cacheSlot->stream;
        RefStreamObj* newStream = streamRef.p;
        if (newStream != oldStream) {
            if (newStream) {
                long eax = newStream->refCount;
                long edx;
                do {
                    edx = eax;
                    eax = _InterlockedCompareExchange(&newStream->refCount, eax + 0x1000, eax);
                } while (eax != edx);
            }
            cacheSlot->stream = newStream;
            if (oldStream) {
                long eax = oldStream->refCount;
                long edx;
                long ecx;
                do {
                    edx = eax;
                    ecx = eax - 0x1000;
                    eax = _InterlockedCompareExchange(&oldStream->refCount, ecx, eax);
                } while (eax != edx);
                if ((ecx & 0xFFFFF000) == 0) {
                    (*(void(__fastcall**)(RefStreamObj*, int))(oldStream->vtbl))(oldStream, 1);
                }
            }
        }

        if (!streamRef.p) {
            BSResource_EntryDB_BGSBtrDB_DBTraits_OpenEntryStream(context, cacheSlot, (long long)resourcePath, (char*)context->streamLocation, (long long*)&streamRef.p);
            if (!streamRef.p) {
                r13d = 1;
                goto LABEL_51;
            }
        }

        edi = (r15d & 0x7FFFFFF) | 0xA0000000;
        long expected = r15d & 0x7FFFFFFF;
        long prev = _InterlockedCompareExchange(statePtr, edi, expected);
        r15d = prev;
        if (prev == expected)
            break;
    }

    {
        FixedStrGuard pathGuard;
        BSResourceCacheSlot* cacheNode = (BSResourceCacheSlot*)cacheSlot->requestNode;
        if (cacheNode) {
            cacheSlot->requestNode = 0;
            uintptr_t base = (uintptr_t)context + 0x168;
            if ((uintptr_t)cacheNode >= base && (uintptr_t)cacheNode < base + 0x5000) {
                BSFixedString_Release((char**)&cacheNode->name);
                ReleasePooledNodeRef((char*)cacheNode->node);
                ReleasePooledNodeRef((char*)cacheNode->payload);
                unsigned int spin = 0;
                unsigned int idx = _InterlockedExchangeAdd((volatile long*)(base + 0x6000), 1);
                volatile __int64* slot = (volatile __int64*)(base + (uintptr_t)idx * 8 + 0x5000);
                while (_InterlockedCompareExchange64(slot, (__int64)cacheNode, 0) != 0) {
                    DWORD ms;
                    if (spin >= 0x2710) {
                        ms = 1;
                    } else {
                        ++spin;
                        ms = 0;
                    }
                    Sleep(ms);
                }
                _mm_mfence();
            }
            r13d = 0;
        }

        const char* path = resourcePath;
        if (!path) {
            if ((*(unsigned char(__fastcall**)(RefStreamObj*, char**))(streamRef.p->vtbl)->unk50)(streamRef.p, &pathGuard.str)) {
                path = pathGuard.str;
            }
            resourcePath = path;
        }

        {
            TagScope tagGuard(0x56);
            BinaryStreamGuard streamBuffer((long long*)&streamRef.p, 1, 0);
            Stream loadedStream;

            BSResource_WaitForStreamReady((char**)&streamSlots->firstStream, 1);
            BSResource_WaitForStreamReady(&streamSlots->secondStream, 1);
            BSResource_WaitForStreamReady(&BGSTerrainChunk_NoiseTextureHandle, 1);

            if (BSStream_Load((char*)&loadedStream, resourcePath, (void**)streamBuffer.buf)) {
                ChunkObj* obj = new ChunkObj(streamSlots->unk00, (char*)&loadedStream, streamSlots->unk08, streamSlots->unk0C);
                cacheSlot->terrainChunk = obj;
                obj->f20 = 1;
                Struct_1405137e0_v32* chunkInfo = obj->f0;
                int gridY = chunkInfo->gridY;
                int gridX = chunkInfo->gridX;
                ((BGSTerrainManager*)chunkInfo->manager)->SetNeedsImmediateUpdate(&gridX, &gridY);
            }
        }

        unsigned int r8d = 0x38000000;
        if (((esi - 0x10000000) & 0xEFFFFFFF) != 0)
            r8d = 0x30000000;
        unsigned int edx;
        do {
            edx = edi;
            edi = _InterlockedCompareExchange(statePtr, (edi & 0x7FFFFFF) | r8d, edi);
        } while (edi != edx);
    }

LABEL_51:
    char* prevEntry = (char*)entryOut->cacheSlot;
    if ((char*)cacheSlot != prevEntry) {
        entryOut->cacheSlot = cacheSlot;
        BSResource_ReleaseEntryRef_14e00(prevEntry);
    }

    return r13d;
}
