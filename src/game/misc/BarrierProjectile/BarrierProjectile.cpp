// BarrierProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BarrierProjectile.h
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/Struct_1407f2c00.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/hkpBoxShape.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/hkpBvShape.h"
#include "types/_nested.h"
#include "types/bhkSPCollisionObject.h"
#include "types/MemoryManager.h"
#include "types/Projectile.h"
#include "types/BarrierProjectile.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BSXFlags.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include <xmmintrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/bhkNiCollisionObject.h"
#include "types/LOADED_REF_DATA.h"
#include "global_names.h"  // global names
#include "types/Struct_1405d2d40.h"
#include "types/MagicItem.h"

namespace {
// Struct_1407deaa0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407deaa0_m {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407deaa0_m) == 0x18, "Struct_1407deaa0_m layout");
}

namespace {
// Struct_1407deaa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407deaa0_self {
    unsigned char _pad_0[0x1E0];
    unsigned int width;  // 1E0  src: GUESS (low) (field of BarrierProjectile)
    unsigned char _pad_1E4[0x4];
    unsigned char collisionData[0x8];  // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BarrierProjectile)
};
static_assert(sizeof(Struct_1407deaa0_self) == 0x1F0, "Struct_1407deaa0_self layout");
}

namespace {
// Struct_1407debd0_self: the part of an object this function uses; src: SHAPE (a view, used as BarrierProjectile by the code it comes from or goes to, field names from there)
struct Struct_1407debd0_self {
    unsigned char _pad_0[0x1E8];
    void* collisionData;  // 1E8
    unsigned char _pad_1F0[0x8];
    unsigned char collisionCount[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407debd0_self) == 0x200, "Struct_1407debd0_self layout");
}

namespace {
// Struct_1407deca0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407deca0_parent {
    unsigned char _pad_0[0x122];
    unsigned short childCount;  // 122  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407deca0_parent) == 0x124, "Struct_1407deca0_parent layout");
}

namespace {
// Struct_1407deca0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407deca0_vtbl {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8[0x20];         // 1A8  src: SHAPE (embedded object: address only)
    unsigned char unk1C8[0x8];          // 1C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407deca0_vtbl) == 0x1D0, "Struct_1407deca0_vtbl layout");
}

namespace {
// Struct_1407deca0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407deca0_vtbl_2 {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8[0x8];  // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407deca0_vtbl_2) == 0x1B0, "Struct_1407deca0_vtbl_2 layout");
}

namespace {
// Struct_1407dfc10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dfc10_this {
    unsigned char _pad_0[0x30];
    void* barrierProjectileVtbl;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dfc10_this) == 0x38, "Struct_1407dfc10_this layout");
}

namespace {
// Struct_1407def90_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407def90_helper {
    unsigned char _pad_0[0x18];
    unsigned int value;  // 18  src: GUESS (low) (field of BSXFlags)
};
static_assert(sizeof(Struct_1407def90_helper) == 0x1C, "Struct_1407def90_helper layout");
}

// Opaque_1407def90_box: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407def90_box;

namespace {
// Struct_1407def90_cb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407def90_cb {
    void* unk00;                        // 00
    unsigned int refCountFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int shapeType;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407def90_cb) == 0x20, "Struct_1407def90_cb layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char DAT_14193cb90[];
extern "C" char DAT_14193d1a8[];
extern "C" char DAT_14193d1c0[];
extern "C" char DAT_14193d1d8[];
extern "C" char vtbl_14193cb90[], vtbl_14193d1a8[], vtbl_14193d1c0[], vtbl_14193d1d8[];
extern "C" float DAT_1420aac88;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BarrierProjectile_OnLeaveBarrier(void* self, int flag);  // 1407dfa20
extern "C" long long Projectile_dtor_f8e30(Projectile* self);  // 1407f8e30
namespace {
struct Node;
}
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiAVObject* NiObject_Clone_dc920(void* self, void* x);  // 140edc920
namespace {
struct Node_1407deca0;
}
extern "C" Node_1407deca0* NiNode_Ctor(Node_1407deca0* self, unsigned short n);  // 140ee1940
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420ab960;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned int DAT_14331c600;
extern "C" char DAT_1420cedf4;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            (*(void(__fastcall**)(RefObj*))((char*)vtbl + 0x8))(this);
        }
    }
};

