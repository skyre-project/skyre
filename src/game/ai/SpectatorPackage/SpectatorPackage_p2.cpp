// SpectatorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpectatorPackage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SpectatorPackage.cpp.
#include "types/TESForm.h"
#include "types/NiNode.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/SpectatorPackage.h"
#include <intrin.h>
#include "types/AIProcess.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "ref28_spin_guards.h"
#include "types/Struct_1407c0320.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseRef_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407c0c70_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c0c70_arr_el {
    unsigned char threatInfo[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_SpectatorPackage_threatInfoList: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SpectatorPackage_threatInfoList {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_SpectatorPackage_threatInfoList_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_SpectatorPackage_threatInfoList_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1407c1aa0_q: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407c1aa0_q {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
}

namespace {
// Struct_1407c1aa0_p: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407c1aa0_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_1407c2c20_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c2c20_this_el {
    unsigned char _pad_0[0x38];
    unsigned char attachedNode[0x8];  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_1407c1aa0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c1aa0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_1407c1aa0_data_el) == 0x24, "Struct_1407c1aa0_data_el layout");
}

namespace {
// Struct_1407c0c70_watched: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c0c70_watched {
    unsigned char _pad_0[0x104];
    unsigned int refHandle;  // 104  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c0c70_watched) == 0x108, "Struct_1407c0c70_watched layout");
}

namespace {
// Struct_1407c0c70_spectator: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c0c70_spectator {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xD4];
    int boolBits;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c0c70_spectator) == 0xEC, "Struct_1407c0c70_spectator layout");
}

namespace {
// Struct_1407c1430_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c1430_obj {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407c1430_obj) == 0x1B, "Struct_1407c1430_obj layout");
}

namespace {
// Struct_1407c23f0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c23f0_rec {
    unsigned char _pad_0[0x1C];
    float firstPointX;                        // 1C  src: GUESS (medium)
    float firstPointY;                        // 20  src: GUESS (medium)
    float firstPointZ;                        // 24  src: GUESS (medium)
    float secondPointX;                        // 28  src: GUESS (medium)
    float secondPointY;                        // 2C  src: GUESS (medium)
    float secondPointZ;                        // 30  src: GUESS (medium)
    char hasFirstPoint;                         // 34  src: GUESS (medium)
    char hasSecondPoint;                         // 35  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_1407c23f0_rec) == 0x38, "Struct_1407c23f0_rec layout");
}

namespace {
// Struct_1407c2c20_entryRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c2c20_entryRef {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1407c2c20_entryRef) == 0x38, "Struct_1407c2c20_entryRef layout");
}

namespace {
// Struct_1407c1200_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c1200_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1407c1200_tlsBlock) == 0x2A10, "Struct_1407c1200_tlsBlock layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" float DAT_14209fa10;
extern "C" unsigned DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, void* out);  // 1402676c0
extern "C" void BSTArrayBase_MoveItems(void* size, void* data, unsigned start, unsigned from, unsigned count, int elemSize);  // 140ce0980
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" void SpectatorThreatInfo_Update(Struct_1407c0320* self);  // 1407c0430
namespace {
// Drops one reference on a ref-counted object; the release vfunc runs when the count hits zero.
__forceinline void ReleaseRef(char* obj /* src: GUESS (high) */) {
    if (obj && (_InterlockedDecrement((volatile long*)&((Struct_ReleaseRef_a0_3*)obj)->unk28[0]) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_3*)obj)->unk20[0])->DeleteThis();
}
}
extern "C" int* TESObjectREFR_GetHandle_6d8a0(int* out, char* obj);  // 14036d8a0
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" void AIProcess_SetGreetingFlag(char* a, char* b);  // 1406f5270
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_14209f8c0;
extern "C" float DAT_14209f9f8;
extern "C" float DAT_143275608;
extern "C" float DAT_141b5be28;
namespace {
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void AIProcess_SetActionHeadtrackTarget(long long, char*);  // 1406fe6b0
extern "C" void AIProcess_ClearActionHeadtrackTarget(long long, bool);  // 1406fe7a0
namespace {
struct LookB : Ref28 {
    __forceinline LookB(unsigned* h) : Ref28(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &p); }
};
}
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" void BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" void TESObjectREFR_SetTargeted(void*, char);  // 1402e4920
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" void BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_SetSize(void*, unsigned);  // 1407c2cd0
namespace {
struct Ref {
    char* p;  // src: GUESS (medium)
    __forceinline Ref() : p(0) {}
    __forceinline Ref(void* src /* src: GUESS (medium) */, int k /* src: GUESS (low) */) : p(0) {
        if (k == 0)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)src, &p);
        else
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(src, &p);
    }
    __forceinline ~Ref() {
        if (p) {
            char* o = (char*)&((Struct_RefRelease_p*)p)->unk20[0];  // src: GUESS (medium)
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)o)->_refCount) & 0x3ff) == 0) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1407c1aa0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c1aa0_src {
    unsigned char _pad_0[0x18];
    float bound;                        // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
    float unk20;                        // 20
    float posY;                        // 24  src: GUESS (low)
    unsigned int unk28;                 // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char hasFirstPoint;                // 34  src: GUESS (medium)
    unsigned char hasSecondPoint;                // 35  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_1407c1aa0_src) == 0x38, "Struct_1407c1aa0_src layout");
}
namespace {
// Struct_1407c1aa0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c1aa0_dst {
    unsigned int handleBits;                 // 00  src: GUESS (low)
    float posX;                        // 04  src: GUESS (low)
    float posY;                        // 08  src: GUESS (low)
    unsigned char secondPoint[0x8];           // 0C  src: GUESS (medium)
    float heightOffset;                        // 14  src: GUESS (low)
    float bound;                        // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
    unsigned int isSegment;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407c1aa0_dst) == 0x28, "Struct_1407c1aa0_dst layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BasePart {
    Struct_1407c1aa0_data_el* data;
    uint32_t cap;
    uint32_t pad0C;
    __forceinline BasePart() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~BasePart() {}
};

