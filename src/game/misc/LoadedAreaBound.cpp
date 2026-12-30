// LoadedAreaBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadedAreaBound.h
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "ref_release.h"
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/LoadedAreaBound.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/bhkCollisionFilter.h"
#include <xmmintrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/bhkAabbPhantom.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TES.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/bhkCharacterPointCollector.h"
#include "types/hkpBroadPhase.h"
#include "types/ahkpWorld.h"
#include "types/hkpWorldObject.h"
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/bhkCharacterController.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140400e30_nb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140400e30_nb {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of bhkAabbPhantom)
    unsigned char _pad_C[0x1C];
    unsigned char phantomFlags[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkAabbPhantom)
};
static_assert(sizeof(Struct_140400e30_nb) == 0x30, "Struct_140400e30_nb layout");
}

// Opaque_140400e30_w: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140400e30_w;

namespace {
// Struct_140400e30_cur_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140400e30_cur::unk10; class not known)
struct Struct_140400e30_cur_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140400e30_cur_unk10) == 0x18, "Struct_140400e30_cur_unk10 layout");
}

namespace {
// Struct_140400e30_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140400e30_cur {
    unsigned char _pad_0[0x10];
    Struct_140400e30_cur_unk10* referencedObject;  // 10  src: GUESS (low) (field of bhkAabbPhantom)
};
static_assert(sizeof(Struct_140400e30_cur) == 0x18, "Struct_140400e30_cur layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141867458[];
extern "C" char DAT_14209e31c[];
extern "C" long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_140403010(void* p);
extern "C" long long NiPointer_dtor_03190(void** refSlot);  // 140403190
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" void bhkAabbPhantom_Init(long long* self, unsigned* desc);  // 1410838a0
extern "C" void hkpAabbPhantom_setAabb(char* self, void* aabb);  // 140b4ef10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827460[];
extern "C" int DAT_143337898;
extern "C" int DAT_1433378b0;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" char DAT_1420bce08[];
namespace {
// Phantom construction info as retail lays it out on the stack (0x50 bytes): +0 filter, +8, +0x10 type byte,
// hkArray {data +0x18, size +0x20, capacityAndFlags +0x24}, aabb min +0x30, max +0x40.
struct alignas(16) PhantomInfo {
    unsigned filter;
    unsigned pad4;
    long long v8;
    unsigned char kind;
    char pad11[7];
    void* arrData;
    int arrSize;
    int arrCap;
    char pad28[8];
    __m128 aabbMin;
    __m128 aabbMax;
};
static_assert(sizeof(PhantomInfo) == 0x50, "PhantomInfo");
}
extern "C" char vtbl_141867458[];
extern "C" char vtbl_1417fffb8[];
extern "C" void BSTHashMap_dtor_03030(char* self) noexcept;  // 140403030
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct NiRefObjectBase {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    __forceinline ~NiRefObjectBase() noexcept {
        vftable = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};

struct Elem {
    void* ptr;
    ~Elem() noexcept {
        NiPointer_dtor_03190(&ptr);
    }
};

struct Member50 {
    char data[0x50];
    __forceinline ~Member50() noexcept {
        BSTHashMap_dtor_03030(data);
    }
};

struct LoadedAreaBoundObj : NiRefObjectBase {
    Elem arr[6];
    uint64_t pad40;
    uint64_t pad48;
    Member50 m50;

    __forceinline ~LoadedAreaBoundObj() noexcept {
        vftable = vtbl_141867458;
        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x34;
        for (int i = 0; i < 6; ++i) {
            volatile long* p = (volatile long*)arr[i].ptr;
            if (p) {
                arr[i].ptr = nullptr;
                refs::Release((NiRefObject*)p);
            }
        }
        *tagPtr = oldTag;
    }
};
}
namespace {
struct NiRefObjectBase_1404000a0 {
    void* vtbl;
    volatile long refCount;
    int pad;
    ~NiRefObjectBase_1404000a0() noexcept {
        this->vtbl = vtbl_1417fffb8;
        _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    }
};

struct Elem_1404000a0 {
    void* p;
    ~Elem_1404000a0() {
        ((long long (*)(void* a1))NiPointer_dtor_03190)(&p);
    }
};

struct Sub50 {
    char data[0x40];
    ~Sub50() noexcept {
        ((void (*)(void* self))BSTHashMap_dtor_03030)(this);
    }
};

struct LoadedAreaBound_1404000a0 : NiRefObjectBase_1404000a0 {
    Elem_1404000a0 elems[6];
    char pad40[0x10];
    Sub50 sub50;

    ~LoadedAreaBound_1404000a0() noexcept {
        this->vtbl = vtbl_141867458;
        unsigned* tlsTagPtr = &core1_tlsAllocTag;  // src: GUESS (medium) TLS slot holding the current tag
        unsigned savedTag = *tlsTagPtr;  // src: GUESS (medium) tag to restore on exit
        *tlsTagPtr = 0x34;
        for (int i = 0; i < 6; ++i) {
            char* refObj = (char*)elems[i].p;  // src: GUESS (medium) ref-counted object held by this element
            if (refObj) {
                elems[i].p = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1) {
                    ((NiRefObject*)refObj)->DeleteThis();
                }
            }
        }
        *tlsTagPtr = savedTag;
    }
};
}
namespace {
// Struct_140400d80_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140400d80_record_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140400d80_record_2) == 0x10, "Struct_140400d80_record_2 layout");
}
namespace {
// Struct_140400d80_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140400d80_record {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140400d80_record) == 0x18, "Struct_140400d80_record layout");
}
namespace {
// Struct_140400d80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140400d80_self {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
    unsigned char _pad_48[0xC];
    int unk54;                          // 54
    int unk58;                          // 58
    int unk5C;                          // 5C
    unsigned char _pad_60[0x10];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_140400d80_self) == 0x78, "Struct_140400d80_self layout");
}
extern "C" void EmptyFunction_03550(void*, void*);
struct Actor;
struct LoadedAreaBound;
namespace {
// Struct_140402570_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140402570_ref {
    unsigned char _pad_0[0x54];
    unsigned char position[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140402570_ref) == 0x58, "Struct_140402570_ref layout");
}
namespace {
// Struct_140402570_notifyTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402570_notifyTarget {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (low) (field of bhkCharacterController)
};
static_assert(sizeof(Struct_140402570_notifyTarget) == 0x21C, "Struct_140402570_notifyTarget layout");
}
extern "C" void LoadedAreaBound_FindWarpLocation(LoadedAreaBound* a, void* b, const void* c, void* d);
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);
struct TESObjectCELL;
struct TESWorldSpace;
namespace {
// Struct_1404025e0_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404025e0_b1 {
    unsigned char _pad_0[0x100];
    float boundsCorner;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_1404025e0_b1) == 0x104, "Struct_1404025e0_b1 layout");
}
namespace {
// Struct_1404025e0_b2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404025e0_b2 {
    unsigned char _pad_0[0xF0];
    float boundsCorner;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_1404025e0_b2) == 0xF4, "Struct_1404025e0_b2 layout");
}
struct Pathing;
// Opaque_1404025e0_out5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404025e0_out5;
extern "C" bool Pathing_GetNavMeshZForLocation(Pathing* mgr, void* pos, TESObjectCELL* cell, TESWorldSpace* worldspace, void* outZ);
extern "C" TESObjectCELL* Actor_GetEditorLocationInteriorCell(Actor* ref);
extern "C" void TESObjectCELL_GetCOCPlacementInfo(TESObjectCELL* cell, float* pos, float* rot, void* a4);
extern "C" Pathing* DAT_1431df208;
extern "C" TES* DAT_1432303b8;
extern "C" const float DAT_1417fde5c;
extern "C" const __m128 DAT_141867480;
extern "C" const __m128 DAT_141867490;
// max seed
namespace {
struct NiPoint3 {
    float x, y, z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3");
}
struct Opaque_1403ff440_ret;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431e0b40;
extern "C" void* DAT_1431e0b38;
extern "C" void* bhkCharacterPointCollector_Derived_delete(void*, int);
// Opaque_140401b10_worldLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140401b10_worldLock;
namespace {
// Struct_140401b10_lockedWorld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140401b10_lockedWorld {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_140401b10_lockedWorld) == 0x438, "Struct_140401b10_lockedWorld layout");
}
namespace {
// Struct_140401b10_refList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140401b10_refList {
    long long entries;                    // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140401b10_refList) == 0x10, "Struct_140401b10_refList layout");
}
extern "C" void bhkWorld_LockForRead(char* a);
extern "C" void bhkWorld_UnlockForRead(char* a);
extern "C" bhkSerializable* ahkpWorld_GetUserData(char* a);
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* a);

