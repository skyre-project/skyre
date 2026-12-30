// BGSDecalManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDecalManager.h
#include "types/BGSDecalManager.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdint.h>
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include <float.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/NiObject.h"
#include "types/BGSDecalNode.h"
#include "types/NiNode.h"
#include "types/Struct_1401fee00.h"
#include "types/ShadowSceneNode.h"
#include "types/NiRefObject.h"
#include "types/BSGeometry.h"
#include "types/TESObjectCELL.h"
#include "types/BSTempEffectSimpleDecal.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BSTempEffect.h"
#include "global_names.h"  // global names
#include "types/BSShaderProperty.h"
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSTriShape.h"
#include "types/Struct_1401ff3d0.h"
#include "types/BSFadeNode.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_1401ff9d0_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401ff9d0_p {
    unsigned char _pad_0[0x30];
    void** parent;  // 30  src: GUESS (low) (field of BGSDecalNode)
    unsigned char _pad_38[0x100];
    int decalCount;  // 138  src: GUESS (medium)
};
}

// Opaque_1401ff090_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ff090_entry;
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctorLocal {
    void* vt;
    void* p;
};
}
// Opaque_1401ff700_pt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ff700_pt;
namespace {
// Struct_1401ff700_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ff700_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x138];
    char isSkinned;  // 140  src: GUESS (low) (field of BGSDecalNode)
    unsigned char _pad_141[0x7];
};
static_assert(sizeof(Struct_1401ff700_node) == 0x148, "Struct_1401ff700_node layout");
}
extern "C" char DAT_1421a3e10[];
struct BGSDecalNode;
typedef void (*VFv)(void*);
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueRemoveDecal(void*, int, unsigned char);  // 1406691f0
extern "C" char BSTempEffect_RemoveDecal(void*, int);  // 1404a9be0
extern "C" char BSTempEffect_RemovePermanentDecal(void*, int);  // 1404a9c90
extern "C" void BGSDecalNode_RemoveDecal(BGSDecalNode*, void*);  // 140203480
extern "C" void* DAT_143242650;
namespace {
struct Ref23 {
    long long* p;
    ~Ref23() {
        if (p != 0) {
            if (_InterlockedExchangeAdd((long*)(p + 1), -1) == 1) ((VFv)((const NiRefObject_vtbl*)(*p))->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
// BGSDecalNode in sub_1401ff9d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
struct ShadowSceneNode;
extern "C" long DAT_1421a3df0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void BGSDecalNode_RemoveTempDecals(BGSDecalNode* p /* src: GUESS (low) */, void* x /* src: GUESS (low) */);  // 1402033b0
extern "C" void BSTArray_RemoveRange_02d90(void*, unsigned int, unsigned int);  // 140202d90
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void sub_140201c10(void*, char);
namespace {
struct Obj {
    void** vt;
    volatile long rc;
};
__forceinline void release(Obj* o /* src: GUESS (high) */) {
    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct It {
    char** p;
    __forceinline It(char** x /* src: GUESS (high) */) : p(x) {}
    __forceinline It(const It& o /* src: GUESS (high) */) : p(o.p) {}
    __forceinline ~It() {}
    __forceinline bool operator!=(const It& o /* src: GUESS (high) */) const { return o.p != p; }
};
struct PtrArr {
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline It begin() { return It(size == 0 ? 0 : data); }
    __forceinline It end() { return It(size == 0 ? 0 : data + size); }
    __forceinline void clear() {
        if (data) {
            unsigned n /* src: GUESS (medium) */ = size;
            if (n) {
                char** e /* src: GUESS (medium) */ = data;
                unsigned long long k /* src: GUESS (medium) */ = n;
                do {
                    release((Obj*)*e);
                    ++e;
                } while (--k);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
struct SpinGuard {
    volatile long* l;
    __forceinline SpinGuard(volatile long* p /* src: GUESS (high) */) : l(p) {
        while (_InterlockedCompareExchange(p, 1, 0) != 0) ((void (*)(unsigned long))Sleep)(0);
        _mm_mfence();
    }
    __forceinline ~SpinGuard() {
        *l = 0;
        _mm_mfence();
    }
};
}
struct NiNode;
extern "C" BGSDecalNode* BGSDecalManager_FindBGSDecalNode(void* self, NiNode* owner, char flag);  // 1401ff700
namespace {
// Struct_1401ffca0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ffca0_p {
    unsigned char _pad_0[0x128];
    char* decals;  // 128  src: GUESS (medium)
    unsigned char _pad_130[0x8];
    unsigned int decalCount;  // 138  src: GUESS (medium)
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_1401ffca0_p) == 0x140, "Struct_1401ffca0_p layout");
}
namespace {
// Struct_1401ffca0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ffca0_p_2 {
    unsigned char _pad_0[0x18];
    long long parentCell;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int effectID;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x28];
    unsigned char removeFlag;  // 54  src: GUESS (low)
    unsigned char _pad_55[0x3];
};
static_assert(sizeof(Struct_1401ffca0_p_2) == 0x58, "Struct_1401ffca0_p_2 layout");
}
extern "C" void BGSDecalManager_RemoveDecal(Struct_1401fee00* self, unsigned id, unsigned flag);  // 1401ff8e0
extern "C" char DAT_1431ecc20[];
namespace {
struct Ref {
    char* p;  // src: GUESS (medium) refcounted object pointer, refcount at +8
    Ref(char* x /* src: GUESS (medium) */) : p(x) {
        if (p) _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount);
    }
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
struct BSTempEffectSimpleDecal;
namespace {
// Struct_1401ffdf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ffdf0_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x48];
    int unk50;  // 50
    unsigned char _pad_54[0x1];
    char unk55;  // 55
    unsigned char _pad_56[0x2];
};
static_assert(sizeof(Struct_1401ffdf0_entry) == 0x58, "Struct_1401ffdf0_entry layout");
}
namespace {
// Struct_1401ffdf0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ffdf0_slot {
    void* entryArray;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401ffdf0_slot) == 0x18, "Struct_1401ffdf0_slot layout");
}
extern "C" char DAT_143331f40[];
extern "C" void BSGraphics_Renderer_Lock(void* renderer /* src: GUESS (medium) */);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(void* renderer /* src: GUESS (medium) */);  // 141009d10
extern "C" bool BSTempEffectSimpleDecal_FinalizeGeometry(BSTempEffectSimpleDecal* decal);  // 1404b1ec0
// 1404b1ec0
namespace {
struct LockRelease {
    ~LockRelease() {
        (*(volatile long*)&PendingDecalQueueProtect) = 0;
        _mm_mfence();
    }
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_140200010_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200010_child {
    unsigned char _pad_0[0x8];
    long refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x11C];
    void* decals;  // 128  src: GUESS (medium)
    unsigned char _pad_130[0x8];
    unsigned int count;  // 138  src: GUESS (low)
    unsigned char _pad_13C[0x4];
    char isExcludedFromSave;  // 140  src: GUESS (low)
    unsigned char _pad_141[0x7];
};
static_assert(sizeof(Struct_140200010_child) == 0x148, "Struct_140200010_child layout");
}
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned long long v, unsigned long long off, unsigned long long a3);  // 140639de0
extern "C" unsigned char BSTempEffectSimpleDecal_SaveDecal(void* a, BGSSaveGameBuffer* b);  // 1404b3e60
namespace {
struct RefHold {
    char* obj;  // src: GUESS (medium)
    RefHold(char* ptr /* src: GUESS (medium) */) : obj(ptr) {}
    ~RefHold() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}
namespace {
// Struct_1402003a0_task: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402003a0_task {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    char unk30;  // 30
    unsigned char _pad_31[0xF];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    int unk50;  // 50
    unsigned char _pad_54[0x1];
    char unk55;  // 55
    unsigned char _pad_56[0x2];
};
static_assert(sizeof(Struct_1402003a0_task) == 0x58, "Struct_1402003a0_task layout");
}
typedef unsigned long long u64;
typedef unsigned int u32;
extern "C" int DAT_142079210;
extern "C" void BSTArray_InsertAddRef(void* queue, BSTempEffectSimpleDecal* task);  // 140201ba0
extern "C" int sub_1404b3b70(void* task);
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, u64 idx, u32 tail, u32 n, u32 elemSize);  // 140ce0980
// 140ce0980
namespace {
struct TagScope_1402003a0 {
    unsigned* p;
    unsigned old;
    TagScope_1402003a0(unsigned v) : p(&core1_tlsAllocTag), old(*p) { *p = v; }
    ~TagScope_1402003a0() { *p = old; }
};
}
extern "C" void BGSDecalEmitter_Update(void* p /* src: GUESS (low) */);  // 140200bb0
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */) noexcept;  // 1415a743c
// 1415a743c
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct PtrMember {
    RefObj* p;
    __forceinline void Clear() {
        RefObj* c = p;  // src: GUESS (medium) refcounted object being released
        if (c) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&c->rc, -1) == 1)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
    __forceinline ~PtrMember() {
        RefObj* c = p;  // src: GUESS (medium) refcounted object being released
        if (c) {
            if (_InterlockedExchangeAdd(&c->rc, -1) == 1)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct Elem {
    unsigned int pad0;
    unsigned char flag;
    unsigned char pad1[11];
    PtrMember ref;

    __forceinline ~Elem() {
        ref.Clear();
    }
    static void operator delete(void* ptr /* src: GUESS (medium) */, size_t sz /* src: GUESS (medium) */) noexcept {
        operator_delete_sized(ptr, sz);
    }
};
}
// 140ce0980
namespace {
struct RefObj_1402009f0 {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x24];
    uint64_t unk30;  // 30
};

struct SmartPtr {
    RefObj_1402009f0* p;
    __forceinline SmartPtr(RefObj_1402009f0* ptr) : p(ptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

namespace {
// Struct_140200340_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140200340_data_objectReference {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200340_data_objectReference) == 0x1B, "Struct_140200340_data_objectReference layout");
}
extern "C" void BGSDecalManager_RemoveAllDecals(void* self, bool keepLive);  // 1401ff9d0
extern "C" void DecalCaster_DestroyInstances();  // 14105e2c0
extern "C" long long sub_1402021e0(void* p);
extern "C" void sub_140202140(void* p);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1421a3df8;
extern "C" char vtbl_1417e16e8[];
namespace {
// Struct_1401ff3d0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ff3d0_handle {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x11C];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short decalCount;              // 124  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ff3d0_handle) == 0x126, "Struct_1401ff3d0_handle layout");
}
// Opaque_1401ff3d0_slotArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ff3d0_slotArr;
struct BSTriShape;
struct MemoryManager;
extern "C" unsigned DAT_142079270;
extern "C" BGSDecalNode* BGSDecalNode_ctor_03170(void* self, void* a, char b);  // 140203170
extern "C" void BGSDecalManager_InitializeSkinnedDecal(void* self, void* entry, void* parent, BSTriShape* v5);  // 140200700
// 140200700
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope_1401ff3d0 {
    unsigned old;
    TagScope_1401ff3d0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1401ff3d0() { core1_tlsAllocTag = old; }
};
struct MMAlloc {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) noexcept {}
};
struct Rec : MMAlloc {
    char d[0x148];
    Rec(void* a, char b) { BGSDecalNode_ctor_03170(this, a, b); }
};
struct Ref_1401ff3d0 {
    char* p;
    Ref_1401ff3d0(char* x) : p(x) {
        if (p) _InterlockedIncrement((volatile long*)(p + 8));
    }
    ~Ref_1401ff3d0() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
struct IAlloc {
    virtual ~IAlloc() {}
};
struct Functor {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline Functor(const void* a) : vt(vtbl_1417e16e8), arr((void*)a) {}
};
}
namespace {
// Struct_1401ff5e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ff5e0_entry {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ff5e0_entry) == 0x38, "Struct_1401ff5e0_entry layout");
}
extern "C" void BGSDecalManager_UpdateSimpleDecals(void* self);  // 1402003a0
extern "C" void* BGSDecalManager_UpdateDecalEmitters(void* self);  // 1402005e0
struct BGSLoadGameBuffer;
typedef uint64_t u64;
typedef uint32_t u32;
typedef uint16_t u16;
typedef uint8_t u8;
extern "C" void BGSDecalManager_AddDecal(void* self, void* src, bool force, unsigned long long extra);  // 1401fef30
extern "C" void BSTempEffectSimpleDecal_LoadDecal(BGSLoadGameBuffer* a1, void* a2);  // 1404b4240
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" u32 DAT_14219e55c;
extern "C" u8 DAT_1420ced98[36];
namespace {

struct RefObj_140200160 {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr_140200160 {
    RefObj_140200160* p;
    __forceinline SmartPtr_140200160() : p(nullptr) {}
    __forceinline ~SmartPtr_140200160() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x, y, z;
};

struct Matrix33 {
    float m[9];
};

struct DecalData {
    Vec3 f00;
    Vec3 f0C;
    Vec3 f18;
    u32 f24;
    SmartPtr_140200160 sp28;
    u64 f30;
    u64 f38;
    u64 f40;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    Matrix33 f58;
    u64 f80;
    u32 f88;
    u64 f90;
    float f98;
    float f9C;
    float fA0;
    Vec3 fA4;
    u32 fB0;
    u32 fB4;
    u8 fB8;
    u8 fB9;
    u8 fBA;
    u8 fBB;
    u8 fBC;
    u8 fBD;
    u8 fBE;
    u8 fBF;
    u32 fC0;

    __forceinline DecalData() {
        float x = NiPoint3_ZERO;
        float y = g_HighProcessData_ctor_float;
        float z = g_HighProcessData_ctor_float_2;
        f00.x = x;
        f00.y = y;
        f00.z = z;
        f0C.x = x;
        f0C.y = y;
        f0C.z = z;
        f18.x = x;
        f18.y = y;
        f18.z = z;
        f24 = BSUntypedPointerHandle_16_10_hNull;
        f30 = 0;
        f38 = 0;
        f40 = 0;
        f48 = 0xFFFFFFFF;
        f4C = 0;
        f50 = 0;
        f54 = 0;
        f58 = *(const Matrix33*)NiMatrix3_IDENTITY;
        fB4 = 0x10000;
        f80 = 0;
        f88 = 0;
        *(u32*)&fB9 = 0;
        f90 = 0;
        fB8 = 1;
        f98 = 4.0f;
        f9C = 15.0f;
        fA0 = 16.0f;
        Vec3 one = {1.0f, 1.0f, 1.0f};
        fA4 = one;
        *(u16*)&fBD = 0;
        fB0 = 0;
        fBF = 0;
        fC0 = 0;
    }
};

}

// sub_140200340  name: BGSDecalManager::IsValidDecalImpact  // src: LE_MAP (?IsValidDecalImpact@BGSDecalManager@@SA_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool BGSDecalManager::IsValidDecalImpact(TESObjectREFR* self) {
    SKD_FN(140200340);
    bool isWater = self->IsWater();  // src: GUESS (high) (vslot 0x2a is IsWater)
    if (isWater == 0) {
        char ownerFormType = ((Struct_140200340_data_objectReference*)self->data.objectReference)->formType;  // src: GUESS (medium) (byte 0x1a of owner form is formType)
        if (ownerFormType == 0x2b || ownerFormType == 0x32) return false;
    }
    return isWater == 0;  // src: GUESS (low)
}

// sub_1401ff090  name: BGSDecalManager::AddDecalEmitter  // src: FO4_PDB (?AddDecalEmitter@BGSDecalManager@@QEAAXPEAVBGSDecalEmitter@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 3.8)
// sub_1401ff090: if a2 != 0, reserve an index in the array at a1+0x30 via sub_140ce0a20 and store a2 there.
void BGSDecalManager::AddDecalEmitter(void* entry__p) {
    SKD_FN(1401ff090);
    BGSDecalManager* self /* src: GUESS (medium) */ = this;
    Opaque_1401ff090_entry* entry /* src: GUESS (medium) */ = (Opaque_1401ff090_entry*)entry__p;
    if (!entry)
        return;
    try {
        BGSDecalManager* base = self;  // src: GUESS (medium)
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.p = &base->decalEmitters;
        // Reserve a slot in the array at +0x30; capacity is stored at +0x38.
        unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&base->decalEmitters.size, &allocator,  // reserved index
                                                                                base->decalEmitters.capacity, 8);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu) {
            void** items = (void**)base->decalEmitters.data;  // src: GUESS (medium)
            items[slot] = entry;
        }
    } catch (...) {
        throw;
    }
}

// sub_1401ff700  name: BGSDecalManager::FindBGSDecalNode  // src: FO4_PDB (?FindBGSDecalNode@BGSDecalManager@@QEAAPEAVBGSDecalNode@@PEAVNiNode@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 7.2)
// sub_1401ff700 (SkyrimSE.exe 1.7.104.0): scan node array (count u16 at +0x122, base at +0x118) for the first node whose vtbl[2]() == &DAT_1421a3e10, filtered by the byte at node+0x140 vs p3
BGSDecalNode* BGSDecalManager::FindBGSDecalNode(NiNode* parentNode /* src: GUESS (medium) */, char requireFlag /* src: GUESS (medium) */) {
    SKD_FN(1401ff700);
    void* unused /* src: GUESS (high) unused first argument */ = (void*)this;
    typedef void* (*fn_t)(void*);
    (void)unused;
    void** found = 0;  // src: GUESS (medium) result of the current scan step
    void** prevFound = 0;  // src: GUESS (medium) result carried from the previous child
    if (parentNode == 0) return nullptr;
    unsigned int idx = 0;  // src: GUESS (high) child loop index
    if (parentNode->children.freeIdx != 0) {
        do {
            // Stop once a match has been found on an earlier iteration.
            if (prevFound != 0) return (BGSDecalNode*)prevFound;
            Struct_1401ff700_node* node = (Struct_1401ff700_node*)((void***)*(void**)&parentNode->children.data)[idx];  // src: GUESS (high) child at current index
            found = prevFound;
            if (node != 0) {
                Opaque_1401ff700_pt* pt = (Opaque_1401ff700_pt*)((NiObject*)node)->GetRTTI();  // src: GUESS (medium) RTTI pointer from vtbl[2]; class: RECORDED (receiver seen in the original game)
                if ((char*)pt == g_BGSDecalManager_InitializeNonSkinnedDecal_data) {
                    found = (void**)node;
                    // Filter on the flag byte at +0x140 against requireFlag.
                    if (requireFlag == 0) {
                        if (node->isSkinned != 0) found = 0;
                    } else if (node->isSkinned == 0) {
                        found = 0;
                    }
                }
            }
            idx++;
            prevFound = found;
        } while (idx < parentNode->children.freeIdx);
    }
    return (BGSDecalNode*)found;  // src: GUESS (low)
}

// sub_1401ff8e0  name: BGSDecalManager::RemoveDecal  // src: LE_MAP (?RemoveDecal@BGSDecalManager@@QAE_NI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 3.1)
unsigned char BGSDecalManager::RemoveDecal(unsigned formId /* src: GUESS (medium) */, char useAltLookup /* src: GUESS (medium) */) {
    SKD_FN(1401ff8e0);
    // TaskQueue path: hand the request to the queue and report it as handled.
    if (TaskQueueInterface_ShouldUseTaskQueue() != 0) {
        TaskQueueInterface_QueueRemoveDecal(TaskQueueInterface_pInstance, formId, useAltLookup);
        return 0;
    }
    Ref23 handle;  // src: GUESS (medium)
    handle.p = 0;
    char found;  // src: GUESS (medium)
    if (useAltLookup == 0)
        found = BSTempEffect_RemoveDecal(&handle, formId);  // src: GUESS (low)
    else
        found = BSTempEffect_RemovePermanentDecal(&handle, formId);  // src: GUESS (low)
    if (found != 0 && handle.p != 0 && handle.p[0x2e] != 0) {
        BGSDecalNode_RemoveDecal((BGSDecalNode*)handle.p[0x2e], handle.p);
        return 1;
    }
    return 0;
}

// sub_1401ff9d0  name: BGSDecalManager::RemoveAllDecals  // src: FO4_PDB (?RemoveAllDecals@BGSDecalManager@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 7.0)
// sub_1401ff9d0 -- reset a queued-geometry batch: clear the counters (+0x04..+0x13); either detach every
// pending node's renderer (+0x48 list, node->+0x30 vfn 0x1c0) and drop the whole list, or (keepLive) only
// erase pending nodes that are not still referenced (+0x138), unregistering them from DAT_1420d68b0 first;
// then under the global spin lock DAT_1421a3df0 release the two secondary lists (+0x18, +0x60) and finally
// reset the sub-batch at +0x30 (tail call sub_140201c10).
// EH unwind map: spin-lock guard dtor sub_1401c6210.
void BGSDecalManager::RemoveAllDecals(bool keepLive /* src: GUESS (medium) */) {
    SKD_FN(1401ff9d0);
    Struct_1401fee00* self = (Struct_1401fee00*)this;
    self->unk04 = 0;
    self->unk08 = 0;
    self->simpleDecalCount = 0;
    self->skinnedDecalCount = 0;
    PtrArr& pend /* src: GUESS (medium) */ = *(PtrArr*)&self->decals;
    if (keepLive) {
        for (It it /* src: GUESS (medium) */ = pend.begin(); it != pend.end();) {
            BGSDecalNode* n /* src: GUESS (medium) */ = (BGSDecalNode*)*it.p;
            if (!n) goto next;
            if (n->parent) {
                BGSDecalNode_RemoveTempDecals((BGSDecalNode*)n, 0);
                if (((Struct_1401ff9d0_p*)(*it.p))->decalCount != 0) goto next;
                g_pMainShadowSceneNode->RemoveObject((NiNode*)*it.p, true, true);
                void** r /* src: GUESS (medium) */ = ((Struct_1401ff9d0_p*)(*it.p))->parent;
                ((NiNode*)r)->DetachChild2((NiAVObject*)(*it.p));  // retail rdx = the child (DetachChild)
            }
            unsigned idx /* src: GUESS (medium) */ = it.p - pend.data;
            BSTArray_RemoveRange_02d90(&pend, idx, 1);
            it.p = pend.size == 0 ? 0 : &pend.data[idx];
            continue;
        next:
            ++it.p;
        }
    } else {
        for (unsigned i /* src: GUESS (high) */ = 0; i < pend.size; ++i) {
            BGSDecalNode* n /* src: GUESS (medium) */ = (BGSDecalNode*)pend.data[i];
            if (n) {
                void** r /* src: GUESS (medium) */ = (void**)n->parent;
                if (r) ((NiNode*)r)->DetachChild2((NiAVObject*)n);  // retail rdx = the child (DetachChild)
            }
        }
        pend.clear();
    }
    {
        SpinGuard g /* src: GUESS (high) */ (&PendingDecalQueueProtect);
        ((PtrArr*)&self->pendingDecals)->clear();
        ((PtrArr*)&self->occlusionQueryDecals[0])->clear();
    }
    sub_140201c10(&self->decalEmitters, true);
}

// sub_1401ffc40  name: BGSDecalManager::RemoveAllDecalsFrom3D  // src: FO4_PDB (?RemoveAllDecalsFrom3D@BGSDecalManager@@QEAAXPEBVBSGeometry@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 11.1)
// sub_1401ffc40 -- pick owner (obj+0x30, or obj+0x128->+0x60 when obj+0x130 set), look it up, then register obj with it
void BGSDecalManager::RemoveAllDecalsFrom3D(BSGeometry* obj /* src: GUESS (medium) */) {
    SKD_FN(1401ffc40);
    Struct_1401fee00* self /* src: GUESS (high) */ = (Struct_1401fee00*)this;
    if (obj != 0) {
        char flag = 0;  // src: GUESS (low)
        NiNode* owner;  // src: GUESS (medium)
        // skin instance present -> use shader property path, otherwise the parent node
        if (obj->skinInstance == 0) {
            owner = obj->parent;
        } else {
            flag = 1;
            if (obj->shaderProperty == nullptr)
                owner = 0;
            else
                owner = (NiNode*)*(char**)&obj->shaderProperty->fadeNode;
        }
        if (owner != 0) {
            BGSDecalNode* e = BGSDecalManager_FindBGSDecalNode(self, owner, flag);  // src: GUESS (medium)
            if (e != 0) e->RemoveTempDecals((BSTriShape*)obj);
        }
    }
}

// sub_1401ffca0  name: BGSDecalManager::RemoveAllDecalsFromCell  // src: LE_MAP (?RemoveAllDecalsFromCell@BGSDecalManager@@QAEXPBVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ffca0: walk objects (back to front) and their child entries, dispatching to sub_1401ff8e0 on key match
void BGSDecalManager::RemoveAllDecalsFromCell(TESObjectCELL* key /* src: GUESS (medium) */) {
    SKD_FN(1401ffca0);
    Struct_1401fee00* self = (Struct_1401fee00*)this;
    unsigned count = self->decalCount;  // src: GUESS (medium)
    char** cur;  // src: GUESS (medium) iterator over the child array, walked back to front
    long long stop = 0;  // src: GUESS (medium) sentinel one slot before the array start
    if (count)
        cur = (char**)(&((unsigned long long*)self->decals)[count - 1]);
    else
        cur = 0;
    if (count) stop = (long long)self->decals - 8;
    if ((long long)cur != stop)
        do {
            Ref obj(*cur);  // src: GUESS (medium) object held for this iteration
            if (obj.p) {
                // flag at +0x140 gates the entry list
                if (!obj.p[0x140]) {
                    unsigned entryCount = ((Struct_1401ffca0_p*)obj.p)->decalCount;  // src: GUESS (medium)
                    if (entryCount) {
                        for (long long idx = (int)(entryCount - 1); idx >= 0; --idx)  // src: GUESS (medium)
                        {
                            Ref entry(((char**)((Struct_1401ffca0_p*)obj.p)->decals)[idx]);  // src: GUESS (medium)
                            if (entry.p) {
                                void* typeTag = ((NiObject*)entry.p)->GetRTTI();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                                // match only entries of the expected type whose key equals the argument
                                if (typeTag == BSTempEffectSimpleDecal_ms_RTTI && ((Struct_1401ffca0_p_2*)entry.p)->parentCell == (long long)key)
                                    BGSDecalManager_RemoveDecal(self, ((Struct_1401ffca0_p_2*)entry.p)->effectID, ((Struct_1401ffca0_p_2*)entry.p)->removeFlag);
                            }
                        }
                    }
                }
            }
            --cur;
        } while ((long long)cur != stop);
}

// sub_1401ffdf0  name: BGSDecalManager::FlushPendingSimpleDecals  // src: LE_MAP (?FlushPendingSimpleDecals@BGSDecalManager@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.3 above the next one)
// Spin-lock guarded release of a pointer array (ref-counted entries) at obj+0x18, count at +0x28.
void BGSDecalManager::FlushPendingSimpleDecals() {
    SKD_FN(1401ffdf0);
    BGSDecalManager* self /* src: GUESS (medium) */ = this;
    LockRelease rel;  // src: GUESS (medium) // RAII spin-lock release on every exit
    while (_InterlockedCompareExchange(&(*(volatile long*)&PendingDecalQueueProtect), 1, 0))
        Sleep(0);
    _mm_mfence();
    BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
    for (unsigned int idx = 0; idx < self->pendingSimpleDecals.size; idx = idx + 1) {  // src: GUESS (medium)
        char* entries = (char*)self->pendingSimpleDecals.data;  // src: GUESS (medium)
        BSTempEffectSimpleDecal* entry = (BSTempEffectSimpleDecal*)*(char**)(entries + 8 * idx);  // src: GUESS (medium)
        if (entry) {
            entry->Initialize();  // src: GUESS (confidence: low) (read off the code: vcall BSTempEffectSimpleDecal)
            if ((int)entry->state == 6)
                BSTempEffectSimpleDecal_FinalizeGeometry(entry);
            if (entry->validDecal)
                ++self->validSimpleDecalCount;
        }
    }
    Struct_1401ffdf0_slot* slot = (Struct_1401ffdf0_slot*)&self->pendingSimpleDecals;  // src: GUESS (medium) // address of the entry array pointer
    void** entryArray = (void**)slot->entryArray;  // src: GUESS (medium)
    if (entryArray) {
        unsigned int count = self->pendingSimpleDecals.size;  // src: GUESS (medium)
        if (count) {
            void** cursor = entryArray;  // src: GUESS (medium)
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                NiRefObject* obj = (NiRefObject*)*cursor;  // src: GUESS (medium)
                // drop one reference; release the entry when it was the last one
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                ++cursor;
                --remaining;
            } while (remaining);
        }
        ((void (*)(void* holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)(slot);
        slot->unk10 = 0;
    }
    BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
}

// sub_140200010  name: BGSDecalManager::SaveAllDecals  // src: LE_MAP (?SaveAllDecals@BGSDecalManager@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSDecalManager::SaveAllDecals(BGSSaveGameBuffer* target /* src: GUESS (medium) */) {
    SKD_FN(140200010);
    Struct_1401fee00* self /* src: GUESS (medium) */ = (Struct_1401fee00*)this;
    unsigned targetId = target->StartVariableSizedValue();  // src: GUESS (low)
    unsigned matchCount = 0;  // src: GUESS (medium)
    int count = self->decalCount;  // src: GUESS (medium)
    char** it = count ? (char**)((char*)self->decals + 8 * (unsigned)(count - 1)) : 0;  // src: GUESS (medium)
    char** rend = count ? (char**)((char*)self->decals - 8) : 0;  // src: GUESS (medium)
    while (it != rend) {
        Struct_140200010_child* child = (Struct_140200010_child*)*it;  // src: GUESS (medium)
        if (child)
            _InterlockedIncrement(&child->refCount);
        RefHold hold(((char*)child));  // src: GUESS (low)
        if (child && !child->isExcludedFromSave) {
            unsigned cnt = child->count;  // src: GUESS (medium)
            char** entry = cnt ? (char**)child->decals : 0;  // src: GUESS (medium)
            char** entryEnd = cnt ? ((char**)child->decals) + cnt : 0;  // src: GUESS (medium)
            for (; entry != entryEnd; ++entry) {
                if (*entry) {
                    if ((*(char* (**)(char*))(*(char**)*entry + 0x10))(*entry) == (char*)BSTempEffectSimpleDecal_ms_RTTI) {
                        if (!(*entry)[0x54] && !(*entry)[0x32] && BSTempEffectSimpleDecal_SaveDecal(*entry, target))
                            ++matchCount;
                    }
                }
            }
        }
        it -= 1;
    }
    return BGSSaveGameBuffer_WriteVariableSizedInt(target, matchCount, targetId, 0);
}

// sub_1402003a0  name: BGSDecalManager::UpdateSimpleDecals  // src: LE_MAP (?UpdateSimpleDecals@BGSDecalManager@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.8)
// locals: src: GUESS (confidence: low) (named from their use)
void BGSDecalManager::UpdateSimpleDecals() {
    SKD_FN(1402003a0);
    Struct_1401fee00* self = (Struct_1401fee00*)this;
    TagScope_1402003a0 guard(0x23);
    int removeCount = 1;  // src: GUESS (low) count of entries to drop from the tail
    // Spin-acquire the global task lock.
    while (_InterlockedCompareExchange(&(*(volatile long*)&PendingDecalQueueProtect), 1, 0)) Sleep(0);
    _mm_mfence();
    if (self->pendingDecalCount) {
        ((void (*)(void* lock))BSGraphics_Renderer_Lock)(BSGraphics_gRenderer);
        u64* cursor = self->pendingDecalCount ? (u64*)self->pendingDecals : nullptr;  // src: GUESS (medium) current task slot
        int budget = iMaxDecalsPerFrame_Display;  // src: GUESS (medium) per-pass step limit
        for (;;) {
            BSTempEffectSimpleDecal* task;  // src: GUESS (medium) task object at cursor
            do {
                u32 count = self->pendingDecalCount;  // src: GUESS (medium) live task count
                u64* end = count ? (u64*)(&((unsigned long long*)self->pendingDecals)[count]) : nullptr;
                if (cursor == end || !budget) {
                    ((void (*)(void* lock))BSGraphics_Renderer_Unlock)(BSGraphics_gRenderer);
                    goto done;
                }
                --budget;
                task = (BSTempEffectSimpleDecal*)*cursor;
            } while (!task);
            {
                // Dispatch on the task's state; each case either advances state or moves to the next slot.
                int state = task->state;  // src: GUESS (medium) task state machine
                if (state == 0) {
                    if (task->usesOcclusionQuery) {
                        task->state = 3;
                        BSTArray_InsertAddRef(&self->occlusionQueryDecals[0], task);
                    } else {
                    L35:
                        task->state = 5;
                    }
                    continue;
                }
                int d = state - 4;
                if (d == 0) {
                    if (sub_1404b3b70((void*)*cursor /* src: GUESS (low) */) != 2) {
                        if (task->occlusionQueryResult) goto L35;
                        task->state = 7;
                    }
                    ++cursor;
                    continue;
                }
                int stateOffsetOne = d - 1;
                if (stateOffsetOne == 0) {
                    ((BSTempEffect*)(*(void**)cursor))->Initialize();
                    goto L21;
                }
                int stateOffsetTwo = stateOffsetOne - 1;
                if (stateOffsetTwo == 0) {
                L21:
                    BSTempEffectSimpleDecal_FinalizeGeometry(task);
                    goto L22;
                }
                if (stateOffsetTwo != 1) {
                    ++cursor;
                    continue;
                }
            L22:
                // Finished task: bump the counter if flagged, then release its owner and remove it from the array.
                if (task->validDecal) ++*(int*)&self->simpleDecalCount;
                char* taskArr = (char*)self->pendingDecals;  // src: GUESS (medium) task pointer array
                long long index = ((char*)cursor - taskArr) >> 3;  // src: GUESS (medium) index of cursor in array
                if ((u32)self->pendingDecalCount - (u32)index == 1) removeCount = (u32)self->pendingDecalCount - (u32)index - 1;
                u64 offset = 8ull * (u32)index;  // src: GUESS (medium) byte offset of cursor
                NiRefObject* refObj = (NiRefObject*)*(volatile long**)(offset + taskArr);  // src: GUESS (medium) refcounted owner of task
                if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
                BSTArrayBase_MoveItems(&self->pendingDecalCount, (void*)self->pendingDecals, index, (u32)self->pendingDecalCount - removeCount, removeCount, 8);
                if ((self->pendingDecalCount)-- == 1)
                    cursor = nullptr;
                else
                    cursor = (u64*)(offset + (char*)self->pendingDecals);  // src: GUESS (low)
                removeCount = 1;
            }
        }
    }
done:
    // Release the global task lock.
    (*(volatile long*)&PendingDecalQueueProtect) = 0;
    _mm_mfence();
}

// sub_1402005e0  name: BGSDecalManager::UpdateDecalEmitters  // src: LE_MAP (?UpdateDecalEmitters@BGSDecalManager@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 5.6)
// Iterates self->array (+0x30, count +0x40); for each flagged element (+4) removes it, releases its refcount at +0x10, and frees it.
void* BGSDecalManager::UpdateDecalEmitters() {
    SKD_FN(1402005e0);
    Struct_1401fee00* self = (Struct_1401fee00*)this;
    Elem** iter = nullptr;  // src: GUESS (medium) current element cursor
    if (self->decalEmitterCount)
        iter = (Elem**)self->decalEmitters;
    Elem** endPtr;  // src: GUESS (medium) one past the last element
    for (;;) {
        unsigned int count = self->decalEmitterCount;  // src: GUESS (medium) current element count
        endPtr = count ? (Elem**)self->decalEmitters + count : nullptr;
        if (iter == endPtr)
            break;
        Elem* elem = *iter;  // src: GUESS (medium) element under the cursor
        if (elem) {
            BGSDecalEmitter_Update(elem);  // src: GUESS (low)
            if (elem->flag) {
                Elem** arrData = (Elem**)self->decalEmitters;  // src: GUESS (medium) array base
                unsigned int index = iter - arrData;  // src: GUESS (medium) index of removed element
                unsigned int curCount = self->decalEmitterCount;
                unsigned int remaining = curCount - index - 1;  // src: GUESS (low) tail length after removal
                unsigned int copyCount = 1;  // src: GUESS (low) elements shifted down
                if (remaining < 1)
                    copyCount = remaining;
                // Shift the tail down over the removed slot.
                ((void (*)(void* self /* src: GUESS (low) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */))BSTArrayBase_MoveItems)(&self->decalEmitterCount, arrData, index, curCount - copyCount, copyCount, 8);
                if (--self->decalEmitterCount == 0)
                    iter = nullptr;
                else
                    iter = (Elem**)self->decalEmitters + index;
                delete elem;  // src: GUESS (low)
            } else {
                ++iter;
            }
        }
    }
    return endPtr;  // src: GUESS (low)
}

// sub_1402009f0  name: BGSDecalManager::UpdateDecalNodeA  // src: LE_MAP (?UpdateDecalNodeA@BGSDecalManager@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sweeps up to 16 entries in the array at +0x48 and removes those with null at +0x30.
void BGSDecalManager::UpdateDecalNodeA() {
    SKD_FN(1402009f0);
    BGSDecalManager* self = this;
    unsigned int entryCount = self->decalNodes.size;  // src: GUESS (medium)
    if (!entryCount)
        return;

    unsigned int maxSweep = entryCount;  // src: GUESS (medium)
    if (entryCount > 0x10)
        maxSweep = 0x10;

    unsigned int sweepCursor = self->decalNodeARemoveIter;  // src: GUESS (medium)
    unsigned int sweepIter = 0;  // src: GUESS (high)
    do {
        unsigned int lastIdx = entryCount - 1;  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (medium)
        if (sweepCursor <= lastIdx)
            idx = sweepCursor;
        sweepCursor = idx;

        RefObj_1402009f0* entry = ((RefObj_1402009f0**)(self->decalNodes.data))[idx];  // src: GUESS (medium)
        if (entry->unk30 != 0) {
            ++sweepCursor;
        } else {
            // Entry is dead: release it and shift the tail down over it.
            unsigned int curCount = self->decalNodes.size;  // src: GUESS (low)
            unsigned int remaining = curCount - idx - 1;  // src: GUESS (medium)
            unsigned int moveCount = 1;  // src: GUESS (medium)
            if (remaining < 1)
                moveCount = remaining;
            {
                SmartPtr guard(entry);
            }
            unsigned int newCount = self->decalNodes.size;  // src: GUESS (medium)
            ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->decalNodes.size, self->decalNodes.data, sweepCursor, newCount - moveCount, moveCount, 8);
            --self->decalNodes.size;
            entryCount = lastIdx;
            if (lastIdx >= maxSweep)
                lastIdx = maxSweep;
            maxSweep = lastIdx;
        }
        ++sweepIter;
    } while (sweepIter < maxSweep);