struct SubPart {
    uint32_t size;
    uint32_t pad14;
    __forceinline SubPart() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~SubPart() {}
};

struct TargetArray : BasePart {
    SubPart sub;
    uint32_t field18;
    uint32_t field1C;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TargetArray() : BasePart(), sub(), field18(0) {}
};

}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
inline float fsqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
inline float fmin_(float a, float b) { return (a <= b) ? a : b; }
inline float fmax_(float a, float b) { return (a <= b) ? b : a; }
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct SlotRef {
    char** pp;
    ~SlotRef() {
        char* o = *pp;
        if (o) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)o)->_refCount, -1) == 1) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1407c17d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c17d0_rec {
    unsigned int attackerHandle;                 // 00  src: GUESS (medium)
    unsigned int targetHandle;                 // 04  src: GUESS (medium)
    unsigned int threatLevel;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long updateTime;           // 10  src: GUESS (medium)
    float threatDistance;                        // 18  src: GUESS (medium)
    unsigned int unk1C;                 // 1C
    unsigned int attackerLocationY;                 // 20  src: GUESS (low)
    unsigned int attackerLocationZ;                 // 24  src: GUESS (low)
    unsigned int unk28;                 // 28
    unsigned int targetLocationY;                 // 2C  src: GUESS (low)
    unsigned int targetLocationZ;                 // 30  src: GUESS (low)
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_1407c17d0_rec) == 0x38, "Struct_1407c17d0_rec layout");
}
extern "C" float DAT_1420a0250;