// sub_1403fff20  name: LoadedAreaBound::LoadedAreaBound  // src: LE_MAP (??0LoadedAreaBound@@QAE@MMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 10.8)
LoadedAreaBound* LoadedAreaBound::Construct(float extra0 /* src: GUESS (low) */, float extra1 /* src: GUESS (low) */, float extra2 /* src: GUESS (low) */, float extra3 /* src: GUESS (low) */) {
    SKD_FN(1403fff20);
    LoadedAreaBound* self /* src: GUESS (high) */ = this;
    volatile long** refPtrs;  // src: GUESS (medium)
    u64 remaining;  // src: GUESS (high)
    NiRefObject* refObj;  // src: GUESS (medium)
    *(void**)self = NiRefObject_vftable;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)self = LoadedAreaBound_vftable;
    refPtrs = (volatile long**)&self->boundaryPhantoms;
    remaining = 6;
    EHVectorConstructorIterator(&self->boundaryPhantoms, 8, 6, sub_140403010, (void(__cdecl*)(void*))NiPointer_dtor_03190);  // src: GUESS (low)
    self->currentCell = 0;
    *(unsigned long long*)&self->contactBodyCapacity = 0;
    self->contactBodyLastFreeIndex = 0;
    self->contactBodySentinel = g_LoadedAreaBound_ctor_data;
    self->contactBodyEntries = 0;
    self->loadedBoundsMax.x = NiPoint3_ZERO;
    self->loadedBoundsMax.y = g_HighProcessData_ctor_float;
    self->loadedBoundsMax.z = g_HighProcessData_ctor_float_2;
    self->boundsMin.x = NiPoint3_ZERO;
    self->boundsMin.y = g_HighProcessData_ctor_float;
    self->boundsMin.z = g_HighProcessData_ctor_float_2;
    self->phantomInnerMargin = extra0;
    self->phantomOuterMargin = extra1;
    self->exteriorExtraHeight = extra2;
    self->bounceVelocityScale = extra3;
    do {
        refObj = (NiRefObject*)*refPtrs;
        if (*refPtrs) {
            *refPtrs = 0;
            // release the ref; destroy the object when the count hits zero
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        ++refPtrs;
        --remaining;
    } while (remaining);
    return self;  // src: GUESS (low)
}