    self->decalNodeARemoveIter = sweepCursor;
}

// sub_1401fee00  name: BGSDecalManager::ReleaseSharedStateAndSubObjects  // src: GUESS (confidence: low) (releases refcounted +0x78/+0x80 pointers, tears down sub-objects, clears a global; class unclear)
long long BGSDecalManager::ReleaseSharedStateAndSubObjects() {
    SKD_FN(1401fee00);
    Struct_1401fee00* self /* src: GUESS (high) */ = (Struct_1401fee00*)this;
    BGSDecalManager_RemoveAllDecals(self, false);
    DecalCaster_DestroyInstances();
    sub_140201c10(&self->decalEmitters, true);

    // Release the refcounted object at +0x80 (control block refcount at +8).
    BSShaderAccumulator* sharedAt80 = self->shaderAccumulator;  // src: GUESS (medium)
    if (sharedAt80) {
        self->shaderAccumulator = 0;
        if (_InterlockedExchangeAdd((volatile long*)sharedAt80 + 2, -1) == 1)
            sharedAt80->DeleteThis();
    }
    // Release the refcounted object at +0x78 the same way.
    NiCamera* sharedAt78 = self->camera;  // src: GUESS (medium)
    if (sharedAt78) {
        self->camera = 0;
        if (_InterlockedExchangeAdd((volatile long*)sharedAt78 + 2, -1) == 1)
            sharedAt78->DeleteThis();
    }
    // Second pass: drop the references again if they are still set.
    BSShaderAccumulator* sharedAt80Again = self->shaderAccumulator;  // src: GUESS (low)
    if (sharedAt80Again && _InterlockedExchangeAdd((volatile long*)sharedAt80Again + 2, -1) == 1)
        sharedAt80Again->DeleteThis();
    NiCamera* sharedAt78Again = self->camera;  // src: GUESS (low)
    if (sharedAt78Again && _InterlockedExchangeAdd((volatile long*)sharedAt78Again + 2, -1) == 1)
        sharedAt78Again->DeleteThis();

    sub_1402021e0(&self->occlusionQueryDecals[0]);
    sub_140202140(&self->decals);

    if (self->decalEmitters) {
        BSTArrayHeapAllocator_Deallocate(&self->decalEmitters);
        self->decalEmitterCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->decalEmitterCount);
    BSTArrayHeapAllocator_dtor(&self->decalEmitters);

    s64 released = sub_1402021e0(&self->pendingDecals);  // src: GUESS (low)
    BGSDecalManager_pInstance = 0;
    return released;  // src: GUESS (low)
}