struct Node_1407deca0 : RefObj {
    char pad[0x118];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Node_1407deca0() {
        NiNode_Ctor(this, 0);
    }
};

template <typename T>
struct NiPtr {
    T* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline NiPtr(T* ptr) : p(ptr) {
        if (p) p->IncRef();
    }
    __forceinline ~NiPtr() {
        if (p) p->DecRef();
    }
};

// retail packs this 4-byte (unk4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct Map1 {
    uint32_t unk0;
    uint64_t unk4;
    uint32_t unkC;
    void* tbl;
    uint64_t unk18;
    uint64_t unk20;

    __forceinline Map1() : unk4(0), unkC(0), tbl(g_TESBoundObject_Clone3D_77e20_data_2), unk20(0) {}  // retail zeroes +0x20 (the entries)
    __forceinline ~Map1() noexcept {
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this);
    }
};
#pragma pack(pop)
static_assert(sizeof(Map1) == 0x28, "Map1 layout");
static_assert(offsetof(Map1, unk4) == 0x4, "Map1 layout");
static_assert(offsetof(Map1, unk18) == 0x18, "Map1 layout");
static_assert(offsetof(Map1, unk20) == 0x20, "Map1 layout");

// retail packs this 4-byte (unk4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct Map2 {
    uint32_t unk0;
    uint64_t unk4;
    uint32_t unkC;
    void* tbl;
    uint64_t unk18;
    uint64_t unk20;

    __forceinline Map2() : unk4(0), unkC(0), tbl(g_TESBoundObject_Clone3D_77e20_data), unk20(0) {}  // retail zeroes +0x20 (the entries)
    __forceinline ~Map2() noexcept {
        BSTArrayBase_ClearAndDeallocate((char*)this);
    }
};
#pragma pack(pop)
static_assert(sizeof(Map2) == 0x28, "Map2 layout");
static_assert(offsetof(Map2, unk4) == 0x4, "Map2 layout");
static_assert(offsetof(Map2, unk18) == 0x18, "Map2 layout");
static_assert(offsetof(Map2, unk20) == 0x20, "Map2 layout");

// NiCloningProcess: retail passes the maps at +0x8 / +0x38 and keeps copyType at +0x60 (map tables at +0x18 / +0x48)
struct CloningProcess {
    uint64_t unk0;
    Map1 m1;
    uint64_t pad30;  // the second hash map's leading qword
    Map2 m2;
    uint32_t copyType;
    char appendChar;
    char pad[3];
    float scaleX;
    float scaleY;
    float scaleZ;

    __forceinline CloningProcess()
        : m1(),
          m2(),
          copyType(g_TES_ctor_int_3),
          appendChar(g_TESBoundObject_Clone3D_77e20_flag),
          scaleX(1.0f),
          scaleY(1.0f),
          scaleZ(1.0f) {}
};
static_assert(offsetof(CloningProcess, m2) == 0x38, "CloningProcess layout");
static_assert(offsetof(CloningProcess, copyType) == 0x60, "CloningProcess layout");
static_assert(offsetof(CloningProcess, scaleX) == 0x68, "CloningProcess layout");