// sub_140400e30  name: UpdateFaceAabbPhantoms  // src: GUESS (confidence: low) (loops six face slots, updates or creates bhkAabbPhantom per slot, attaches to world)
// sub_140400e30: under alloc-tag 0x34, for each of the 6 face slots (entity+0x10 + 8*i) build an AABB around the
// query box queryBox (hkAabb: min xyz at +0, max xyz at +0x10) offset by the entity extents at entity+0x90/94/98, then
// either update the existing bhkAabbPhantom in the slot (same world as refr) or create a fresh one and attach it.
unsigned LoadedAreaBound::sub_140400e30(TESObjectCELL* refr /* src: GUESS (medium) */, float* queryBox /* src: GUESS (medium) */) {
    SKD_FN(140400e30);
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x34;
    bhkWorld* world = refr->GetbhkWorld();  // src: GUESS (medium)
    volatile long** faceSlot = (volatile long**)&this->boundaryPhantoms;  // src: GUESS (medium)
    for (unsigned face = 0; face < 6; ++face, ++faceSlot) {
        PhantomInfo info;
        info.arrData = 0;
        info.arrSize = 0;
        info.arrCap = 0x80000000;
        info.filter = 0;
        info.v8 = 0;
        info.kind = 2;
        float e = (*(char*)&refr->cellFlags & 1) ? 0.0f : this->exteriorExtraHeight;
        float px = this->phantomInnerMargin;
        float py = this->phantomOuterMargin;
        float mnx = queryBox[0], mny = queryBox[1], mnz = queryBox[2];
        float mxx = queryBox[4], mxy = queryBox[5], mxz = queryBox[6];
        float X0, X1, X2, M0, M1, M2;
        switch (face) {
        case 0:
            X0 = py + mxx;
            X1 = py + mxy;
            X2 = mnz - px;
            M0 = mnx - py;
            M1 = mny - py;
            M2 = mnz - py;
            break;
        case 1:
            X0 = py + mxx;
            X1 = py + mxy;
            X2 = (mxz + py) + e;
            M0 = mnx - py;
            M1 = mny - py;
            M2 = (mxz + e) + px;
            break;
        case 2:
            X0 = px + mxx;
            X1 = mny - px;
            X2 = (e + mxz) + px;
            M0 = mnx - px;
            M1 = mny - py;
            M2 = mnz - px;
            break;
        case 3:
            X0 = mnx - px;
            X1 = py + mxy;
            X2 = (e + mxz) + px;
            M0 = mnx - py;
            M1 = mny - py;
            M2 = mnz - px;
            break;
        case 4:
            X0 = py + mxx;
            X1 = py + mxy;
            X2 = (e + mxz) + px;
            M0 = mxx + px;
            M1 = mny - py;
            M2 = mnz - px;
            break;
        default:
            X0 = px + mxx;
            X1 = mxy + py;
            X2 = (e + mxz) + px;
            M0 = mnx - px;
            M1 = mxy + px;
            M2 = mnz - px;
            break;
        }
        alignas(16) __m128 aabb[2];
        aabb[0] = _mm_set_ps(0.0f, M2, M1, M0);
        aabb[1] = _mm_set_ps(0.0f, X2, X1, X0);
        info.aabbMin = aabb[0];
        info.aabbMax = aabb[1];

        bhkCollisionFilter* cnt = bhkCollisionFilter_pInstance;
        unsigned c = (unsigned short)(cnt->nextSystemGroup + 1);
        cnt->nextSystemGroup = c;
        if (!c) {
            cnt->nextSystemGroup = 0xa;
            c = 0xa;
        }
        info.filter = c << 16;

        Struct_140400e30_cur* cur = (Struct_140400e30_cur*)*faceSlot;
        bool updated = false;
        if (cur) {
            Opaque_140400e30_w* w = (Opaque_140400e30_w*)cur->referencedObject->unk10;
            void* (*getWorld)(void*) = ((void* (*)(void*))(*(const bhkSerializable_vtbl**)world)->GetWorld1);  // class: RECORDED (receiver seen in the original game)
            if (getWorld(world) == w) {
                hkpAabbPhantom_setAabb((char*)cur->referencedObject, aabb);
                updated = true;
            }
        }
        if (!updated) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_140400e30_nb* nb = (Struct_140400e30_nb*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
            if (nb) {
                bhkWorldObject_ctor((void**)nb);
                ((void**)nb)[0] = vtbl_1418272c0;
                ++bhkPhantom_iCount;
                ((void**)nb)[0] = vtbl_141827460;
                bhkAabbPhantom_Init((long long*)nb, (unsigned*)&info);
                ++bhkAabbPhantom_iCount;
                *(char*)&nb->phantomFlags = 0;
            }
            NiRefObject* old = (NiRefObject*)*faceSlot;
            if ((volatile long*)old != (volatile long*)nb) {
                if (nb)
                    _InterlockedIncrement((volatile long*)&nb->_refCount);
                *faceSlot = (volatile long*)nb;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    old->DeleteThis();
            }
            if (*faceSlot)
                ((bhkSerializable*)(*faceSlot))->MoveToWorld(world);
        }
        info.arrSize = 0;
        if (info.arrCap >= 0)
            ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, info.arrData, 8 * (info.arrCap & 0x3fffffff));
    }
    core1_tlsAllocTag = oldTag;
    return oldTag;
}