// sub_1401ff3d0  name: BGSDecalManager::FindOrCreateHandleRecord  // src: GUESS (confidence: low) (searches owner's ext list for matching entry, else allocates Rec, registers in self's array, then pr)
// sub_1401ff3d0: find-or-create the handle record for an entry, register it, then process it
char BGSDecalManager::FindOrCreateHandleRecord(Struct_1401ff3d0* decalEntry /* src: GUESS (medium) */) {
    SKD_FN(1401ff3d0);
    Struct_1401fee00* self = (Struct_1401fee00*)this;
    NiObject* obj = decalEntry->unk28;  // src: GUESS (low)
    BSTriShape* owner = obj->AsTriShape();  // src: GUESS (medium)
    BSShaderProperty* ext = 0;  // src: GUESS (low)
    BSFadeNode* list = 0;  // src: GUESS (medium)
    if (owner) {
        ext = owner->shaderProperty;
        if (ext) list = ext->fadeNode;
    }
    Struct_1401ff3d0_handle* handle = 0;  // src: GUESS (medium)
    if (list) {
        unsigned i = 0;  // src: GUESS (medium)
        if (list->children.freeIdx) {
            do {
                if (handle) break;
                char* entry = ((char**)list->children.data)[i];  // src: GUESS (high)
                if (entry) {
                    if (((NiObject*)entry)->GetRTTI() == g_BGSDecalManager_InitializeNonSkinnedDecal_data) {
                        handle = (Struct_1401ff3d0_handle*)entry;
                        if (!entry[0x140]) handle = 0;
                    }
                }
                ++i;
            } while (i < list->children.freeIdx);
        }
    }
    if (!handle) {
        // no existing record matched: allocate a new one and register it in self's array
        Rec* rec = new Rec(((char*)list), 1);  // src: GUESS (medium)
        handle = (Struct_1401ff3d0_handle*)rec;
        Ref_1401ff3d0 local(((char*)handle));
        unsigned idx;  // src: GUESS (medium)
        {
            Functor functor((char*)&self->decals);  // src: GUESS (medium)
            idx = BSTArrayBase_AddUninitialized(&self->decalCount, &functor, self->unk50, 8);
        }
        Opaque_1401ff3d0_slotArr* slotArr = (Opaque_1401ff3d0_slotArr*)self->decals;  // src: GUESS (medium)
        ((char**)slotArr)[idx] = (char*)handle;
        if (handle) _InterlockedIncrement((volatile long*)&handle->refCount);
        ((char**)slotArr)[idx] = (char*)handle;
    }
    if (handle->decalCount >= uMaxSkinDecalPerActor_Decals)
        return 0;
    {
        TagScope_1401ff3d0 tag(0x23);  // src: GUESS (low)
        BGSDecalManager_InitializeSkinnedDecal(self, decalEntry, handle, owner);
    }
    return 1;
}