struct Vec3 {
    float x, y, z;
};

}
extern "C" char* hkpBoxShape_ctor(hkpBoxShape* self, const __m128* halfExtents, float radius);  // 140b36fe0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void NiObjectNET_AddExtraData_ead40(NiObjectNET* root, void* obj);  // 140eead40
extern "C" void bhkWorldObject_SetAVObject(char* self, char* target, int id);  // 141047f70
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" float DAT_141b5be14;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1420c288c;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14193d278[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
extern "C" char DAT_143327878[];
extern "C" char DAT_1420bce08[];
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
namespace {
static __forceinline void* HkAlloc(int size) {
    char* router = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** heap = *(void***)(router + 0x58);
    return ((hkMemoryAllocator*)heap)->blockAlloc(size);
}
static __forceinline void* MmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct PhantomCinfo {  // retail rsp+0x30 .. rsp+0xa0
    unsigned collisionFilterInfo;  // +0x00
    unsigned pad04;
    void* shape;                        // +0x08
    unsigned char unk10;                // +0x10
    unsigned char pad11[7];
    void* arrData;                      // +0x18
    int arrSize;                        // +0x20
    int arrCapAndFlags;                 // +0x24
    unsigned long long pad28;
    __m128 col[4];  // +0x30 hkTransform

    __forceinline PhantomCinfo() {
        arrData = 0;
        arrSize = 0;
        arrCapAndFlags = 0x80000000;
        unk10 = 2;
        col[0] = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
        col[1] = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
        col[2] = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
        col[3] = _mm_setzero_ps();
    }
    __forceinline ~PhantomCinfo() {
        arrSize = 0;
        int cap = arrCapAndFlags;
        if (cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arrData, (unsigned)((cap & 0x3fffffff) * 8));
    }
};

struct XForm {  // NiTransform, retail rbp-0x60
    float m[9];                         // +0x00
    float pos[3];                       // +0x24
    float scale;                        // +0x30
};

struct NodePtr {  // NiPointer (count at +8)
    char* p;
    __forceinline ~NodePtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" unsigned char Projectile_ProcessImpacts(Projectile* self);  // 1407fa910
extern "C" void Projectile_ImpactData_dtor(char* self);  // 1407f6c40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
// Struct_1407df690_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407df690_p {
    unsigned char _pad_0[0xF0];
    float lifetime;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407df690_p) == 0xF4, "Struct_1407df690_p layout");
}
struct TESObjectREFR;
namespace {
// Struct_1407df980_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407df980_data_el {
    unsigned int refHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1407df980_data_el) == 0x8, "Struct_1407df980_data_el layout");
}
namespace {
// Struct_1407df980_refList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407df980_refList {
    unsigned char _pad_0[0x1E8];
    void* unk1E8;  // 1E8
    unsigned char _pad_1F0[0x8];
    unsigned int unk1F8;  // 1F8
    unsigned char _pad_1FC[0x4];
};
static_assert(sizeof(Struct_1407df980_refList) == 0x200, "Struct_1407df980_refList layout");
}
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(void* a);  // 140404740
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int DAT_14219e55c;
// Opaque_1407dfa20_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dfa20_v6;
namespace {
// Struct_1407dfa20_v8_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407dfa20_v8::unk10; class not known)
struct Struct_1407dfa20_v8_unk10 {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
};
static_assert(sizeof(Struct_1407dfa20_v8_unk10) == 0x6C, "Struct_1407dfa20_v8_unk10 layout");
}
namespace {
// Struct_1407dfa20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dfa20_v8 {
    unsigned char _pad_0[0x10];
    Struct_1407dfa20_v8_unk10* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dfa20_v8) == 0x18, "Struct_1407dfa20_v8 layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" long long MagicTarget_FindEffect_d2d40(char* self, long long a2, long long a3);  // 1405d2d40
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            unsigned int r = (unsigned int)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_1407deaa0  name: BarrierProjectile::BarrierProjectile  // src: LE_MAP (??0BarrierProjectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407deaa0: BarrierProjectile constructor: base-class ctor (sub_1407f8850), vtable stores for the primary vptr and the
// three secondary-base vptrs (+0x20/+0x30/+0x38), zero +0x1e0, construct two members at +0x1e8/+0x1f8, set form-type byte +0x1a = 0x45.
Projectile* BarrierProjectile::Construct_1407deaa0() {
    SKD_FN(1407deaa0);
    Projectile* self /* src: GUESS (high) */ = this;
    try {
        self->Construct_1407f8850();
    } catch (...) { throw; }
    (*(void**)self) = BarrierProjectile_vftable;
    (*(void**)((char*)(self) + 0x20)) = BarrierProjectile_vftable_BSHandleRefObject;
    (*(void**)((char*)(self) + 0x30)) = BarrierProjectile_vftable_BSTEventSink;
    (*(void**)((char*)(self) + 0x38)) = BarrierProjectile_vftable_IAnimationGraphManagerHolder;
    // +0x1e0 lies past the Projectile layout, so it is written by offset
    ((Struct_1407deaa0_self*)self)->width = 0;
    Struct_1407deaa0_m* m = (Struct_1407deaa0_m*)((Struct_1407deaa0_self*)self)->collisionData;  // src: GUESS (low)
    try {
        BSTArrayHeapAllocator_ctor((char*)m);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor((char*)&m->arrayBase);
    } catch (...) { throw; }
    self->formType = 0x45;
    return self;
}