// sub_140403440  name: LoadedAreaBound::~LoadedAreaBound  // src: COMMONLIB (vtable slot 0x0: ~LoadedAreaBound() override)
// LoadedAreaBound scalar deleting destructor
LoadedAreaBound* LoadedAreaBound::DeletingDtor(unsigned int flags) {
    SKD_FN(140403440);
    LoadedAreaBoundObj* self = (LoadedAreaBoundObj*)this;
    self->LoadedAreaBoundObj::~LoadedAreaBoundObj();
    if (flags & 1) {
        operator_delete_sized(self, 0xA0);
    }
    return (LoadedAreaBound*)self;
}

// sub_1404000a0  name: LoadedAreaBound::~LoadedAreaBound  // src: LE_MAP (??1LoadedAreaBound@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void LoadedAreaBound::Destruct_1404000a0() {
    SKD_FN(1404000a0);
    LoadedAreaBound_1404000a0* self = (LoadedAreaBound_1404000a0*)this;
    self->LoadedAreaBound_1404000a0::~LoadedAreaBound_1404000a0();
}

// sub_140400d80  name: LoadedAreaBound::Clear  // src: LE_MAP (?Clear@LoadedAreaBound@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long LoadedAreaBound::Clear() {
    SKD_FN(140400d80);
    char** slot = (char**)&this->boundaryPhantoms;  // src: GUESS (medium) first of 6 refcounted slots
    long long lastResult;  // src: GUESS (low) holds last call/interlock result
    this->currentCell = 0;
    s64 remaining = 6;  // src: GUESS (medium) slot loop counter
    do {
        bhkAabbPhantom* slotObj = (bhkAabbPhantom*)*slot;  // src: GUESS (low) refcounted object in slot [retyped slotObj -> bhkAabbPhantom: GUESS (confidence: medium), read off the code]
        if (slotObj) {
            *slot = 0;
            lastResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&slotObj->_refCount, -1);
            if ((int)lastResult == 1)
                lastResult = ((long long (*)(void*))(*(bhkAabbPhantom_vtbl**)slotObj)->DeleteThis)(slotObj);
        }
        ++slot;
        --remaining;
    } while (remaining);
    Struct_140400d80_record* record = (Struct_140400d80_record*)this->contactBodyEntries;  // src: GUESS (medium) array of 0x18-byte records
    if (record) {
        int count = this->contactBodyCapacity;  // src: GUESS (medium) number of records
        if (count) {
            do {
                --count;
                if (record->next) {
                    lastResult = ((long long (*)(char*, char*))EmptyFunction_03550)((char*)record, (char*)((Struct_140400d80_record_2*)record)->unk08);
                    record->next = 0;
                }
                ++record;
            } while (count);
            count = this->contactBodyCapacity;
        }
        this->contactBodyFreeCount = count;
        this->contactBodyLastFreeIndex = count;
    } else {
        *(long long*)&this->contactBodyCapacity = 0;
        this->contactBodyLastFreeIndex = 0;
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140402570  name: LoadedAreaBound::WarpActor  // src: LE_MAP (?WarpActor@LoadedAreaBound@@IAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears bit 0x20 at +0x218 of the object returned by sub_140675310 after a vtable notify on a2.
long long LoadedAreaBound::WarpActor(TESForm* ref /* src: GUESS (medium) */) {
    SKD_FN(140402570);
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {warpPosition +0x0, component +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x10];
    using slf_v5_t0 = long long;
    slf_v5_t0& warpPosition = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);  // src: GUESS (low) (notify argument record, stack slot +0x0)
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: warpPosition overruns its retail slot");
    using slf_v5_t1 = int;
    slf_v5_t1& component = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x8);  // src: GUESS (low) (flag word in notify record, stack slot +0x8)
    static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: component overruns its retail slot");
    warpPosition = 0;
    component = 0;
    LoadedAreaBound_FindWarpLocation(this, ref, ((Struct_140402570_ref*)ref)->position, &warpPosition);
    ((Actor*)ref)->SetPosition((unsigned*)&warpPosition, true);  // notify ref via vtable slot 0x548
    Struct_140402570_notifyTarget* notifyTarget = (Struct_140402570_notifyTarget*)Actor_GetCharController((Actor*)ref);  // object returned by sub_140675310, cleared below if non-null (src: GUESS (low))
    if (notifyTarget) {
        notifyTarget = (Struct_140402570_notifyTarget*)Actor_GetCharController((Actor*)ref);  // src: GUESS (low)
        notifyTarget->flags &= ~0x20u;
    }
    return (long long)notifyTarget;  // src: GUESS (low)
}

