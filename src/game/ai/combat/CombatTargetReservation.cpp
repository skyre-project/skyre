// CombatTargetReservation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetReservation.h
#include "types/CombatTargetReservation.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "types/Struct_14085b510.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <new>
#include "types/CombatTargetLocation.h"
#include "global_names.h"  // global names
#include "types/Struct_14085bcc0.h"
namespace {
// Struct_14085aad0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085aad0_target {
    unsigned char _pad_0[0x10];
    unsigned int ownerHandle;  // 10  src: GUESS (low) (field of CombatTargetLocation)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085aad0_target) == 0x18, "Struct_14085aad0_target layout");
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" void CombatTargetReservationUtilities_ClearReservation(char* self, unsigned int idx);  // 14085f090
extern "C" char BSTArray_CombatSector_Assign_5f470(__int64* srcArr, char* dstArr);  // 14085f470
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
namespace {

struct SectorEntry {
    float angle;
    float span;
    float minAngle;
    float maxAngle;
    char* target;
};

struct OutSector {
    float angle;
    float span;
    float startAngle;
    float endAngle;
};

struct OutputScrapArray {
    void* allocator;
    OutSector* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct IAllocatorFunctorBase {
    void** vftable;
    __forceinline IAllocatorFunctorBase() : vftable(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctorBase() { vftable = vtbl_1417e1408; }
};

struct ScrapAllocFunctor : IAllocatorFunctorBase {
    void* array;
    __forceinline ScrapAllocFunctor(void* a) : array(a) {
        vftable = vtbl_1417efb40;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct LocalScrapArray {
    void* allocator;
    SectorEntry* data;
    unsigned int capacity;
    unsigned int pad14;
    ArrayBase base;

    __forceinline LocalScrapArray() : allocator(nullptr), data(nullptr), capacity(0) {}
    __forceinline ~LocalScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

__forceinline float WrapTwoPi(float val) {
    while (val < 0.0f) {
        val += 6.2831855f;
    }
    while (val > 6.2831855f) {
        val -= 6.2831855f;
    }
    return val;
}

}
// Opaque_14085b170_nullTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085b170_nullTarget;
namespace {
// Struct_14085b170_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085b170_t {
    unsigned char _pad_0[0x10];
    int ownerHandle;  // 10  src: GUESS (low) (field of CombatTargetLocation)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085b170_t) == 0x18, "Struct_14085b170_t layout");
}
namespace {
struct IAllocatorFunctor_14085b170;
struct ScrapArray_14085b170;
}
extern "C" void CombatTargetReservation_ReserveArc(void* self, void* entry, unsigned int index);  // 14085b980
extern "C" char BSTArray_CombatSector_Assign_5f630(char* src, char* dst);  // 14085f630
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419546c8[];
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141814590;
extern "C" float DAT_141b5be64;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct AngleEntry {
    float a0;
    float a1;
    float a2;
    float a3;
    void* target;
};

struct IAllocatorFunctor_14085b170 {
    void* vtbl;
    void* alloc;

    __forceinline IAllocatorFunctor_14085b170(void* a) : vtbl(((char*)vtbl_1417efb40)), alloc(a) {}
    __forceinline ~IAllocatorFunctor_14085b170() {}
};

struct ArrayBase_14085b170 {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase_14085b170() {
        BSTArrayBase_ctor(reinterpret_cast<char*>(this));
    }
    __forceinline ~ArrayBase_14085b170() {
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct ScrapArray_14085b170 {
    void* unk0;
    AngleEntry* data;
    unsigned int capacity;
    unsigned int pad14;
    ArrayBase_14085b170 base;

    __forceinline ScrapArray_14085b170() : unk0(nullptr), data(nullptr), capacity(0) {}
    __forceinline ~ScrapArray_14085b170() {
        if (data) {
            ((void (*)(ScrapArray_14085b170* arr))BSScrapArrayAllocator_Deallocate)(this);
            base.size = 0;
        }
    }
};

struct CombatTargetLocation_14085b170 {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad0C;
    int field10;
    int field14;
    float field18[4];  // retail: +0x18 and allocates 0x38; an __m128 member was 16-aligned to +0x20 (0x40)
    float field28;
    float field2C;
    float field30;
    unsigned int pad34;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CombatTargetLocation_14085b170(int a, int b, const __m128* c) {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vtbl = vtbl_1419546c8;
        field10 = a;
        field14 = b;
        _mm_storeu_ps(field18, *c);
        field28 = NiPoint3_ZERO;
        field2C = g_HighProcessData_ctor_float;
        field30 = g_HighProcessData_ctor_float_2;
    }
};

}
struct CombatTargetLocation;
namespace {
// Struct_14085b510_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085b510_rec {
    float angle;                        // 00  src: GUESS (medium)
    float arcWidth;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long targetLocation;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085b510_rec) == 0x18, "Struct_14085b510_rec layout");
}
namespace {
// Struct_14085b510_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085b510_req {
    unsigned char _pad_0[0x18];
    float angleAngle;                        // 18  src: GUESS (low) (field of CombatTargetLocation)
    float angleWidth;                        // 1C  src: GUESS (low) (field of CombatTargetLocation)
};
static_assert(sizeof(Struct_14085b510_req) == 0x20, "Struct_14085b510_req layout");
}
namespace {
// Struct_14085b510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085b510_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085b510_self) == 0x20, "Struct_14085b510_self layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417ed6c0[];
namespace {
struct Functor {
    char* vft;
    char* data;
};
}
namespace {
// Struct_14085b750_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085b750_owner {
    unsigned char _pad_0[0x10];
    unsigned int ownerHandle;  // 10  src: GUESS (low) (field of CombatTargetLocation)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085b750_owner) == 0x18, "Struct_14085b750_owner layout");
}
namespace {
struct SectorEntry_14085b750 {
    float angle;
    float width;
    float f8;
    float fC;
    uintptr_t owner;
};

struct ScrapArray_14085b750;
}
// 140ce11f0
namespace {
struct ScrapAlloc {
    ScrapAlloc() { ((char* (*)(void* a))BSTArrayBase_ctor)(this); }
    ~ScrapAlloc() { BSTArrayBase_dtor_e0ca0(); }
};

struct ScrapArray_14085b750 {
    void* unk0;
    SectorEntry_14085b750* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    // retail: zero the 0x14-byte head, then sub_140ce0970(&size) (+0x18)
    ScrapArray_14085b750() : unk0(nullptr), data(nullptr), cap(0), pad14(0) { ((char* (*)(void* a))BSTArrayBase_ctor)(&size); }
    ~ScrapArray_14085b750() {
        if (data) {
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}
namespace {
// Struct_14085b980_arrHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085b980_arrHeader {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085b980_arrHeader) == 0x18, "Struct_14085b980_arrHeader layout");
}
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be14;
namespace {

struct IntervalEntry {
    float a;
    float b;
    float c;
    float d;
    void* ptr;
};

struct AllocFunctor {
    void* vftbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

__forceinline float WrapAngle(float x) {
    while (x < 0.0f) {
        x += kFloat_6p283185;
    }
    while (x > kFloat_6p283185) {
        x += kFloat_Neg6p283185;
    }
    return x;
}

}
// sub_14085aa80: store dword at [a1], run two sub-object inits at a1+8 and a1+0x10, return a1.
namespace {
// Struct_14085aa80_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085aa80_subobj {
    unsigned char _pad_0[0x10];
    unsigned char sectorCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085aa80_subobj) == 0x18, "Struct_14085aa80_subobj layout");
}
namespace {
// Struct_14085aa80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085aa80_self {
    unsigned char _pad_0[0x8];
    unsigned char sectors[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085aa80_self) == 0x10, "Struct_14085aa80_self layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
// sub_14085b4b0: linear search of 0x18-byte entries (key at +0x10); calls sub_14085f280(this+8) on hit; returns count==0
namespace {
// Struct_14085b4b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085b4b0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085b4b0_self) == 0x20, "Struct_14085b4b0_self layout");
}
extern "C" void MergeAngularSectors(void* arr, unsigned int index);  // 14085f280
namespace {
struct Struct_14085bcc0_entry;
}
namespace {
// Struct_14085bcc0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085bcc0_unk08_el {
    unsigned char _pad_0[0x10];
    Struct_14085bcc0_entry* location;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085bcc0_unk08_el) == 0x18, "Struct_14085bcc0_unk08_el layout");
}
namespace {
// Struct_14085bcc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085bcc0_entry {
    unsigned char _pad_0[0x10];
    unsigned int ownerHandle;  // 10  src: GUESS (low) (field of CombatTargetLocation)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085bcc0_entry) == 0x18, "Struct_14085bcc0_entry layout");
}

// sub_14085aad0  name: CombatTargetReservation::FindTargetReservations  // src: FO4_PDB (?FindTargetReservations@CombatTargetReservation@@QEBA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@IAEAV?$BSScrapArray@VCombatTargetLocationAngle@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 10.8)
// sub_14085aad0: builds angular sector intervals in a BSScrapArray
bool CombatTargetReservation::FindTargetReservations(unsigned int* targetIdPtr /* src: GUESS (medium) */, unsigned int sectorCount /* src: GUESS (medium) */, void* outArray__p) {
    SKD_FN(14085aad0);
    __int64 sourceList /* src: GUESS (medium) */ = (__int64)this;
    OutputScrapArray* outArray /* src: GUESS (medium) */ = (OutputScrapArray*)outArray__p;
    float countF = (float)(unsigned int)sectorCount;  // src: GUESS (medium)
    float step = 6.2831855f / countF;  // src: GUESS (medium)

    {
        ScrapAllocFunctor func(outArray);  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(&outArray->size, &func.vftable, outArray->capacity, sectorCount, 0x10);
    }
    if (outArray->data) {
        outArray->size = 0;
    }

    LocalScrapArray tempArr;  // src: GUESS (medium)
    BSTArray_CombatSector_Assign_5f470((__int64*)(sourceList + 8), (char*)&tempArr);

    unsigned int targetId = *targetIdPtr;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int count = tempArr.base.size;  // src: GUESS (medium)
    if (count != 0) {
        while (true) {
            Struct_14085aad0_target* target = (Struct_14085aad0_target*)tempArr.data[idx].target;  // src: GUESS (medium)
            if (target && target->ownerHandle == targetId) {
                CombatTargetReservationUtilities_ClearReservation((char*)&tempArr, idx);
                count = tempArr.base.size;
                break;
            }
            ++idx;
            if (idx >= count) {
                break;
            }
        }
    }

    if (count == 0) {
        for (unsigned int k = 0; k < sectorCount; ++k) {  // src: GUESS (medium)
            unsigned int elemIdx;  // src: GUESS (medium)
            {
                ScrapAllocFunctor func(outArray);
                elemIdx = BSTArrayBase_AddUninitialized(&outArray->size, (IAllocatorFunctor*)&func, outArray->capacity, 0x10);
            }
            if (elemIdx != 0xFFFFFFFF) {
                OutSector* out = &outArray->data[elemIdx];  // src: GUESS (medium)
                float ang = (float)(unsigned int)k * step;  // src: GUESS (medium)
                float endAng = ang + 3.1415927f;  // src: GUESS (medium)
                out->angle = ang;
                out->span = 6.2831855f;
                out->startAngle = WrapTwoPi(ang - 3.1415927f);
                out->endAngle = WrapTwoPi(endAng);
            }
        }
    } else {
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium)
            SectorEntry* entry = &tempArr.data[i];  // src: GUESS (medium)
            if (!entry->target) {
                float minScaled = (entry->minAngle * countF) * 0.15915494f;  // src: GUESS (medium)
                float minTrunc = (float)(int)minScaled;  // src: GUESS (medium)
                if (minTrunc - minScaled < 0.0f) {
                    minTrunc += 1.0f;
                }
                int startIdx = minTrunc;  // src: GUESS (medium)

                float maxScaled = (entry->maxAngle * countF) * 0.15915494f;  // src: GUESS (medium)
                float maxTrunc = (float)(int)maxScaled;  // src: GUESS (medium)
                if (maxScaled - maxTrunc < 0.0f) {
                    maxTrunc -= 1.0f;
                }
                int endIdx = maxTrunc;  // src: GUESS (medium)

                int curIdx = startIdx - (int)sectorCount;  // src: GUESS (medium)
                if (!(entry->minAngle >= entry->maxAngle)) {
                    curIdx = startIdx;
                }

                for (; curIdx <= endIdx; ++curIdx) {
                    float ang = WrapTwoPi((float)curIdx * step);  // src: GUESS (medium)
                    float diff = ang - entry->angle;  // src: GUESS (medium)
                    if (diff != 0.0f) {
                        if (diff < 0.0f) {
                            if (diff <= -3.1415927f) {
                                diff += 6.2831855f;
                            }
                        } else {
                            if (diff > 3.1415927f) {
                                diff = 6.2831855f - diff;
                            }
                        }
                    }
                    float absDiff = fabsf(diff);  // src: GUESS (medium)
                    float remSpan = entry->span - (absDiff + absDiff);  // src: GUESS (medium)

                    unsigned int elemIdx;  // src: GUESS (medium)
                    {
                        ScrapAllocFunctor func(outArray);
                        elemIdx = BSTArrayBase_AddUninitialized(&outArray->size, (IAllocatorFunctor*)&func, outArray->capacity, 0x10);
                    }
                    if (elemIdx != 0xFFFFFFFF) {
                        OutSector* out = &outArray->data[elemIdx];  // src: GUESS (medium)
                        float halfSpan = remSpan * 0.5f;  // src: GUESS (medium)
                        float endAng = ang + halfSpan;  // src: GUESS (medium)
                        out->angle = ang;
                        out->span = remSpan;
                        out->startAngle = WrapTwoPi(ang - halfSpan);
                        out->endAngle = WrapTwoPi(endAng);
                    }
                }
                count = tempArr.base.size;
            }
        }
    }

    return outArray->size != 0;
}

// sub_14085b170  name: CombatTargetReservation::ReserveTarget  // src: LE_MAP (?ReserveTarget@CombatTargetReservation@@QAEPAVCombatTargetLocation@@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@ABVCombatTargetLocationAngle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_14085b170 from SkyrimSE.exe 1.7.104.0
void* CombatTargetReservation::ReserveTarget(int* targetIdPtr /* src: GUESS (medium) */, const float* angles /* src: GUESS (medium) */) {
    SKD_FN(14085b170);
    Struct_14085b510* actor /* src: GUESS (medium) */ = (Struct_14085b510*)this;
    ScrapArray_14085b170 arr;  // src: GUESS (medium) angle slot list
    BSTArray_CombatSector_Assign_5f470(reinterpret_cast<__int64*>((int*)&actor->sectors), reinterpret_cast<char*>(&arr));

    int targetId = *targetIdPtr;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (high)
    unsigned int count = arr.base.size;  // src: GUESS (high)
    AngleEntry* data = arr.data;  // src: GUESS (high)
    if (count) {
        while (true) {
            Struct_14085b170_t* t = (Struct_14085b170_t*)data[idx].target;
            if (t && t->ownerHandle == targetId) {
                CombatTargetReservationUtilities_ClearReservation(reinterpret_cast<char*>(&arr), idx);
                count = arr.base.size;
                data = arr.data;
                break;
            }
            if (++idx >= count) {
                break;
            }
        }
    }

    float twoPi = kFloat_6p283185;  // src: GUESS (medium)
    float pi = kFloat_3p141593;  // src: GUESS (medium)
    if (!count) {
        float baseAngle = angles[0];  // src: GUESS (medium)
        union {
            __m128 v;
            float f[4];
            uint32_t u[4];
        } tmp;  // src: GUESS (low) packed angle entry
        tmp.f[0] = baseAngle;
        tmp.u[1] = 0x40C90FDBu;

        float aMin = baseAngle - pi;  // src: GUESS (low)
        while (aMin < 0.0f) {
            aMin += twoPi;
        }
        float negTwoPi = kFloat_Neg6p283185;  // src: GUESS (medium)
        while (aMin > twoPi) {
            aMin += negTwoPi;
        }
        tmp.f[2] = aMin;

        float aMax = baseAngle + pi;  // src: GUESS (low)
        while (aMax < 0.0f) {
            aMax += twoPi;
        }
        while (aMax > twoPi) {
            aMax += negTwoPi;
        }

        Opaque_14085b170_nullTarget* nullTarget = nullptr;  // src: GUESS (medium)
        unsigned int newIdx;  // src: GUESS (medium)
        {
            IAllocatorFunctor_14085b170 fn(&arr);
            newIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14085b170* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr.base.size, &fn, arr.capacity, 0x18);
        }
        __m128 shuf = _mm_shuffle_ps(tmp.v, tmp.v, 0x93);  // src: GUESS (low)
        shuf = _mm_move_ss(shuf, _mm_set_ss(aMax));
        tmp.v = _mm_shuffle_ps(shuf, shuf, 0x39);
        AngleEntry* dst = &arr.data[newIdx];  // src: GUESS (medium)
        _mm_storeu_ps(&dst->a0, tmp.v);
        dst->target = nullTarget;

        count = arr.base.size;
        data = arr.data;
    }

    CombatTargetLocation_14085b170* result = nullptr;  // src: GUESS (high)
    unsigned int i = 0;  // src: GUESS (high)
    if (count) {
        float negPi = kFloat_Neg3p141593;  // src: GUESS (medium)
        while (true) {
            if (!data[i].target) {
                float diff = angles[0] - data[i].a0;  // src: GUESS (low)
                if (diff != 0.0f) {
                    if (diff < 0.0f) {
                        if (diff <= negPi) {
                            diff += twoPi;
                        }
                    } else if (diff > pi) {
                        diff = twoPi - diff;
                    }
                }
                float absDiff = fabsf(diff);  // src: GUESS (medium)
                if (data[i].a1 - (absDiff + absDiff) > angles[1]) {
                    BSTArray_CombatSector_Assign_5f630(reinterpret_cast<char*>(&arr), reinterpret_cast<char*>((int*)&actor->sectors));
                    result = new CombatTargetLocation_14085b170(*targetIdPtr, *(int*)actor, reinterpret_cast<const __m128*>(angles));
                    CombatTargetReservation_ReserveArc(actor, result, i);
                    break;
                }
            }
            if (++i >= count) {
                break;
            }
        }
    }

    return result;
}

// sub_14085b510  name: CombatTargetReservation::ReserveTarget  // src: LE_MAP (?ReserveTarget@CombatTargetReservation@@QAE_NPAVCombatTargetLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scan a 24-byte angle-record array at a1+8 for a window hit; seed the first record when empty, then dispatch to sub_14085b980.
char CombatTargetReservation::ReserveTarget_14085b510(void* a2__p) {
    SKD_FN(14085b510);
    Struct_14085b510* owner /* src: GUESS (medium) */ = (Struct_14085b510*)this;
    Struct_14085b510_req* request = (Struct_14085b510_req*)a2__p;
    Struct_14085b510* self = owner;  // src: GUESS (medium) record-array owner
    Struct_14085b510_req* req = request;  // src: GUESS (medium) query record
    unsigned count = self->sectorCount;  // src: GUESS (high) loop bound
    unsigned idx = 0;  // src: GUESS (high) loop index
    if (!count) {
        // Array empty: build a seed record and append it.
        __m128 seedVec;  // src: GUESS (low)
        *(unsigned long long*)&seedVec = 0x40C90FDB00000000ULL;
        ((unsigned*)&seedVec)[3] = 0x40490FDB;
        unsigned long long seedTail = 0;  // src: GUESS (low)
        float angle = -3.1415927f;  // src: GUESS (medium) wrapped angle
        // Normalize the seed angle into [0, 2*pi].
        do
            angle = angle + 6.2831855f;
        while (angle < 0.0f);
        if (angle > 6.2831855f) {
            do
                angle = angle + -6.2831855f;
            while (angle > 6.2831855f);
        }
        Functor alloc;  // src: GUESS (medium) allocator functor
        alloc.vft = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.data = (char*)&self->sectors;
        size_t slot = 3ULL * ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->sectorCount, &alloc, self->unk10, 0x18);  // src: GUESS (medium) appended slot index
        char* data = (char*)self->sectors;
        __m128 shuffled = _mm_shuffle_ps(seedVec, seedVec, 0xD2);  // src: GUESS (low)
        shuffled = _mm_move_ss(shuffled, _mm_set_ss(angle));
        *(__m128*)(data + 8 * slot) = _mm_shuffle_ps(shuffled, shuffled, 0xC9);
        *(unsigned long long*)(data + 8 * slot + 0x10) = seedTail;
        count = self->sectorCount;
        if (!count)
            return 0;
    }
    char* records = (char*)self->sectors;  // src: GUESS (medium) 24-byte record array
    do {
        Struct_14085b510_rec* rec = (Struct_14085b510_rec*)(records + 24 * (size_t)idx);  // src: GUESS (medium) current record
        if (rec->targetLocation == 0) {
            float delta = req->angleAngle - rec->angle;  // src: GUESS (medium) wrapped angle difference
            // Fold the difference onto the circle, keeping it within [-pi, pi].
            if (delta != 0.0f) {
                if (delta >= 0.0f) {
                    if (delta > 3.1415927f)
                        delta = 6.2831855f - delta;
                } else if (delta <= -3.1415927f) {
                    delta = delta + 6.2831855f;
                }
            }
            float absDelta = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(delta), _mm_load_ss((float*)kMask_AllA)));  // src: GUESS (medium) |delta|
            if ((rec->arcWidth - (absDelta + absDelta)) > req->angleWidth) {
                ((void (*)(void* a1, CombatTargetLocation* request, unsigned int idx))CombatTargetReservation_ReserveArc)(owner, (CombatTargetLocation*)request, idx);
                return 1;
            }
        }
    } while (++idx < count);
    return 0;
}