// sub_1407c0c70  name: SpectatorPackage::Update  // src: FO4_PDB (order: between 1407c0a90 and 1407c1f40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1528, here 1411)
// sub_1407c0c70 -- SpectatorPackage: per-update maintenance of its spectator list (a1+0x100 data, +0x110 count; 0x40-byte
// entries {+0 handle of the watched reference, +4 handle of the spectator actor, +0x10 start tick}); a2 is the actor
// running the package.
//   1. Every entry with both handles: when the watched reference's handle at +0x104 now resolves to another actor than the
//      entry's spectator, the package is re-targeted (sub_1407c1530(a1, a2)).
//   2. Every entry older than 2 s (GetTickCount): past DAT_14209fa10 seconds it is erased (the last entry moved into its
//      slot); otherwise a dead / disabled (form flag 0x20) / deleted (+0xe8 sign) / sub_140687a20 spectator is dropped
//      (handle reset to the invalid handle); otherwise, when the reference is gone, or a2 has a process and still detects
//      it (sub_1406a2520(a2, ref, 3) > 0) and the reference's +0x104 actor is the spectator (or there is none), the entry
//      is restarted (sub_1407c0430).
//   Anything changed -> sub_1407c23f0(a1). An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
void SpectatorPackage::Update(Actor* runner /* src: GUESS (medium) */) {
    SKD_FN(1407c0c70);
    bool changed = false;  // src: GUESS (high)
    int n = this->threatInfoList.size;  // src: GUESS (high)
    if (n > 0) {
        unsigned long long off = 0;  // src: GUESS (high)
        u64 left = (unsigned)n;  // src: GUESS (high)
        do {
            Struct_1407c0320* entry = (Struct_1407c0320*)((char*)(*(void**)&this->threatInfoList) + off);  // src: GUESS (high) [retyped entry -> Struct_1407c0320: GUESS (confidence: low), read off the code]
            if (entry->actorHandle && entry->targetHandle) {
                unsigned watchedHandle = entry->actorHandle;  // src: GUESS (medium)
                Struct_1407c0c70_watched* watched = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&watchedHandle, &watched);
                unsigned spectatorHandle = entry->targetHandle;  // src: GUESS (medium)
                char* spectator = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&spectatorHandle, &spectator);
                if (watched) {
                    unsigned refHandle = watched->refHandle;  // src: GUESS (medium)
                    char* refActor = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &refActor);
                    if (refActor && refActor != spectator) {
                        this->AddThreatFromActorToCombatTarget(runner);
                        changed = true;
                    }
                    ReleaseRef(refActor);
                }
                ReleaseRef(spectator);
                ReleaseRef((char*)watched);
            }
            off += 0x40;
        } while (--left);
        n = this->threatInfoList.size;
    }

    unsigned idx = 0;  // src: GUESS (high)
    if (n > 0) {
        char** arr = (char**)&this->threatInfoList;  // src: GUESS (high)
        unsigned* size = &this->threatInfoList.size;  // src: GUESS (high)
        do {
            Struct_1407c0320* entry = (Struct_1407c0320*)&((Struct_1407c0c70_arr_el*)(*arr))[(unsigned long long)idx];  // src: GUESS (high)
            unsigned watchedHandle = entry->actorHandle;  // src: GUESS (medium)
            char* watched = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&watchedHandle, &watched);
            unsigned spectatorHandle = entry->targetHandle;  // src: GUESS (medium)
            char* spectator = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&spectatorHandle, &spectator);
            // Entries younger than 2 s are left alone.
            if ((unsigned long long)GetTickCount() <= entry->lastValidTick + 2000) {
                ReleaseRef(spectator);
                ReleaseRef(watched);
                continue;
            }
            float now = (float)(long long)(unsigned long long)GetTickCount();  // src: GUESS (medium)
            // Entries past the timeout are erased; the last entry is moved into the freed slot.
            if (now > fAISpectatorRememberThreatTimer * 1000.0f + (float)entry->lastValidTick) {
                unsigned rest = *size - idx - 1;  // src: GUESS (medium)
                unsigned m = rest < 1 ? rest : 1;  // src: GUESS (medium)
                ((SpectatorPackage*)arr)->ClearEntries(idx, 1);
                BSTArrayBase_MoveItems(size, *arr, idx, *size - m, m, 0x40);
                --*size;
                --n;
                --idx;
                changed = true;
                ReleaseRef(spectator);
                ReleaseRef(watched);
                continue;
            }
            // Dead, disabled, deleted or otherwise invalid spectator: reset its handle.
            if (spectator && (((TESObjectREFR*)spectator)->IsDead(false) ||
                              ((((Struct_1407c0c70_spectator*)spectator)->formFlags >> 5) & 1) || ((Struct_1407c0c70_spectator*)spectator)->boolBits < 0 || Actor_IsKnockedDown(spectator))) {
                entry->targetHandle = BSUntypedPointerHandle_16_10_hNull;
                changed = true;
                ReleaseRef(spectator);
                ReleaseRef(watched);
                continue;
            }
            if (watched) {
                // Runner has a process and still detects the watched reference: keep the entry.
                if (runner->currentProcess && (int)runner->RequestDetectionLevel((Actor*)watched, 3) <= 0) {
                    ReleaseRef(spectator);
                    ReleaseRef(watched);
                    continue;
                }
                unsigned refHandle = ((Struct_1407c0c70_watched*)watched)->refHandle;  // src: GUESS (medium)
                char* refActor = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &refActor);
                if (spectator && refActor != spectator) {
                    ReleaseRef(refActor);
                    ReleaseRef(spectator);
                    ReleaseRef(watched);
                    continue;
                }
                ReleaseRef(refActor);
            }
            changed = true;
            SpectatorThreatInfo_Update(entry);
            ReleaseRef(spectator);
            ReleaseRef(watched);
        } while ((int)++idx < n);
    }
    if (changed)
        this->ComputeCenterPoint();
}