// sub_1407deb30  name: BarrierProjectile::BarrierProjectile  // src: LE_MAP (??0BarrierProjectile@@QAE@ABVLaunchData@Projectile@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407deb30 -- BarrierProjectile constructor (this, unused, radius): base projectile ctor sub_1407f8a50, install the
// four vtbl pointers (+0x00/+0x20/+0x30/+0x38), store radius * DAT_1420aac88 at +0x1e0, construct the array members
// at +0x1e8 / +0x1f8 and tag the form type byte (+0x1a) 0x45.
BarrierProjectile* BarrierProjectile::Construct_1407deb30(void* unused /* src: GUESS (high) */, int radius /* src: GUESS (medium) */) {
    SKD_FN(1407deb30);
    (void)unused;
    try {
        this->Construct_1407f8a50((char*)unused);
        (*(void**)this) = vtbl_14193cb90;
        (*(void**)&static_cast<BSHandleRefObject&>(*this)) = vtbl_14193d1a8;
        (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = vtbl_14193d1c0;
        (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = vtbl_14193d1d8;
        this->width = (float)radius * fMagicUnitsPerFoot;
        BSTArrayHeapAllocator_ctor((char*)&this->collisionData);
        // +0x1f8 lies past collisionData (0x1e8), so it stays a raw offset
        BSTArrayBase_ctor((char*)this + 0x1f8);
        this->formType = 0x45;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407debd0  name: BarrierProjectile::~BarrierProjectile  // src: LE_MAP (??1BarrierProjectile@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407debd0: BarrierProjectile teardown (vtable reset, drain 0x1f8 loop, release 0x1e8 holder, tail-call base dtor)
long long BarrierProjectile::Destruct() {
    SKD_FN(1407debd0);
    BarrierProjectile* const self_ = this;  // src: GUESS (medium)
    BarrierProjectile* self = this;  // src: GUESS (medium)
    try {
        // Reset the vtable pointers of each base subobject in turn.
        (*(void**)(self_)) = BarrierProjectile_vftable;
        (*(void**)((char*)(self_) + 0x20)) = BarrierProjectile_vftable_BSHandleRefObject;
        (*(void**)((char*)(self_) + 0x30)) = BarrierProjectile_vftable_BSTEventSink;
        (*(void**)((char*)(self_) + 0x38)) = BarrierProjectile_vftable_IAnimationGraphManagerHolder;
        // Drain collision entries until the array is empty.
        while ((int)self_->collisionData.size != 0)
            BarrierProjectile_OnLeaveBarrier(self, 0);
        ((Projectile*)self)->TESObjectREFR::Predestroy();
        // Free the buffer only when the array has data.
        if (self_->collisionData.data != 0) {
            BSTArrayHeapAllocator_Deallocate(&self->collisionData.data);
            self_->collisionData.size = 0;
        }
        // Tear down the sub-objects at +0x1f8 and +0x1e8.
        BSTArrayBase_dtor_e0ca0(((Struct_1407debd0_self*)self)->collisionCount);
        BSTArrayHeapAllocator_dtor(&self->collisionData.data);
        // Tail call into the base destructor.
        return Projectile_dtor_f8e30(self);
    } catch (...) {
        throw;
    }
}

// sub_1407deca0  name: BarrierProjectile::Load3D  // src: COMMONLIB (vtable slot 0x6a: NiAVObject* Load3D(bool a_backgroundLoading) override)
// Reconstruct sub_1407deca0: clones and shifts child nodes in a newly allocated NiNode container
NiAVObject* BarrierProjectile::Load3D(char backgroundLoading /* src: GUESS (medium) */) {
    SKD_FN(1407deca0);
    NiAVObject* rawRoot = this->TESObjectREFR::Load3D(backgroundLoading);  // src: GUESS (medium)
    NiPtr<RefObj> root((RefObj*)rawRoot);  // src: GUESS (medium)
    if (rawRoot) {
        RefObj* parent = ((RefObj * (*)(RefObj*))((const NiAVObject_vtbl*)((char*)(*(const NiAVObject_vtbl**)(rawRoot))))->AsNode)((RefObj*)rawRoot);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        NiPtr<RefObj> parentPtr(parent);  // src: GUESS (medium)
        if (parent) {
            Node_1407deca0* newNode = new Node_1407deca0();  // src: GUESS (medium)
            NiPtr<Node_1407deca0> newNodePtr(newNode);  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (low)
            while (((Struct_1407deca0_parent*)parent)->childCount != 0) {
                NiPtr<RefObj> child;  // src: GUESS (medium)
                (*(void(__fastcall**)(RefObj*, unsigned int, RefObj**))((Struct_1407deca0_vtbl*)parent->vtbl)->unk1C8)(parent, i, &child.p);
                (*(void(__fastcall**)(Node_1407deca0*, RefObj*, bool))((Struct_1407deca0_vtbl_2*)newNode->vtbl)->unk1A8)(newNode, child.p, true);
                ++i;
            }
            (*(void(__fastcall**)(RefObj*, Node_1407deca0*, bool))((Struct_1407deca0_vtbl*)parent->vtbl)->unk1A8)(parent, newNode, true);

            unsigned int step = 0;  // src: GUESS (low)
            float dist = fMagicBarrierSpacing;  // src: GUESS (low)
            if (dist < this->width) {
                do {
                    CloningProcess cp;  // src: GUESS (medium)
                    NiAVObject* cloned = NiObject_Clone_dc920(newNode, &cp);  // src: GUESS (medium) [retyped cloned -> NiAVObject: GUESS (confidence: medium), read off the code]
                    Vec3 pos = *(Vec3*)&cloned->local.translate;  // src: GUESS (medium)
                    ++step;
                    int sign = (((~step) & 1) * 2) - 1;  // src: GUESS (low)
                    uint32_t mult = (step + 1) >> 1;  // src: GUESS (low)
                    pos.x = ((float)sign * fMagicBarrierSpacing) * (float)(int64_t)mult + pos.x;
                    *(Vec3*)&cloned->local.translate = pos;
                    (*(void(__fastcall**)(RefObj*, char*, bool))((Struct_1407deca0_vtbl*)parent->vtbl)->unk1A8)(parent, (char*)cloned, true);
                    dist += fMagicBarrierSpacing;
                } while (dist < this->width);
            }
        }
    }
    return rawRoot;
}

// sub_1407def90  name: BarrierProjectile::InitHavok  // src: COMMONLIB (vtable slot 0x66: void InitHavok() override)
// sub_1407def90: with a bhkWorld (parent cell) and a 3D node, builds an hkpBoxShape (half extents from the three
// settings at DAT_1420ab960/+0x30/+0x18, scaled by 0.5 and the Havok world scale) wrapped with a
// BarrierPhantomCallbackShape in an hkpBvShape, makes sure the 3D root has its collision helper (sub_140eeae90 /
// sub_140fd2ec0), then for every step of DAT_1420ab960 along the barrier width (+0x1E0) creates a
// bhkSimpleShapePhantom at an alternating left/right offset, binds it to child node i with a bhkSPCollisionObject
// and adds it to the world. Finally drops the shape reference and sets bit 0 of the loaded-data flags (+0x68)+0x28.
void BarrierProjectile::InitHavok() {
    SKD_FN(1407def90);
    bhkWorld* world;
    TESObjectCELL* cell = this->parentCell;
    if (cell)
        world = cell->GetbhkWorld();
    else
        world = 0;
    NiAVObject* obj3d = this->Get3D2();
    NiNode* node = obj3d->AsNode();
    if (world && node) {
        unsigned i = 0;
        const float half = kFloat_0p5_copy3;
        const float k = kFloat_0p0142875;
        __m128 he;
        float* hef = (float*)&he;
        hef[0] = (&fMagicBarrierSpacing)[0] * half * k;
        hef[1] = (&fMagicBarrierSpacing)[0xc] * half * k;  // 0x1420ab990
        hef[2] = (&fMagicBarrierSpacing)[6] * half * k;  // 0x1420ab978
        float along = 0.0f;
        hef[3] = 0.0f;

        unsigned tag = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x35;
        hkpBoxShape* boxMem = (hkpBoxShape*)HkAlloc(0x40);
        boxMem->memSizeAndFlags = 0x40;
        Opaque_1407def90_box* box = (Opaque_1407def90_box*)hkpBoxShape_ctor(boxMem, &he, hkConvexShapeDefaultRadius);
        Struct_1407def90_cb* cb = (Struct_1407def90_cb*)HkAlloc(0x20);
        cb->refCountFlags = 0x1ffff;
        cb->unk10 = 0;
        cb->shapeType = 0x1e;
        cb->unk00 = ((char*)vtbl_14193cb90) - 0x70;  // BarrierPhantomCallbackShape vtable (0x14193cb20)
        hkpBvShape* bvMem = (hkpBvShape*)HkAlloc(0x38);
        bvMem->memSizeAndFlags = 0x38;
        void* bvShape = bvMem->Construct((hkpShape*)box, (BGSWaterCollisionManager__bhkWaterfall*)cb);
        core1_tlsAllocTag = tag;
        hkReferencedObject_RemoveReference(box);

        XForm xf;
        xf.pos[0] = 0.0f;
        xf.pos[1] = 0.0f;
        xf.pos[2] = 0.0f;
        this->GetOrientation((Struct_1402da3d0*)&xf);
        xf.scale = 1.0f;

        NiAVObject* root = this->Get3D2();
        Struct_1407def90_helper* helper = (Struct_1407def90_helper*)root->GetExtraData((long long*)BSXFlags_TagS);
        if (!helper) {
            unsigned tag2 = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x3e;
            BSXFlags* mem = (BSXFlags*)MmAlloc(0x20);
            helper = (Struct_1407def90_helper*)(mem ? (char*)mem->Construct_140fd2ec0() : 0);
            NiObjectNET_AddExtraData_ead40(node, helper);
            core1_tlsAllocTag = tag2;
        }
        helper->value |= 2;

        PhantomCinfo cinfo;
        cinfo.shape = bvShape;
        cinfo.collisionFilterInfo = 0x50016;

        if (along < this->width) {
            float step = fMagicBarrierSpacing;
            do {
                xf.pos[1] = this->data.location.y;
                xf.pos[2] = this->data.location.z;
                unsigned next = i + 1;
                float x = (float)(int)((~i & 1) * 2 - 1) * step * (float)(unsigned long long)(next >> 1) + this->data.location.x;
                xf.pos[0] = x;
                float* t = (float*)cinfo.col;
                t[0] = xf.m[0];
                t[1] = xf.m[3];
                t[2] = xf.m[6];
                t[3] = 0.0f;
                t[4] = xf.m[1];
                t[5] = xf.m[4];
                t[6] = xf.m[7];
                t[7] = 0.0f;
                t[8] = xf.m[2];
                t[9] = xf.m[5];
                t[10] = xf.m[8];
                t[11] = 0.0f;
                t[12] = x * k;
                t[13] = xf.pos[1] * k;
                t[14] = xf.pos[2] * k;
                t[15] = 0.0f;

                bhkSimpleShapePhantom* ph = (bhkSimpleShapePhantom*)MmAlloc(0x30);
                if (ph) {
                    ph->Construct();
                    *(char**)ph = vtbl_1418272c0;  // bhkPhantom
                    ++bhkPhantom_iCount;
                    *(char**)ph = vtbl_1418286a8;  // bhkShapePhantom
                    ++bhkShapePhantom_iCount;
                    ph->phantomFlags = 0;
                    *(char**)ph = vtbl_141828848;  // bhkSimpleShapePhantom
                    ph->Init((unsigned int*)&cinfo);
                    ++bhkSimpleShapePhantom_iCount;
                    ph->phantomFlags = 0;
                } else {
                    ph = 0;
                }

                NodePtr child;
                if (node->children.freeIdx > i) {
                    child.p = ((char**)node->children.data)[i];
                    if (child.p)
                        _InterlockedIncrement((volatile long*)(child.p + 8));
                } else {
                    child.p = 0;
                }
                if (child.p) {
                    unsigned tag3 = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x45;
                    bhkSPCollisionObject* co = (bhkSPCollisionObject*)MmAlloc(0x28);
                    if (co) {
                        co->Construct_14106ae10((NiNode*)child.p);
                        *(char**)co = bhkSPCollisionObject_vftable;  // bhkSPCollisionObject
                    } else {
                        co = 0;
                    }
                    co->SetBody(ph);
                    bhkWorldObject_SetAVObject((char*)ph, child.p, 0);
                    if (ph)
                        ((void (*)(char*, void*))(*(const bhkSimpleShapePhantom_vtbl**)ph)->MoveToWorld)((char*)ph, world);
                    core1_tlsAllocTag = tag3;
                }
                i = next;
                // child released here (NodePtr dtor)
                step = fMagicBarrierSpacing;
                along += step;
            } while (along < this->width);
        }

        unsigned tag4 = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x35;
        hkReferencedObject_RemoveReference(bvShape);
        core1_tlsAllocTag = tag4;
    }
    LOADED_REF_DATA* loaded = this->loadedData;
    if (loaded)
        loaded->flags |= 1;
}

// sub_1407df5c0  name: BarrierProjectile::ProcessImpacts  // src: COMMONLIB (vtable slot 0xac: bool ProcessImpacts() override)
// sub_1407df5c0: drain list at +0xA0/+0xA8 (release nodes), clear flag bit 0x400000 at +0x1D4, return flag from sub_1407fa910.
unsigned int BarrierProjectile::ProcessImpacts() {
    SKD_FN(1407df5c0);
    unsigned char processed = Projectile_ProcessImpacts(this);  // src: GUESS (low) (result of Projectile::ProcessImpacts)
    for (;;) {
        clib::BSSimpleList<void*>* node = (clib::BSSimpleList<void*>*)this->impacts.next;  // src: GUESS (medium) (head of impacts list)
        if (!node && !this->impacts.item)
            break;
        Struct_1407f2c00* item = (Struct_1407f2c00*)this->impacts.item;  // src: GUESS (medium) (payload of list head)
        if (item) {
            Projectile_ImpactData_dtor((char*)item);
            operator_delete_sized(item, 0x50);
            node = (clib::BSSimpleList<void*>*)this->impacts.next;
        }
        if (node) {
            *(char**)&this->impacts.next = (char*)node->next;
            this->impacts.item = node->item;
            node->next = 0;
            node->item = 0;
            operator_delete_sized(node, 0x10);
        } else {
            this->impacts.item = 0;
        }
    }
    this->flags &= 0xFFBFFFFFu;  // clears bit 0x400000 (flag at +0x1D4)
    return (unsigned int)(unsigned char)(processed);
}

// sub_1407df6b0  name: BarrierProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407df6b0: calls sub_1407fb000((Projectile*)()), then tail-forwards to sub_140639f00(a2, a1+0x1E0, 4, 4, 0) and returns its result.
void BarrierProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407df6b0);
    BGSSaveFormBuffer* saveBuf = apSaveGameBuffer;
    typedef void* (*Fn5)(void*, const void*, unsigned, unsigned, unsigned);
    this->Projectile::SaveGame(saveBuf);
    // Tail call to BGSSaveGameBuffer::SaveDataEndian (sub_140639f00) with a 5-arg shape.
    return (void)(((Fn5)BGSSaveGameBuffer_SaveDataEndian)(saveBuf, (const void*)((__int64)this + 0x1E0), 4u, 4u, 0u));
}

// sub_1407df700  name: BarrierProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407df700: calls sub_1407fb3b0((Projectile*)this), then tail-calls sub_140637e70(a2, this+0x1e0, 4).
void BarrierProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407df700);
    BGSLoadFormBuffer* buf = apLoadGameBuffer;
    // Base Projectile::LoadGame runs first, then the barrier-specific field at +0x1e0 is read.
    this->Projectile::LoadGame(buf);
    return (void)(buf->LoadDataEndian(&this->width, 4u));
}

