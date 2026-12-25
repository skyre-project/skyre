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
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405137e0_a4) == 0x8, "Struct_1405137e0_a4 layout");
}

namespace {
// Struct_1405137e0_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405137e0_v32 {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    short unk48;                        // 48
    short unk4A;                        // 4A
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
    unsigned char unk10[0x8];           // 10
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_1405137e0_a5) == 0x20, "Struct_1405137e0_a5 layout");
}

struct Stream;
struct ChunkObj;
struct BGSTerrainManager;

extern "C" void BSStream_dtor_9b3a0(Stream* self);  // 14019b3a0
extern "C" void ReleasePooledNodeRef(char* node);  // 14024dc20
extern "C" long long BSResource_WaitForStreamReady(char** a1, char a2);  // 14050a490
extern "C" ChunkObj* BGSTerrainChunk_ctor(ChunkObj* self, void* a2, char* a3, int a4, int a5);  // 140510d90
extern "C" long long sub_1405144f0(Struct_1405137e0* a1, Struct_140514060* a2, long long a3, char* a4, long long* a5);
extern "C" void BSResource_ReleaseEntryRef_14e00(char* entry);  // 140514e00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void** NiStream_ctor(void** p);  // 140ee3980
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* param_1, long long* param_2, char param_3, char param_4);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* param_1);  // 140f014c0
extern "C" unsigned char BSStream_Load(char* self, const char* path, void** obj);  // 140fd1530

extern "C" void* vtbl_1417eedc8[];
extern "C" char* DAT_1431fd0a0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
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

extern "C" __int64 __fastcall sub_1405137e0(
    Struct_1405137e0* a1,
    const char* a2,
    Struct_140514060* a3,
    Struct_1405137e0_a4* a4,
    Struct_1405137e0_a5* a5) {
    volatile long* statePtr = (volatile long*)&a3->unk0C;
    long r15d = *statePtr;
    unsigned int r13d = 0;
    RefStreamPtr v40;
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

        RefStreamObj* r8 = (RefStreamObj*)a3->unk20;
        RefStreamObj* r9 = v40.p;
        if (r9 != r8) {
            if (r9) {
                long eax = r9->refCount;
                long edx;
                do {
                    edx = eax;
                    eax = _InterlockedCompareExchange(&r9->refCount, eax + 0x1000, eax);
                } while (eax != edx);
            }
            a3->unk20 = r9;
            if (r8) {
                long eax = r8->refCount;
                long edx;
                long ecx;
                do {
                    edx = eax;
                    ecx = eax - 0x1000;
                    eax = _InterlockedCompareExchange(&r8->refCount, ecx, eax);
                } while (eax != edx);
                if ((ecx & 0xFFFFF000) == 0) {
                    (*(void(__fastcall**)(RefStreamObj*, int))(r8->vtbl))(r8, 1);
                }
            }
        }

        if (!v40.p) {
            sub_1405144f0(a1, a3, (long long)a2, (char*)a1->unk160, (long long*)&v40.p);
            if (!v40.p) {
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
        FixedStrGuard v42;
        BSResourceCacheSlot* v22 = (BSResourceCacheSlot*)a3->unk10;
        if (v22) {
            a3->unk10 = 0;
            uintptr_t base = (uintptr_t)a1 + 0x168;
            if ((uintptr_t)v22 >= base && (uintptr_t)v22 < base + 0x5000) {
                BSFixedString_Release((char**)&v22->unk20);
                ReleasePooledNodeRef((char*)v22->node);
                ReleasePooledNodeRef((char*)v22->payload);
                unsigned int spin = 0;
                unsigned int idx = _InterlockedExchangeAdd((volatile long*)(base + 0x6000), 1);
                volatile __int64* slot = (volatile __int64*)(base + (uintptr_t)idx * 8 + 0x5000);
                while (_InterlockedCompareExchange64(slot, (__int64)v22, 0) != 0) {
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

        const char* path = a2;
        if (!path) {
            if ((*(unsigned char(__fastcall**)(RefStreamObj*, char**))(v40.p->vtbl)->unk50)(v40.p, &v42.str)) {
                path = v42.str;
            }
            a2 = path;
        }

        {
            TagScope tagGuard(0x56);
            BinaryStreamGuard v46((long long*)&v40.p, 1, 0);
            Stream v47;

            BSResource_WaitForStreamReady((char**)&a5->unk10, 1);
            BSResource_WaitForStreamReady(&a5->unk18, 1);
            BSResource_WaitForStreamReady(&BGSTerrainChunk_NoiseTextureHandle, 1);

            if (BSStream_Load((char*)&v47, a2, (void**)v46.buf)) {
                ChunkObj* obj = new ChunkObj(a5->unk00, (char*)&v47, a5->unk08, a5->unk0C);
                a3->unk28 = obj;
                obj->f20 = 1;
                Struct_1405137e0_v32* v32 = obj->f0;
                int v49 = v32->unk4A;
                int v41 = v32->unk48;
                ((BGSTerrainManager*)v32->unk00)->SetNeedsImmediateUpdate(&v41, &v49);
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
    char* prevEntry = (char*)a4->unk00;
    if ((char*)a3 != prevEntry) {
        a4->unk00 = a3;
        BSResource_ReleaseEntryRef_14e00(prevEntry);
    }

    return r13d;
}