// sub_1407c1200  name: SpectatorPackage::MakeCombatComment  // src: LE_MAP (?MakeCombatComment@SpectatorPackage@@QAEXPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c1200: a3-gated per-actor timer update (TLS init guard, rand-based chance, ref release)
void SpectatorPackage::MakeCombatComment(Actor* actor /* src: GUESS (medium) */, char active /* src: GUESS (low) */) {
    SKD_FN(1407c1200);
    if (active) {
        if (this->threatInfoList.size) {
            RefRelease g = {0};
            ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
            Struct_1407c1200_tlsBlock* tlsBlock = (Struct_1407c1200_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (low)
            // per-thread init guard for the shared RNG state
            if (ImageSpaceEffectTemporalAA_Render_guard > tlsBlock->initThreadEpoch) {
                crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                    MersenneTwister_ctor(g_MersenneTwister);
                    crt_atexit(AtExit_SharedRandomGenerator);
                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                }
            }
            unsigned rngValue = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (low)
            int percentRoll = rngValue % 100u;  // percent chance roll (src: GUESS (low))
            int targetHandle = ((Struct_SpectatorPackage_threatInfoList*)(*(void**)&this->threatInfoList))->unk04;  // src: GUESS (medium)
            char* resolvedRef = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&targetHandle, &resolvedRef);  // src: GUESS (low)
            TESForm* targetRef = (TESForm*)resolvedRef;  // src: GUESS (low)
            g.p = (char*)targetRef;
            if (targetRef) {
                int targetFormId;  // src: GUESS (low)
                TESObjectREFR* actorRef = 0;  // src: GUESS (low)
                if (targetRef->formType == 0x3E)
                    actorRef = (TESObjectREFR*)targetRef;
                if (actorRef) {
                    AIProcess* aiProcess = actor->currentProcess;  // src: GUESS (low)
                    if (aiProcess && !AIProcess_GetGreetingFlag((char*)aiProcess)  // src: GUESS (low)
                        && (float)percentRoll < fAISocialchanceForConversation && (*(float*)&this->aiSpectatorCommentTimer) <= 0.0f) {
                        actor->dialogueItemTarget = *TESObjectREFR_GetHandle_6d8a0(&targetFormId, (char*)actorRef);  // src: GUESS (low)
                        AIProcess_ProcessGreet_f45c0((long long)actor->currentProcess, actor, 7, 0x4B, (long long)targetRef, 0, 0, 0, 1, 0);  // src: GUESS (low)
                        *(float*)&this->aiSpectatorCommentTimer = fAISpectatorCommentTimer;
                    }
                    *(float*)&this->aiSpectatorCommentTimer = (*(float*)&this->aiSpectatorCommentTimer) - appTimer_2;
                }
            }
        }
    } else {
        AIProcess_SetGreetingFlag((char*)actor->currentProcess, 0);
        actor->StopMoving(kFloat_1_copy10, 0, 0);
    }
}

// sub_1407c1430  name: SpectatorPackage::LookAtCombatants  // src: LE_MAP (?LookAtCombatants@SpectatorPackage@@QAEXPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c1430 -- if `flag` and the handle list (+0x110 count, +0x100 entries) is non-empty, resolve the first
// entry's handle; when it resolves to an object of type 0x3e pass it to sub_1406fe6b0(other->+0xf8, obj) and
// return. Otherwise fall through to sub_1406fe7a0(other->+0xf8, true).
void SpectatorPackage::LookAtCombatants(Actor* other /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1407c1430);
    if (flag != 0 && this->threatInfoList.size != 0) {
        unsigned handle = ((Struct_SpectatorPackage_threatInfoList*)(*(long long*)&this->threatInfoList))->unk04;  // src: GUESS (medium)
        LookB lookup(&handle);  // src: GUESS (medium)
        Struct_1407c1430_obj* obj = (Struct_1407c1430_obj*)lookup.p;  // src: GUESS (medium)
        if (obj != 0) {
            char* match = 0;  // src: GUESS (medium)
            // only objects of form type 0x3e are used as the look target
            if (obj->formType == 0x3e) match = (char*)obj;
            if (match != 0) {
                AIProcess_SetActionHeadtrackTarget((long long)other->currentProcess, match);
                return;
            }
        }
    }
    AIProcess_ClearActionHeadtrackTarget((long long)other->currentProcess, true);
}