// sub_1407df760  name: BarrierProjectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1407df760: call sub_1407fbcf0((Projectile*)this), clear dword at this+0x1E0, return callee result
void BarrierProjectile::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1407df760);
    BGSLoadFormBuffer* buf = buf__p;
    // Base Revert runs first; this class's own field at +0x1E0 is reset afterwards.
    this->Projectile::Revert((char*)buf);  // src: GUESS (high)
    *(unsigned int*)(&this->width) = 0;
    return;
}

// sub_1407dfc10  name: BarrierProjectile::~BarrierProjectile  // src: COMMONLIB (vtable slot 0x0: ~BarrierProjectile() override)
// sub_1407dfc10: BarrierProjectile dtor body (vtable stores, member teardown, optional free via flags&1)
BarrierProjectile* BarrierProjectile::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407dfc10);
    // Install this class's vtable and the base-class vtables at each subobject.
    (*(void**)this) = BarrierProjectile_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = BarrierProjectile_vftable_BSHandleRefObject;
    ((Struct_1407dfc10_this*)this)->barrierProjectileVtbl = BarrierProjectile_vftable_BSTEventSink;
    *(void**)(&static_cast<IAnimationGraphManagerHolder&>(*this)) = BarrierProjectile_vftable_IAnimationGraphManagerHolder;
    // Drain the collision list before tearing down the base.
    while ((int)this->collisionData.size != 0)
        BarrierProjectile_OnLeaveBarrier(this, 0);
    this->TESObjectREFR::Predestroy();
    if (this->collisionData.data != 0) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->collisionData);
        this->collisionData.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->collisionData.size);
    }
    BSTArrayHeapAllocator_dtor(&this->collisionData);
    this->Destruct_1407f8e30();
    // Bit 0 of flags requests freeing the object itself (deleting dtor variant).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x200);
    return this;
}