// sub_1401ff5e0  name: BGSDecalManager::ProcessDeferredReleases  // src: GUESS (confidence: low) (called from Main::Update; walks a refcounted pointer array, releases entries whose flag at +0x30 is )
// sub_1401ff5e0: trims/rotates the pointer array at +0x48 (count +0x58, cursor +0x88), releasing refcounted entries.
void* BGSDecalManager::ProcessDeferredReleases() {
    SKD_FN(1401ff5e0);
    Struct_1401fee00* self /* src: GUESS (high) */ = (Struct_1401fee00*)this;
    void* ret;  // src: GUESS (low)
    unsigned int count, limit, cursor, iter, newCount, clampedCursor, moveCount;  // src: GUESS (medium)
    NiRefObject* entry;  // src: GUESS (medium)
    *(long long*)&self->unk04 = 0;
    BGSDecalManager_UpdateSimpleDecals(self);
    ret = BGSDecalManager_UpdateDecalEmitters(self);  // src: GUESS (low)
    count = self->decalCount;
    if (count) {
        limit = self->decalCount;
        if (count > 0x10)
            limit = 0x10;
        cursor = self->unk88;
        iter = 0;
        do {
            newCount = count - 1;
            clampedCursor = 0;
            // keep the saved cursor inside the array after entries were removed
            if (cursor <= count - 1)
                clampedCursor = cursor;
            cursor = clampedCursor;
            ret = self->decals;
            entry = (NiRefObject*)((void**)ret)[cursor];
            if (((Struct_1401ff5e0_entry*)entry)->parent) {
                cursor++;
            } else {
                moveCount = 1;
                unsigned int remaining = self->decalCount - cursor - 1;  // src: GUESS (medium)
                if (remaining < moveCount)
                    moveCount = remaining;
                // drop our reference; release the entry when it was the last one
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->decalCount, self->decals, cursor,
                                                                                                                            self->decalCount - moveCount, moveCount, 8);
                --self->decalCount;
                count = newCount;
                if (newCount >= limit)
                    newCount = limit;
                limit = newCount;
            }
            iter++;
        } while (iter < limit);
        self->unk88 = cursor;
    }
    return ret;  // src: GUESS (low)
}

// sub_140200160  name: BGSDecalManager::LoadDecalsFromLoadBuffer  // src: GUESS (confidence: medium) (reads a var count from load buffer loadBuffer, loops reading a decal record and submitting each to decalManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140200160: iterates over pending decals on loadBuffer, populates a decal data struct, and submits each to decalManager.
void BGSDecalManager::BGSDecalManager_LoadDecalsFromLoadBuffer(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(140200160);
    Struct_1401fee00* decalManager = (Struct_1401fee00*)this;
    unsigned count = loadBuffer->ReadVarCount();
    if (count) {
        u64 i = count;
        do {
            DecalData data;
            BSTempEffectSimpleDecal_LoadDecal(loadBuffer, &data);
            BGSDecalManager_AddDecal(decalManager, &data, true, 0);
            --i;
        } while (i);
    }
}
