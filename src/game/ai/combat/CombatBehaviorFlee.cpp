// CombatBehaviorFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFlee.h
#include "types/CombatBehaviorFlee.h"
#include "types/TESObjectREFR.h"
#include "types/CombatPath.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
namespace {
// Struct_1408a08c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a08c0_ptr {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a08c0_ptr) == 0x60, "Struct_1408a08c0_ptr layout");
}
namespace {
// Struct_1408a08c0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a08c0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a08c0_obj) == 0x10, "Struct_1408a08c0_obj layout");
}
namespace {
// Struct_1408a08c0_node1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a08c0_node1 {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_1408a08c0_node1) == 0xC0, "Struct_1408a08c0_node1 layout");
}
namespace {
// Struct_1408a08c0_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a08c0_node2 {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1408a08c0_node2) == 0xD8, "Struct_1408a08c0_node2 layout");
}
namespace {
}
struct TESObjectREFR;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned char Actor_DoesSwim(char* a);  // 140673b00
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorContextFlee_AddFleeAvoidNodes(char* a1, float a2);  // 14089f020
extern "C" unsigned long long CombatPathT_GetRequest_a45f0(char* a);  // 1408a45f0
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void CombatPath_SetSpeed_d95e0(void* self, unsigned int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* vtbl_14195e228[];
extern "C" float DAT_141b5be68;
extern "C" float DAT_1420a35b0;
extern "C" float DAT_1420a35c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct RefCounted {
    void (**vtbl)(void*, int);
    volatile long refCount;
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* held;
    char* ptr;

    __forceinline RefGuard(const HandlePair& src) {
        HandlePair local = src;
        held = nullptr;
        if (local.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&local.handle, &held);
            local.ptr = held;
        }
        ptr = local.ptr;
    }

    __forceinline ~RefGuard() {
        if (held) {
            char* rc = held + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TempParam {
    RefCounted* p0;
    float x;
    float y;
    float z;
    float w;
    uint64_t p1;
    __m128i extra;

    __forceinline ~TempParam() {
        if (p0) {
            if (_InterlockedExchangeAdd(&p0->refCount, -1) == 1) {
                p0->vtbl[0](p0, 1);
            }
        }
    }
};

struct EffectBase {
    char base_data[0x38];
    __forceinline EffectBase(char* ref) {
        CombatPath_ctor(this, ref);
    }
    __forceinline ~EffectBase() {
        CombatPathT_GetRequest_a45f0((char*)this);
    }
};

struct EffectObj : EffectBase {
    RefCounted* f38;
    float f40;
    float f44;
    float f48;
    float f4c;
    uint64_t f50;
    uint8_t f58[16];  // retail: 16 bytes at +0x58 (movups) -- an __m128i member moved it to +0x60
    uint8_t pad68[8];  // object 0x70 (retail allocates 0x70)

    static void* operator new(size_t s) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline EffectObj(char* ref, const TempParam& tp)
        : EffectBase(ref) {
        f38 = nullptr;
        f40 = tp.x;
        f44 = tp.y;
        f48 = tp.z;
        f4c = tp.w;
        f50 = 0;
        _mm_storeu_si128((__m128i*)f58, tp.extra);
        *(void***)this = vtbl_14195e228;
    }
};

__forceinline HandlePair GetFirstHandle() {
    char* tls = tls_currentThread;
    char* ctx = *(char**)(*(char**)(tls + 0x158) + 0x20);
    HandlePair hp;
    if (*(uint32_t*)(ctx + 0xC8)) {
        hp.ptr = *(char**)(ctx + 0xD0);
        hp.handle = 0;
    } else {
        hp.handle = *(uint32_t*)(ctx + 0x28);
        hp.ptr = nullptr;
    }
    return hp;
}

__forceinline HandlePair GetSecondHandle() {
    char* tls = tls_currentThread;
    char* ctx = *(char**)(*(char**)(tls + 0x158) + 0x20);
    HandlePair hp;
    if (*(uint32_t*)(ctx + 0xC8)) {
        hp.ptr = *(char**)(ctx + 0xD8);
        hp.handle = 0;
    } else {
        hp.handle = *(uint32_t*)(ctx + 0x2C);
        hp.ptr = nullptr;
    }
    return hp;
}

}
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// sub_1408a08c0  name: CombatBehaviorFlee::Enter  // src: LE_MAP (?Enter@CombatBehaviorFlee@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408a08c0: creates and attaches a visual effect between two current script references if within range
void CombatBehaviorFlee::Enter() {
    SKD_FN(1408a08c0);
    RefGuard ref1(GetFirstHandle());
    RefGuard ref2(GetSecondHandle());

    float baseRadius = ((TESObjectREFR*)ref1.ptr)->GetInterior() ? fCombatFleeDistanceInterior : fCombatFleeDistanceExterior;
    float distSq = CombatUtilities_CalculateDistanceSquared_6a730(ref1.ptr, ref2.ptr);

    if (distSq > (baseRadius * baseRadius) * kFloat_4) {
        CombatBehaviorThread_Ascend(tls_currentThread);
    } else {
        float totalDist = baseRadius + _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        float x = ((Struct_1408a08c0_ptr*)ref2.ptr)->posX;
        float y = ((Struct_1408a08c0_ptr*)ref2.ptr)->posY;
        float z = ((Struct_1408a08c0_ptr*)ref2.ptr)->posZ;

        union {
            __m128i vec;
            struct {
                uint64_t q0;
                uint16_t w4;
                uint8_t b10;
                uint8_t b11;
            } s;
        } u;
        u.s.q0 = 0;
        u.s.w4 = 0;
        u.s.b11 = 0;

        EffectObj* obj = new EffectObj(ref1.ptr, TempParam{nullptr, x, y, z, totalDist, 0, u.vec});

        CombatPath_BuildRequest((long long*)obj, nullptr, nullptr, nullptr);
        CombatPath_SetSpeed_d95e0(obj, 3);

        NiRefObject* oldObj = (NiRefObject*)this->path;  // src: GUESS (confidence: low) (read off the code: oldObj -> NiRefObject)
        if (oldObj != (NiRefObject*)obj) {
            if (obj) {
                _InterlockedIncrement((volatile long*)((Struct_1408a08c0_obj*)obj)->refCount);
            }
            this->path = obj;
            if (oldObj) {
                if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
                    oldObj->DeleteThis();
                }
            }
        }

        CombatBehaviorContextFlee_AddFleeAvoidNodes((char*)this->path, this->avoidNodeCost);

        Struct_1408a08c0_node1* node1 = (Struct_1408a08c0_node1*)(*(char* (**)(long long*))(*(uintptr_t*)this->path + 0x28))((long long*)this->path);
        node1->flags |= 1;

        long long* curObj = (long long*)this->path;
        bool flag = Actor_DoesSwim(ref1.ptr) != 0;
        Struct_1408a08c0_node2* node2 = (Struct_1408a08c0_node2*)((CombatPath*)curObj)->GetRequest();
        if (flag) {
            node2->flags |= 0x20u;
        } else {
            node2->flags &= ~0x20u;
        }

        CombatPath_Start((long long*)this->path);
    }
}

// sub_1408a0cd0  name: CombatBehaviorFlee::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorFlee@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.7)
// sub_1408a0cd0: forwards *a1 to sub_140854fa0, then returns sub_140639f00(a2, a1+1, 4) (5-arg ABI reproduced via cast).
void* CombatBehaviorFlee::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a0cd0);
    __int64* slots /* src: GUESS (low) */ = (__int64*)this;
    CombatObject_Save(stream, (VObj*)*slots);
    return ((void* (*)(void*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(stream, slots + 1, 4u, 4u, 0u);
}