// sub_14085b750  name: CombatTargetReservation::GetUnreservedAngle  // src: FO4_PDB (?GetUnreservedAngle@CombatTargetReservation@@QEBA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@MAEAVCombatTargetLocationAngle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 8.1)
// sub_14085b750: finds or computes an angular sector entry from a scrap array of 24-byte sector records
char CombatTargetReservation::GetUnreservedAngle(uint32_t* targetId /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(14085b750);
    __int64 ctx /* src: GUESS (low) */ = (__int64)this;
    __m128* out /* src: GUESS (medium) */ = (__m128*)out__p;
    ScrapArray_14085b750 arr;  // src: GUESS (medium)
    ((char (*)(void* a1, void* a2))BSTArray_CombatSector_Assign_5f470)((__int64*)(ctx + 8), &arr);

    uint32_t target = *targetId;  // src: GUESS (medium)
    uint32_t idx = 0;  // src: GUESS (medium)
    uint32_t count = arr.size;  // src: GUESS (medium)
    SectorEntry_14085b750* entries = arr.data;  // src: GUESS (medium)

    if (!count)
        goto compute_default;

    while (true) {
        Struct_14085b750_owner* owner = (Struct_14085b750_owner*)entries[idx].owner;  // src: GUESS (medium)
        if (owner && owner->ownerHandle == target)
            break;
        if (++idx >= count)
            goto check_existing;
    }

    // AngularRing::UpdateElement: refresh the entry matched by target id
    ((void (*)(void* a1, unsigned int a2))CombatTargetReservationUtilities_ClearReservation)(&arr, idx);
    count = arr.size;
    entries = arr.data;

check_existing:
    if (count) {
        uint32_t i = 0;  // src: GUESS (medium)
        if (count) {
            while (true) {
                if (!entries[i].owner) {
                    float diff = angle - entries[i].angle;  // src: GUESS (medium)
                    if (diff != 0.0f) {
                        // wrap the angle difference into [-pi, pi]
                        if (diff < 0.0f) {
                            if (diff <= -3.1415927f)
                                diff += 6.2831855f;
                        } else {
                            if (diff > 3.1415927f)
                                diff = 6.2831855f - diff;
                        }
                    }
                    if (fabsf(diff) < entries[i].width * 0.5f) {
                        *out = _mm_loadu_ps(&entries[i].angle);
                        break;
                    }
                }
                if (++i >= count)
                    break;
            }
        }
    } else {
    compute_default:
        // no entries: build a [angle - pi, angle + pi] range wrapped into [0, 2pi]
        alignas(16) float tmp[4];  // src: GUESS (low)
        tmp[0] = angle;
        tmp[1] = 6.2831855f;

        float lo = angle - 3.1415927f;  // src: GUESS (medium)
        if (lo < 0.0f) {
            do {
                lo += 6.2831855f;
            } while (lo < 0.0f);
        }
        if (lo > 6.2831855f) {
            do {
                lo += -6.2831855f;
            } while (lo > 6.2831855f);
        }
        tmp[2] = lo;

        float hi = angle + 3.1415927f;  // src: GUESS (medium)
        if (hi < 0.0f) {
            do {
                hi += 6.2831855f;
            } while (hi < 0.0f);
        }
        if (hi > 6.2831855f) {
            do {
                hi += -6.2831855f;
            } while (hi > 6.2831855f);
        }

        __m128 v = _mm_loadu_ps(tmp);  // src: GUESS (low)
        v = _mm_shuffle_ps(v, v, 0x93);
        v = _mm_move_ss(v, _mm_set_ss(hi));
        v = _mm_shuffle_ps(v, v, 0x39);
        *out = v;
    }

    return 1;
}