// sub_1407df690  name: BarrierProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// sub_1407df690: conditional tail call to sub_1407f9d70 based on float threshold at +0x19C
#pragma float_control(precise, on, push)  // /fp:fast swaps the compare, the original does not
void BarrierProjectile::UpdateImpl_1407df690() {
    SKD_FN(1407df690);
    Projectile* self = (Projectile*)this;
    Struct_1407df690_p* p = (Struct_1407df690_p*)self->data.objectReference;
    if (!(p->lifetime > self->livingTime))
        self->Kill();
}
#pragma float_control(pop)

// sub_1407df980  name: BarrierProjectile::OnLeaveCollidable  // src: LE_MAP (?OnLeaveCollidable@BarrierProjectile@@QAEXPBVhkpCollidable@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 4.1)
long long BarrierProjectile::OnLeaveCollidable(long long collidable /* src: GUESS (low) */) {
    SKD_FN(1407df980);
    TESObjectREFR* refr = TESHavokUtilities_FindCollidableRef((void*)collidable);  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (medium)
    // Use a fresh handle when the ref is missing or still has live references; otherwise use the cached one.
    if (!refr || (refr->_refCount & 0x3ff) != 0) {
        unsigned int newHandle;  // src: GUESS (medium)
        CreateRefHandle(&newHandle, refr);
        handle = newHandle;
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    unsigned int count = this->collisionData.size;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count != 0) {
        do {
            if (found != 0xFFFFFFFF)
                break;
            found = (((Struct_1407df980_data_el*)this->collisionData.data)[(unsigned long long)index].refHandle == handle) ? index : found;
            index++;
        } while (index < count);
    }
    if (found < count) {
        char* entries = (char*)this->collisionData.data;  // src: GUESS (medium)
        unsigned* refCount = (unsigned*)(entries + 8 * (unsigned long long)found + 4);  // src: GUESS (medium)
        if (--(*refCount) == 0)
            return ((long long (*)(void* a, unsigned b))BarrierProjectile_OnLeaveBarrier)(this, found);
    }
    return handle;  // src: GUESS (low)
}