// sub_1404025e0  name: LoadedAreaBound::FindWarpLocation  // src: LE_MAP (?FindWarpLocation@LoadedAreaBound@@IAEXPAVTESObjectREFR@@ABVNiPoint3@@AAV3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404025e0: resolve a placement position for `ref` near point `in` and store it in `out` (a3 -> a4), then
// unless the scaled position (x/70 units, 0.0142875) lies inside the union of the two bounding boxes
// (self+0x20)->+0x10 +0x100 and (self+0x38)->+0x10 +0xF0 (min/max seeded with the 0x141867480/490 vectors),
// hand it to sub_1402c35c0(cell, out, rot, 0).  self+0x40 = the parent cell (bit0 of +0x40 = interior,
// +0x128 = worldspace).
//   1. ref != 0: ground height via sub_1404da580(DAT_1431df208, &pos, cell, worldspace|0, &z) -> replaces pos.z.
//   2. else ref is a Character (formType 0x3E) in the same cell (sub_1406767e0): its position at +0x128.
//   3. else other refs: vfunc +0x1E8 (ref, &pos, &rot, &out5, 0) then sub_1401a3c60(DAT_1432303b8, &pos copy)
//      must return a record whose +0x44 byte is 7 -> keep pos.
//   Any failure goes straight to sub_1402c35c0 with out untouched.
// Float order kept: out stores before the scaling; min/max/cmple operand order as retail (minps/maxps keep the
// second operand on NaN; cmpleps is false on NaN -> out of bounds -> sub_1402c35c0).
void LoadedAreaBound::FindWarpLocation(TESForm* ref, const float* in, float* out) {
    SKD_FN(1404025e0);
    TESObjectCELL* cell = (TESObjectCELL*)(this->currentCell);  // src: GUESS (medium)
    Actor* actor = 0;  // src: GUESS (medium) -- ref when it is a Character
    Opaque_1404025e0_out5* out5 = 0;  // rbp+0x38  // src: GUESS (low)
    float groundZ;  // rbp+0x30  // src: GUESS (low)
    if (ref && ref->formType == FormType::kActorCharacter)
        actor = (Actor*)ref;

    NiPoint3 pos;  // src: GUESS (medium)
    pos.x = in[0];
    pos.y = in[1];
    pos.z = in[2];
    NiPoint3 rot;  // src: GUESS (medium)
    rot.x = 0;
    rot.y = 0;
    rot.z = 0;

    float x, y, z;  // src: GUESS (medium)
    if (ref) {
        TESWorldSpace* ws = (TESWorldSpace*)((*(unsigned char*)&cell->cellFlags & 1) ? 0 : (void*)cell->worldSpace);  // src: GUESS (medium)
        if (Pathing_GetNavMeshZForLocation(Pathing_pInstance, &pos.x, cell, ws, &groundZ)) {
            pos.z = groundZ;
            z = groundZ;
            y = pos.y;
            x = pos.x;
            goto have_pos;
        }
    }
    if (actor) {
        if (Actor_GetEditorLocationInteriorCell(actor) != this->currentCell)
            goto fallback;
        x = actor->editorLocCoord.x;
        y = actor->editorLocCoord.y;
        z = actor->editorLocCoord.z;
        goto have_pos;
    }
    if (!ref)
        goto fallback;
    {
        typedef bool (*Fn)(void*, float*, float*, void**, void*);
        if (!(*(Fn*)(*(char**)ref + 0x1E8))(ref, &pos.x, &rot.x, (void**)&out5, 0))
            goto fallback;
        NiPoint3 q;  // src: GUESS (medium) -- copy of pos passed to the lookup
        q.x = pos.x;
        q.y = pos.y;
        q.z = pos.z;
        TESObjectCELL* rec = g_tes->GetCellForPoint(&q.x);  // src: GUESS (medium)
        if (!rec || rec->cellState != 7)
            goto fallback;
        z = pos.z;
        y = pos.y;
        x = pos.x;
    }
have_pos: {
    out[0] = x;
    out[1] = y;
    out[2] = z;
    float s = kFloat_0p0142875;  // src: GUESS (high) -- 1/70 scale
    __m128 v = _mm_set_ps(0.0f, z * s, y * s, x * s);  // src: GUESS (medium) -- scaled position
    Struct_1404025e0_b1* minBoundsBlock = (Struct_1404025e0_b1*)*(char**)((char*)this->minYPhantom + 0x10);  // src: GUESS (medium) -- bounding box A
    Struct_1404025e0_b2* maxBoundsBlock = (Struct_1404025e0_b2*)*(char**)((char*)this->maxYPhantom + 0x10);  // src: GUESS (medium) -- bounding box B
    __m128 a = _mm_loadu_ps(&minBoundsBlock->boundsCorner);  // src: GUESS (medium)
    __m128 mn = _mm_min_ps(kVec4_3p40282e38, a);  // src: GUESS (medium) -- running min
    __m128 mx = _mm_max_ps(kVec4_Neg3p40282e38, a);  // src: GUESS (medium) -- running max
    __m128 b = _mm_loadu_ps(&maxBoundsBlock->boundsCorner);  // src: GUESS (medium)
    mn = _mm_min_ps(mn, b);
    mx = _mm_max_ps(mx, b);
    if ((_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(v, mx), _mm_cmple_ps(mn, v))) & 7) == 7)
        return;
}
fallback:
    TESObjectCELL_GetCOCPlacementInfo(cell, out, &rot.x, 0);
}