// sub_14085b980  name: CombatTargetReservation::ReserveArc  // src: LE_MAP (?ReserveArc@CombatTargetReservation@@IAEXPAVCombatTargetLocation@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14085b980: updates an angular interval slot and splits neighboring intervals in a BSTArray
void CombatTargetReservation::ReserveArc(CombatTargetLocation* entry /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(14085b980);
    Struct_14085b510* owner /* src: GUESS (medium) */ = (Struct_14085b510*)this;  // src: GUESS (confidence: medium) (read off the code: entry -> CombatTargetLocation)
    Struct_14085b980_arrHeader* arrHeader = (Struct_14085b980_arrHeader*)&owner->sectors;  // BSTArray header at +8 (src: GUESS (low))
    IntervalEntry* data = (IntervalEntry*)arrHeader->entries;  // src: GUESS (low)
    float oldC = data[index].c;  // src: GUESS (medium)
    float oldD = data[index].d;  // src: GUESS (medium)

    IntervalEntry tmp;  // src: GUESS (medium)
    tmp = *(const IntervalEntry*)&entry->angleAngle;
    tmp.ptr = entry;
    data[index] = tmp;

    float newC = data[index].c;  // src: GUESS (medium)
    float newD = data[index].d;  // src: GUESS (medium)

    float diffC = WrapAngle(newC - oldC);  // src: GUESS (low)
    float diffD = WrapAngle(oldD - newD);  // src: GUESS (low)

    if (owner->sectorCount == 1) {
        diffC = kFloat_6p283185 - entry->angleWidth;
    } else if (diffD > kFloat_0p01_copy3) {
        float half = diffD * kFloat_0p5_copy3;  // src: GUESS (low)
        float mid = WrapAngle(half + newD);  // src: GUESS (low)
        IntervalEntry ins;  // src: GUESS (medium)
        ins.a = mid;
        ins.b = diffD;
        ins.c = WrapAngle(mid - half);
        ins.d = WrapAngle(half + mid);
        ins.ptr = nullptr;

        unsigned int nextIdx = index + 1;  // src: GUESS (medium)
        AllocFunctor fn(((char*)arrHeader));  // src: GUESS (low)
        if (BSTArrayBase_InsertUninitialized(&arrHeader->entryCount, &fn.vftbl, arrHeader->entries /* src: GUESS (low) */, arrHeader->capacity, nextIdx, 0x18)) {
            ((IntervalEntry*)arrHeader->entries)[nextIdx] = ins;
        }
    }

    if (diffC > kFloat_0p01_copy3) {
        float half = diffC * kFloat_0p5_copy3;  // src: GUESS (low)
        float mid = WrapAngle(newC - half);  // src: GUESS (low)
        IntervalEntry ins;  // src: GUESS (medium)
        ins.a = mid;
        ins.b = diffC;
        ins.c = WrapAngle(mid - half);
        ins.d = WrapAngle(half + mid);
        ins.ptr = nullptr;

        AllocFunctor fn(((char*)arrHeader));  // src: GUESS (low)
        if (BSTArrayBase_InsertUninitialized(&arrHeader->entryCount, &fn.vftbl, arrHeader->entries /* src: GUESS (low) */, arrHeader->capacity, index, 0x18)) {
            ((IntervalEntry*)arrHeader->entries)[index] = ins;
        }
    }
}