// sub_1407c1530  name: SpectatorPackage::AddThreatFromActorToCombatTarget  // src: LE_MAP (?AddThreatFromActorToCombatTarget@SpectatorPackage@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407c1530 -- find-or-append: look through the 0x40-byte records at +0x100 (count at +0x110) for one whose two resolved
// handles equal (actor, actor's +0x104 handle target); otherwise grow the array by one. Then (re)fill that record from actor and run the
// record/array refresh helpers.
void SpectatorPackage::AddThreatFromActorToCombatTarget(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407c1530);
    unsigned combatTargetHandle = actor->currentCombatTarget;  // src: GUESS (medium)
    Ref sel(&combatTargetHandle, 0);  // src: GUESS (low)
    int count = this->threatInfoList.size;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (medium)
    Struct_1407c0320* rec;  // src: GUESS (medium)
    if (count > 0) {
        s64 recOff = 0;  // src: GUESS (medium)
        for (;;) {
            rec = (Struct_1407c0320*)(recOff + ((char*)(*(void**)&this->threatInfoList)));
            {
                unsigned recordActorId = rec->actorHandle;  // src: GUESS (low)
                Ref A(&recordActorId, 0);  // src: GUESS (low)
                unsigned recordTargetId = rec->targetHandle;  // src: GUESS (low)
                Ref B(&recordTargetId, 0);  // src: GUESS (low)
                if (A.p == ((char*)actor) && B.p == sel.p) goto have;
            }
            ++idx;
            recOff += 0x40;
            if (idx >= count) {
                count = this->threatInfoList.size;
                break;
            }
        }
    }
    // grow the record array by one when no match was found
    BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_SetSize(&this->threatInfoList, count + 1);
    rec = (Struct_1407c0320*)&((Struct_SpectatorPackage_threatInfoList_el*)(*(void**)&this->threatInfoList))[(unsigned long long)(unsigned)count];
have: {
    unsigned v;  // src: GUESS (low)
    if ((actor->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&v, actor);
    } else {
        v = BSUntypedPointerHandle_16_10_hNull;
    }
    rec->actorHandle = v;
    rec->targetHandle = actor->currentCombatTarget;
    Ref A(((char*)rec), 1);  // src: GUESS (low)
    Ref B((char*)&rec->targetHandle, 1);  // src: GUESS (low)
    rec->unk34 = A.p != 0;
    rec->unk35 = B.p != 0;
    if (A.p) TESObjectREFR_SetTargeted(A.p, 1);
    if (B.p) TESObjectREFR_SetTargeted(B.p, 1);
    SpectatorThreatInfo_Update(rec);
}
    this->ComputeCenterPoint();
}

// sub_1407c1aa0  name: SpectatorPackage::CreateAvoidNodeArray  // src: LE_MAP (?CreateAvoidNodeArray@SpectatorPackage@@QBEPAVBSPathingAvoidNodeArray@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407c1aa0: allocates a 0x20-byte BSTArray<0x24-byte elem> (tag 0x73) and populates it from 0x40-byte entries at [rcx+0x100].
void* SpectatorPackage::CreateAvoidNodeArray() {
    SKD_FN(1407c1aa0);
    TagScope tag(0x73);
    TargetArray* arr = new TargetArray();

    int count = this->threatInfoList.size;
    if (count > 0) {
        size_t offset = 0;
        u64 rem = (unsigned int)count;
        do {
            char* base = (char*)(*(void**)&this->threatInfoList);
            uint32_t oldSize = arr->sub.size;
            uint32_t newSize = oldSize + 1;
            if (newSize != 0 && newSize != oldSize) {
                uint32_t cap = arr->cap;
                if (newSize > cap) {
                    bool ok;
                    if (cap != 0)
                        ok = BSTArrayHeapAllocator_Reallocate((void**)arr, newSize, oldSize, 0, 0, 0x24);
                    else
                        ok = BSTArrayHeapAllocator_Allocate((void**)arr, newSize, 0x24);
                    if (!ok)
                        goto after_resize;
                    uint32_t curSize = arr->sub.size;
                    uint32_t diff = newSize - curSize;
                    char* p = (char*)(arr->data)[curSize].unk00;
                    if (diff != 0) {
                        char* q = p + 0x14;
                        size_t n = diff;
                        do {
                            *(uint32_t*)p = 0;
                            *(uint64_t*)&((Struct_1407c1aa0_q*)q)[-1].unk00 = 0;
                            *(uint64_t*)&((Struct_1407c1aa0_q*)q)[-1].unk08 = 0;
                            *(uint32_t*)q = 0;
                            p += 0x24;
                            q += 0x24;
                        } while (--n);
                    }
                } else {
                    if (newSize < oldSize)
                        goto set_size;
                    char* p = (char*)arr->data;
                    uint64_t idx9 = (uint64_t)oldSize * 9;
                    ((Struct_1407c1aa0_p*)(&((unsigned int*)p)[idx9]))->unk00 = 0;
                    ((Struct_1407c1aa0_p*)(&((unsigned int*)p)[idx9]))->unk08 = 0;
                    ((Struct_1407c1aa0_p*)(&((unsigned int*)p)[idx9]))->unk10 = 0;
                }
            }
        set_size:
            arr->sub.size = newSize;
        after_resize:
            char* data = (char*)arr->data;
            uint64_t idx9 = (uint64_t)oldSize * 9;
            Struct_1407c1aa0_src* src = (Struct_1407c1aa0_src*)(base + offset);
            Struct_1407c1aa0_dst* dst = (Struct_1407c1aa0_dst*)(data + idx9 * 4);
            if (src->hasFirstPoint != 0) {
                float bound = src->bound;
                uint32_t handleBits = src->unk1C;
                if (src->hasSecondPoint != 0) {
                    __m128 positionPacked = _mm_loadu_ps(&src->unk20);
                    float heightOffset = src->unk30;
                    dst->handleBits = handleBits;
                    _mm_storeu_ps(&dst->posX, positionPacked);
                    dst->heightOffset = heightOffset;
                    dst->unk1C = 0x42C80000;
                    dst->isSegment = 1;
                } else {
                    float posX = src->unk20;
                    float posY = src->posY;
                    dst->handleBits = handleBits;
                    dst->posX = posX;
                    dst->posY = posY;
                    (*(uint64_t*)&dst->secondPoint) = 0;
                    *(uint32_t*)&dst->heightOffset = 0;
                    *(uint64_t*)&dst->unk1C = 0x42C80000ULL;  // src: GUESS (confidence: low) (read off the code: member Struct_1407c1aa0_dst)
                }
                dst->bound = bound;
            } else if (src->hasSecondPoint != 0) {
                float posX = src->unk2C;
                float posY = src->unk30;
                float bound = src->bound;
                uint32_t handleBits = src->unk28;
                dst->handleBits = handleBits;
                dst->posX = posX;
                dst->posY = posY;
                (*(uint64_t*)&dst->secondPoint) = 0;
                *(uint32_t*)&dst->heightOffset = 0;
                *(uint64_t*)&dst->unk1C = 0x42C80000ULL;
                dst->bound = bound;
            }
            offset += 0x40;
        } while (--rem);
    }

    return arr;
}