// sub_1407dfa20  name: BarrierProjectile::OnLeaveBarrier  // src: FO4_PDB (?OnLeaveBarrier@BarrierProjectile@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407dfa20: clear 0x80000000 on matching children of a1->0x160, remove entry index from list a1+0x1f8, release handle.
void BarrierProjectile::OnLeaveBarrier(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1407dfa20);  // src: GUESS (confidence: medium) (read off the code: a1 -> BarrierProjectile)
    RefGuard g;
    g.p = 0;
    unsigned int innerIndex = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&((unsigned long long*)this->collisionData.data)[(unsigned __int64)index], &g.p);
    if (g.p) {
        Opaque_1407dfa20_v6* magicTarget = (Opaque_1407dfa20_v6*)(*(void* (**)(void*))(*(char**)g.p + 0x2e8))(g.p);
        if (magicTarget) {
            MagicItem* spell = this->spell;
            if (spell) {
                if (innerIndex < spell->effects.size) {
                    do {
                        Struct_1407dfa20_v8* effectItem = (Struct_1407dfa20_v8*)((char**)spell->effects.data)[(unsigned __int64)innerIndex];  // src: GUESS (confidence: medium)
                        if ((unsigned char)(effectItem->baseEffect->unk68 >> 25) & 1) {
                            Struct_1405d2d40* entry = (Struct_1405d2d40*)MagicTarget_FindEffect_d2d40((char*)magicTarget, (long long)spell, (long long)effectItem);
                            if (entry)
                                entry->unk7C |= 0x80000000u;
                        }
                        ++innerIndex;
                        spell = this->spell;
                    } while (innerIndex < spell->effects.size);
                }
            }
        }
    }
    unsigned int cnt = 1;
    unsigned int e = this->collisionData.size - index - 1;
    if (e < cnt)
        cnt = e;
    unsigned int src = this->collisionData.size - cnt;
    BSTArrayBase_MoveItems(&this->collisionData.size, this->collisionData.data, index, src, cnt, 8);
    --this->collisionData.size;
}