// sub_14085aa80  name: CombatTargetReservation::CombatTargetReservation  // src: FO4_PDB (??0CombatTargetReservation@@QEAA@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.6 above the next one)
// sub_14085aa80: store dword at [a1], run two sub-object inits at a1+8 and a1+0x10, return a1.
int* CombatTargetReservation::Construct_14085aa80(int value /* src: GUESS (low) */) {
    SKD_FN(14085aa80);
    Struct_14085aa80_self* self /* src: GUESS (medium) */ = (Struct_14085aa80_self*)this;
    try {
        *(int*)self = value;
        Struct_14085aa80_subobj* subobj = (Struct_14085aa80_subobj*)self->sectors;  // src: GUESS (medium) sub-object at +0x8
        BSTArrayHeapAllocator_ctor(subobj);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&subobj->sectorCount);  // the array's count at +0x18 (retail: lea rcx,[rbx+0x10])
        return (int*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14085b4b0  name: CombatTargetReservation::UnreserveTarget  // src: FO4_PDB (?UnreserveTarget@CombatTargetReservation@@QEAA_NPEAVCombatTargetLocation@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 3.5 above the next one)
// sub_14085b4b0: linear search of 0x18-byte entries (key at +0x10); calls sub_14085f280(this+8) on hit; returns count==0
bool CombatTargetReservation::UnreserveTarget(long long key /* src: GUESS (high) */) {
    SKD_FN(14085b4b0);
    Struct_14085b4b0_self* self = (Struct_14085b4b0_self*)this;
    unsigned entryCount = self->entryCount;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (entryCount) {
        char* entries = (char*)self->entries;  // src: GUESS (medium)
        char* arrayBase = (char*)&self->entries;  // src: GUESS (medium)
        while (*(long long*)(entries + 0x18 * index + 0x10) != key) {
            index++;
            // not found: fall through to the emptiness check
            if (index >= entryCount)
                return self->entryCount == 0;
        }
        MergeAngularSectors(arrayBase, index);
    }
    return self->entryCount == 0;
}

// sub_14085bcc0  name: CombatTargetReservation::ClearReservation  // src: FO4_PDB (?ClearReservation@CombatTargetReservation@@IEBAXAEAV?$BSScrapArray@VCombatTargetArc@@@@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 5.3 above the next one)
// sub_14085bcc0: linear search of 0x18-byte entries (a2+8 array, count at a2+0x18) for *a3; tail-calls sub_14085f090 on match
long long CombatTargetReservation::ClearReservation(Struct_14085bcc0* table /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    SKD_FN(14085bcc0);
    void* ctx /* src: GUESS (low) */ = (void*)this;
    unsigned int index = 0;  // src: GUESS (medium)
    long long keyVal = 0;  // src: GUESS (low)
    unsigned int count = table->count;  // src: GUESS (medium)
    (void)ctx;
    if (count) {
        for (;;) {
            Struct_14085bcc0_entry* entry = ((Struct_14085bcc0_unk08_el*)table->entries)[(unsigned long long)index].location;  // src: GUESS (medium)
            if (entry) {
                keyVal = *key;
                // match on the entry's 32-bit key field
                if (entry->ownerHandle == (unsigned int)keyVal)
                    break;
            }
            index = index + 1;
            if (index >= count)
                return keyVal;  // src: GUESS (low)
        }
        return ((long long (*)(Struct_14085bcc0* a2, unsigned int idx))CombatTargetReservationUtilities_ClearReservation)(table, index);
    }
    return keyVal;  // src: GUESS (low)
}