// sub_1407c23f0  name: SpectatorPackage::ComputeCenterPoint  // src: LE_MAP (?ComputeCenterPoint@SpectatorPackage@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407c23f0 -- bounding-sphere refresh over the 0x40-stride record array at self+0x100 (count dword at +0x110):
// the first record with its flag at +0x34 (and +0x35) seeds a min/max box, the remaining records extend it (the
// 4-way unrolled retail loops are transcribed as the equivalent per-record steps), the box centre is stored at
// +0xf4..+0xfc and the radius (sqrt of the farthest squared distance + offset) at +0xec; with no active records the
// flag byte at +0xf0 is set. PARTIAL: transcribed from the decompiled control flow; the unrolled loop tails are
// folded into per-record steps. Phase 2/3 offsets were mapped from the decompile but not diff-verified.
void SpectatorPackage::ComputeCenterPoint() {
    SKD_FN(1407c23f0);
    // record count dword lives past the header's known prefix (no member at +0x110)
    int recordCount = this->threatInfoList.size;  // src: GUESS (high)
    if (recordCount == 0) return;
    int activeCount = 0;  // src: GUESS (medium)
    int phase2Start = 0;  // src: GUESS (medium)
    float boxMin0 = NiPoint3_ZERO;  // src: GUESS (medium)
    float boxMin1 = g_HighProcessData_ctor_float;  // src: GUESS (medium)
    float boxMin2 = g_HighProcessData_ctor_float_2;  // src: GUESS (medium)
    float boxMax0 = NiPoint3_ZERO;  // src: GUESS (medium)
    float boxMax1 = g_HighProcessData_ctor_float;  // src: GUESS (medium)
    float boxMax2 = g_HighProcessData_ctor_float_2;  // src: GUESS (medium)
    unsigned int seedIdx = 0;  // src: GUESS (medium)
    char* records = (char*)(*(void**)&this->threatInfoList);  // record array base (src: GUESS (low))
    // phase 1: seed the box from the first active record (flag +0x34; secondary flag +0x35 selects the box variant)
    if (recordCount > 0) {
        do {
            seedIdx = seedIdx;
            Struct_1407c23f0_rec* rec = (Struct_1407c23f0_rec*)&((Struct_SpectatorPackage_threatInfoList_el*)records)[(unsigned long long)seedIdx];  // src: GUESS (medium)
            if (rec->hasFirstPoint != 0) {
                if (rec->hasSecondPoint == 0) {
                    boxMin0 = rec->firstPointX;
                    boxMin1 = rec->firstPointY;
                    boxMin2 = rec->firstPointZ;
                } else {
                    boxMin0 = rec->firstPointX;
                    activeCount = 2;
                    boxMin1 = rec->firstPointY;
                    boxMin2 = rec->firstPointZ;
                    boxMax0 = fmax_(boxMin0, rec->secondPointX);
                    boxMax1 = fmax_(boxMin1, rec->secondPointY);
                    boxMax2 = fmax_(boxMin2, rec->secondPointZ);
                    boxMin0 = fmin_(boxMin0, rec->secondPointX);
                    boxMin1 = fmin_(boxMin1, rec->secondPointY);
                    boxMin2 = fmin_(boxMin2, rec->secondPointZ);
                    goto phase1_done;
                }
                boxMax0 = boxMin0;
                boxMax1 = boxMin1;
                boxMax2 = boxMin2;
                activeCount = 1;
                goto phase1_done;
            }
            if (rec->hasSecondPoint != 0) {
                boxMin0 = rec->secondPointX;
                boxMin1 = rec->secondPointY;
                boxMin2 = rec->secondPointZ;
                boxMax0 = boxMin0;
                boxMax1 = boxMin1;
                boxMax2 = boxMin2;
                activeCount = 1;
                goto phase1_done;
            }
            seedIdx = seedIdx + 1;
        } while ((int)seedIdx < recordCount);
    }
phase1_done:
    phase2Start = (int)seedIdx + 1;
    // phase 2: extend the box with every remaining record. Flag +0x34 uses offsets +0x1c..+0x24 around the base at
    // +0x18; flag +0x35 uses offsets +0x28..+0x30 around the same base.
    for (int i = phase2Start; i < recordCount; ++i) {
        Struct_1407c23f0_rec* rec = (Struct_1407c23f0_rec*)&((Struct_SpectatorPackage_threatInfoList_el*)records)[(unsigned long long)i];  // src: GUESS (medium)
        float* comp = &rec->firstPointX;  // src: GUESS (medium)
        float radius = comp[-1];  // src: GUESS (medium)
        if (rec->hasFirstPoint != 0) {
            activeCount += 1;
            boxMin0 = fmin_(boxMin0, comp[0] - radius);
            boxMax0 = fmax_(boxMax0, radius + comp[0]);
            boxMin1 = fmin_(boxMin1, comp[1] - radius);
            boxMax1 = fmax_(boxMax1, radius + comp[1]);
            boxMin2 = fmin_(boxMin2, comp[2] - radius);
            boxMax2 = fmax_(boxMax2, radius + comp[2]);
        }
        if (rec->hasSecondPoint != 0) {
            activeCount += 1;
            boxMin0 = fmin_(boxMin0, comp[3] - radius);
            boxMax0 = fmax_(boxMax0, comp[3] + radius);
            boxMin1 = fmin_(boxMin1, comp[4] - radius);
            boxMax1 = fmax_(boxMax1, comp[4] + radius);
            boxMin2 = fmin_(boxMin2, comp[5] - radius);
            boxMax2 = fmax_(boxMax2, comp[5] + radius);
        }
    }
    if (activeCount == 0) {
        this->flagCompleted = 1;
        return;
    }
    // phase 3: centre of the box; farthest active record from the centre gives the radius
    float bestDist2 = 0.0f;  // src: GUESS (medium)
    float bestOffset = 0.0f;  // src: GUESS (medium)
    boxMin1 = (boxMin1 + boxMax1) * 0.5f;
    boxMin0 = (boxMin0 + boxMax0) * 0.5f;
    boxMin2 = (boxMin2 + boxMax2) * 0.5f;
    for (int i = 0; i < recordCount; ++i) {
        Struct_1407c23f0_rec* rec = (Struct_1407c23f0_rec*)&((Struct_SpectatorPackage_threatInfoList_el*)records)[(unsigned long long)i];  // src: GUESS (medium)
        float* comp = &rec->firstPointX;  // src: GUESS (medium)
        if (rec->hasFirstPoint != 0) {
            float dx = boxMin1 - comp[1], dy = boxMin0 - comp[0], dz = boxMin2 - comp[2];
            float centerDistSq = dx * dx + dy * dy + dz * dz;
            if (bestDist2 <= centerDistSq) {
                bestOffset = comp[-1];
                bestDist2 = centerDistSq;
            }
        }
        if (rec->hasSecondPoint != 0) {
            float dx = boxMin1 - comp[4], dy = boxMin0 - comp[3], dz = boxMin2 - comp[5];
            float centerDistSq = dx * dx + dy * dy + dz * dz;
            if (bestDist2 <= centerDistSq) {
                bestOffset = comp[-1];
                bestDist2 = centerDistSq;
            }
        }
    }
    this->eventCenterX = boxMin0;
    *(float*)&this->eventCenterY = boxMin1;
    *(float*)&this->eventCenterZ = boxMin2;
    *(float*)&this->eventRadius = fsqrt(bestDist2) + bestOffset;
    (void)phase2Start;
}