// sub_1403ff440  name: LoadedAreaBound::KillSDM  // src: FO4_PDB (?KillSDM@LoadedAreaBound@@SAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 6.0 above the next one)
// sub_1403ff440: swap TLS tag 0x5a around releasing two pending globals (DAT_1431e0b40/b38).
// static
void* LoadedAreaBound::KillSDM() {
    SKD_FN(1403ff440);
    Opaque_1403ff440_ret* ret = (Opaque_1403ff440_ret*)__readgsqword(0x58);  // src: GUESS (medium) TEB->TlsPointer, returned at end
    bhkCharacterPointCollector* pendingA = (bhkCharacterPointCollector*)g_HitCaster_GetInstance_ptr;  // src: GUESS (medium) first pending global
    int* tagSlot = (int*)((char*)((void**)ret)[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag at +0x768
    int savedTag = *tagSlot;  // src: GUESS (high) value restored at end
    *tagSlot = 0x5a;  // temporarily set tag while releasing
    if (pendingA)
        ret = (Opaque_1403ff440_ret*)(bhkCharacterPointCollector_Derived_delete(pendingA, 1));  // src: GUESS (low)
    g_HitCaster_GetInstance_ptr = 0;
    if (g_phkpAllCdPointCollector)
        ret = (Opaque_1403ff440_ret*)(bhkCharacterPointCollector_Derived_delete(g_phkpAllCdPointCollector, 1));  // src: GUESS (low)
    *tagSlot = savedTag;
    g_phkpAllCdPointCollector = 0;
    return ret;  // src: GUESS (low)
}

// sub_140401b10  name: LoadedAreaBound::ResetCharControllersInBounds  // src: GUESS (confidence: low) (iterates ref list, box-tests each ref's bounds via broadphase, clears 0x20 on actor char controllers)
// Iterates a counted array of objects, filters by SSE box test, and clears flag 0x20 on matches.
long long LoadedAreaBound::ResetCharControllersInBounds(void* box__p, void* refList__p, hkpWorld* world /* src: GUESS (medium) */) {
    SKD_FN(140401b10);
    __m128* box /* src: GUESS (medium) */ = (__m128*)box__p;
    Struct_140401b10_refList* refList /* src: GUESS (medium) */ = (Struct_140401b10_refList*)refList__p;
    long long ret;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (high)
    if (refList->entryCount > 0) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            ret = refList->entries;
            hkpWorldObject* obj = (hkpWorldObject*)*(char**)(offset + refList->entries);  // src: GUESS (medium)
            if (obj->collidable.shape) {
                bhkSerializable* serializable = ahkpWorld_GetUserData((char*)world);  // src: GUESS (medium)
                int worldLocked = 0;  // src: GUESS (medium)
                ahkpWorld* lockedWorld;  // src: GUESS (medium)
                Struct_140401b10_lockedWorld* lockedWorldVal;
                if (serializable) {
                    lockedWorld = serializable->GetWorld2();
                    lockedWorldVal = (Struct_140401b10_lockedWorld*)lockedWorld;
                    if (lockedWorld) {
                        Opaque_140401b10_worldLock* worldLock = (Opaque_140401b10_worldLock*)lockedWorld->userData;  // src: GUESS (low)
                        if (worldLock)
                            bhkWorld_LockForRead((char*)worldLock);
                    }
                } else {
                    lockedWorld = 0;
                    lockedWorldVal = 0;
                }
                __m128 objBounds[2];  // src: GUESS (medium)
                ((hkpBroadPhase*)(*(char**)&world->broadPhase))->getAabb(&obj->collidable.broadPhaseHandle.id, objBounds);
                if (lockedWorld) {
                    Opaque_140401b10_worldLock* worldUnlock = (Opaque_140401b10_worldLock*)lockedWorld->userData;  // src: GUESS (low)
                    if (worldUnlock)
                        bhkWorld_UnlockForRead((char*)worldUnlock);
                    lockedWorldVal = 0;
                    worldLocked = 2;
                }
                __m128 queryHi = box[1];  // src: GUESS (medium)
                if ((_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(objBounds[1], queryHi), _mm_cmple_ps(*box, objBounds[0]))) & 7) != 7 || (ret = _mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(objBounds[0], queryHi), _mm_cmple_ps(*box, objBounds[1]))) & 7,
                                                                                                                                      (char)ret != 7)) {
                    ret = (int)obj->collidable.broadPhaseHandle.collisionFilterInfo & 0x7F;
                    if ((*(unsigned char*)&obj->collidable.broadPhaseHandle.collisionFilterInfo & 0x7F) == 0x1E) {
                        TESForm* form = TESHavokUtilities_FindCollidableRef((char*)&obj->collidable);  // src: GUESS (medium)
                        ret = (long long)form;
                        if (form) {
                            Character* actor = 0;  // src: GUESS (medium) [retyped actor -> Character: GUESS (confidence: medium), read off the code]
                            if (form->formType == FormType::kActorCharacter)
                                actor = (Character*)form;
                            if (actor) {
                                // splitlocal_fix: retail stack record rsp+0x28..0x34 {v20 +0x0, v21 +0x8} as ONE object (were separate locals)
                                alignas(16) unsigned char slf_v20[0x8 + 0x10];
                                using slf_v20_t0 = long long;
                                slf_v20_t0& posOut = *reinterpret_cast<slf_v20_t0*>(slf_v20 + 0x8 + 0x0);  // src: GUESS (low)
                                static_assert(sizeof(slf_v20_t0) <= 0x8, "splitlocal_fix: posOut overruns its retail slot");
                                using slf_v20_t1 = int;
                                slf_v20_t1& posOutAux = *reinterpret_cast<slf_v20_t1*>(slf_v20 + 0x8 + 0x8);  // src: GUESS (low)
                                static_assert(sizeof(slf_v20_t1) <= 0x4, "splitlocal_fix: posOutAux overruns its retail slot");
                                posOut = 0;
                                posOutAux = 0;
                                ((void (*)(LoadedAreaBound* a, char* b, char* c, long long* d))LoadedAreaBound_FindWarpLocation)(this, (char*)actor, (char*)&actor->data.location.x, &posOut);
                                ((Actor*)actor)->SetPosition((unsigned*)&posOut, true);
                                unsigned long long charCtrlHandle = ((unsigned long long (*)(char* a))Actor_GetCharController)((char*)actor);  // src: GUESS (medium)
                                ret = charCtrlHandle;
                                if (charCtrlHandle) {
                                    bhkCharacterController* charCtrl = (bhkCharacterController*)((unsigned long long (*)(char* a))Actor_GetCharController)((char*)actor);  // src: GUESS (medium)
                                    charCtrl->flags &= ~0x20u;
                                    ret = (long long)charCtrl;
                                }
                            }
                        }
                    }
                }
            }
            ++i;
            offset += 8;
        } while (i < refList->entryCount);
    }
    return ret;  // src: GUESS (low)
}