// sub_1407c29f0  name: SpectatorPackage::~SpectatorPackage  // src: GUESS (confidence: medium) (releases array at +0x10 then holder, zeroes count, tail-calls base-class teardown on self)
// sub_1407c29f0: if (a1[0]) { release(a1, 0, a1[0x10]); holder_release(a1); a1[0x10]=0 }; nullsub(a1+0x10); tail-call sub_140ce0f30(a1)
long long SpectatorPackage::Destruct_1407c29f0() {
    SKD_FN(1407c29f0);
    unsigned* count = &this->formFlags;  // src: GUESS (low) -- counter at +0x10
    try {
        if ((*(SpectatorPackage_vtbl**)(this))) {
            this->ClearEntries(0, *count);
            BSTArrayHeapAllocator_Deallocate((void**)this);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(this);
}

// sub_1407c2c20  name: BSTArray<SpectatorThreatInfo,BSTArrayHeapAllocator>::Clear  // src: FO4_PDB (BSTArray<SpectatorThreatInfo,BSTArrayHeapAllocator>::Clear, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.95; callees same 0, other 1)
// sub_1407c2c20 -- for count entries starting at index (64-byte records at **self+0x38): notify the
// entry's owner (+0x30 vtable 0x1c0), release the held ref and clear the slot.
void SpectatorPackage::ClearEntries(unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(1407c2c20);
    if (count == 0) return;
    // 64-byte records start at this->base + 0x38; idx selects the first one
    char** entrySlot = (char**)&((Struct_1407c2c20_this_el*)(*((char**)this)))[(unsigned long long)idx].attachedNode[0];  // src: GUESS (medium)
    unsigned long long remaining = count;  // src: GUESS (medium)
    do {
        NiRefObject* entryRef = (NiRefObject*)*entrySlot;  // src: GUESS (medium)
        if (entryRef != 0) {
            // the entry's owner is notified before its ref is dropped
            NiNode* owner = (NiNode*)((Struct_1407c2c20_entryRef*)entryRef)->parent;  // src: GUESS (medium)
            if (owner != 0) {
                owner->DetachChild2((NiAVObject*)entryRef);
                entryRef = (NiRefObject*)*entrySlot;
            }
            if (entryRef != 0) {
                *entrySlot = 0;
                if (_InterlockedExchangeAdd((long*)&entryRef->_refCount, -1) == 1) entryRef->DeleteThis();
            }
        }
        SlotRef slotGuard = {entrySlot};  // src: GUESS (low)
        entrySlot = entrySlot + 8;
        remaining = remaining - 1;
    } while (remaining != 0);
}

// sub_1407c17d0  name: SpectatorPackage::AddThreatFromObject  // src: FO4_PDB (order: between 1407c0a90 and 1407c1f40; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 193, here 177)
// sub_1407c17d0: grow record array at this+0x100, fill a 64-byte record from a2[0x15..0x17] with a GetTickCount timestamp, then tail-call sub_1407c23f0.
void SpectatorPackage::AddThreatFromObject(unsigned int* src /* src: GUESS (medium) */) {
    SKD_FN(1407c17d0);
    unsigned int recordIndex = this->threatInfoList.size;  // src: GUESS (medium), current record count
    ((char (*)(void* a, unsigned int n))BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_SetSize)(&this->threatInfoList, recordIndex + 1);  // grows the record array at +0x100
    Struct_1407c17d0_rec* rec = (Struct_1407c17d0_rec*)((char*)(*(void**)&this->threatInfoList) + ((unsigned long long)recordIndex << 6));  // 64-byte records (src: GUESS (low))
    rec->attackerHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    rec->targetHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    rec->unk34 = 0x100;
    rec->updateTime = GetTickCount();
    rec->unk28 = src[0x15];
    rec->targetLocationY = src[0x16];
    rec->targetLocationZ = src[0x17];
    rec->unk1C = src[0x15];
    rec->attackerLocationY = src[0x16];
    rec->attackerLocationZ = src[0x17];
    rec->threatLevel = 3;
    rec->threatDistance = fAISpectatorThreatDistExplosion;
    return this->ComputeCenterPoint();
}

// sub_1407c1f30  name: SpectatorPackage::GetEventRadius  // src: FO4_PDB (order: between 1407c0a90 and 1407c1f40; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 9, here 9)
float SpectatorPackage::GetEventRadius() {
    SKD_FN(1407c1f30);
    return *(float*)&this->eventRadius;
}
