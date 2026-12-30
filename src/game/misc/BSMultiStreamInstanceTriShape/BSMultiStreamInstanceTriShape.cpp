// BSMultiStreamInstanceTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiStreamInstanceTriShape.h
#include "types/IRendererResourceManager.h"
#include "types/NiCamera.h"
#include "types/BSMultiBoundShape.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/ScrapHeap.h"
#include "types/BSShaderResourceManager.h"
#include "types/BSGeometry.h"
#include "types/NiCullingProcess.h"
#include <emmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue_el.h"

namespace {
// Struct_TriShape_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TriShape_this {
    unsigned char _pad_0[0x150];
    signed char unk150;  // 150
};
}

namespace {
// Struct_140fe3940_instance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe3940_instance {
    unsigned char _pad_0[0x50];
    signed char instanceHit;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140fe3940_instance) == 0x51, "Struct_140fe3940_instance layout");
}

namespace {
// Struct_140fe2380_groupArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe2380_groupArray {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fe2380_groupArray) == 0x18, "Struct_140fe2380_groupArray layout");
}

namespace {
// Struct_140fe2570_instanceGroupsArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe2570_instanceGroupsArray {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fe2570_instanceGroupsArray) == 0x18, "Struct_140fe2570_instanceGroupsArray layout");
}

namespace {
// Struct_140fe3940_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe3940_blk {
    unsigned char _pad_0[0x10];
    unsigned char farPlane[0x10];  // +10  src: GUESS (medium)
    unsigned char unk20[0x10];  // +20
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50[0x10];  // +50
    int activePlanes;                          // 60  src: GUESS (medium)
    int basePlaneStates;                          // 64  src: GUESS (medium)
    long long unk68;                    // 68
};
static_assert(sizeof(Struct_140fe3940_blk) == 0x70, "Struct_140fe3940_blk layout");
}

// Opaque_140fe3940_planeResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe3940_planeResult;

namespace {
// Struct_140fe37a0_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe37a0_group {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* instanceBuffer;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe37a0_group) == 0x48, "Struct_140fe37a0_group layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a6d408[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
struct NiCloningProcess;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" long long BSTriShape_CopyMembers(BSTriShape* self, BSTriShape* dst, NiCloningProcess* ctx);  // 140ef1ba0
extern "C" BSTriShape* BSTriShape_ctor_f2250(BSTriShape* self);  // 140ef2250
extern "C" void BSTriShape_dtor_f2290(void* self);  // 140ef2290
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct BaseTriShape {
    char pad[0x160];
    __forceinline BaseTriShape() {
        BSTriShape_ctor_f2250((BSTriShape*)this);
    }
    __forceinline ~BaseTriShape() {
        BSTriShape_dtor_f2290(this);
    }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrHead {
    char pad[0x8];
    __forceinline ArrHead() {
        BSTArrayBase_ctor((char*)this);
    }
};

struct ArrMember : ArrAlloc {
    ArrHead head;
    __forceinline ArrMember() : ArrAlloc(), head() {}
};

// apart from TriShape so that the vtable is there before the array is built, as in the original
struct TriShapeStart : BaseTriShape {
    __forceinline TriShapeStart() { *(void**)this = vtbl_141a6d408; }
    __forceinline ~TriShapeStart() {}
};

struct TriShape : TriShapeStart {
    ArrMember arr;
    uint64_t f178;
    uint64_t f180;
    uint64_t f188;
    uint64_t f190;
    uint32_t f198;
    uint32_t f19c;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline TriShape() {
        f178 = 0;
        f188 = 0;
        f190 = 0;
        f198 = 0;
        ((Struct_TriShape_this*)this)->unk150 = 0xA;
    }
};

}
extern "C" char DAT_141a6d408[];
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" char DAT_1420cedf4;
extern "C" char* DAT_14331d7c0;
namespace {
struct DtorA {
    char d[4];
    ~DtorA() { NiCloningProcess_TableType_NiObject_NiObject_dtor(d); }
};
struct DtorB {
    char d[4];
    ~DtorB() { BSTArrayBase_ClearAndDeallocate(d); }
};
#pragma pack(push, 1)
struct Out {
    char v7[8];
    DtorA v8;
    long long v9;
    int v10;
    void* v11;
    char p0[8];
    long long v12;
    char p1[8];
    DtorB v13;
    long long v14;
    int v15;
    void* v16;
    char p2[8];
    long long v17;
    int v18;
    char v19;
    char p3[3];
    int v20;
    int v21;
    int v22;
};
#pragma pack(pop)
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
typedef uint64_t u64;
extern "C" unsigned char DAT_1420cf758;
extern "C" volatile long DAT_14332e210;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_141b5be98;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSMultiStreamInstanceTriShape_AddGroupQueued_e3320(BSMultiStreamInstanceTriShape* self, unsigned count, void* data, unsigned stride, void* a2, float f);  // 140fe3320
namespace {
struct LockGuard {
    __forceinline ~LockGuard() {
        if (BSMultiStreamInstanceTriShape_bQueuedGroupAttach) {
            BSMultiStreamInstanceTriShape_AddGroupLock = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" volatile long DAT_14331c620;
extern "C" char DAT_1417fffb8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* NiPlane_ctor_f74a0(void* out, float* normal, float* point);  // 140ef74a0
namespace {
// Struct_140fe2710_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe2710_item {
    unsigned char _pad_0[0x48];
    unsigned int triangleCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isVisible;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140fe2710_item) == 0x58, "Struct_140fe2710_item layout");
}
struct IAllocatorFunctor;
extern "C" void* BSMultiBoundShape_ctor(char* self);  // 140fe4fb0
extern "C" float Float16ToFloat32(unsigned short h);  // 140fde8b0
extern "C" char vtbl_1418000e0[];
extern "C" char vtbl_1417e16e8[];
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
namespace {

struct BoundItem {
    void* vtbl;
    char pad08[0x14];
    float centerX;
    float centerY;
    float centerZ;
    float pad28;
    float halfX;
    float halfY;
    float halfZ;
    char pad38[0x08];
    void* buf;
    unsigned int val48;
    unsigned int val4c;
    unsigned char flag50;
    char pad51[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BoundItem(float cx, float cy, float cz,
                            float hx, float hy, float hz,
                            unsigned int v48, unsigned int a2,
                            unsigned short* a3, int a4) {
        BSMultiBoundShape_ctor((char*)this);
        this->vtbl = vtbl_1418000e0;
        this->centerX = cx;
        this->centerY = cy;
        this->centerZ = cz;
        this->halfX = hx;
        this->halfY = hy;
        this->halfZ = hz;
        this->val48 = v48;
        this->val4c = a2;
        this->flag50 = 1;
        void* mgr = (*(void**)&IRendererResourceManager_pInstance);
        typedef void*(__fastcall * FnF0)(void*, unsigned int, unsigned short*, void*);
        FnF0 fn = ((FnF0)(*(const BSShaderResourceManager_vtbl**)mgr)->CreateSkinPartitionBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
        this->buf = fn(mgr, (a2 * (unsigned int)a4) * 2u, a3, nullptr);
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        if (_InterlockedCompareExchange(l, 1, 0) != 0) {
            do {
                Sleep(0);
            } while (_InterlockedCompareExchange(l, 1, 0) != 0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        *lock = 0;
        _mm_mfence();
    }
};

struct PtrArray {
    BoundItem** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

}
namespace {
// Struct_140fe3b80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe3b80_obj {
    unsigned char _pad_0[0x160];
    unsigned char instanceGroups[0x38];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSMultiStreamInstanceTriShape)
    unsigned int activeGroupCount;                // 198  src: GUESS (low) (field of BSMultiStreamInstanceTriShape)
};
static_assert(sizeof(Struct_140fe3b80_obj) == 0x19C, "Struct_140fe3b80_obj layout");
}
namespace {
// Struct_140fe3b80_ptrArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe3b80_ptrArray {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fe3b80_ptrArray) == 0x18, "Struct_140fe3b80_ptrArray layout");
}
namespace {
// Struct_140fe3b80_indexArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe3b80_indexArray {
    void* indices;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe3b80_indexArray) == 0x18, "Struct_140fe3b80_indexArray layout");
}
namespace {
// Struct_140fe3b80_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe3b80_rec {
    void* shape;                        // 00  src: GUESS (medium)
    void* group;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe3b80_rec) == 0x10, "Struct_140fe3b80_rec layout");
}
namespace {
struct IAllocatorFunctor_140fe3b80 {
    void* vtbl;
    void* alloc;
};
}
extern "C" unsigned DAT_14332e208;
extern "C" char* DAT_14332e1f8;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* vtbl_1417fffb8[];
namespace {

struct Elem {
    void* vftable;
    char pad[0x38];
    void* resource;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }

    __forceinline ~Elem() {
        void* mgr = (*(void**)&IRendererResourceManager_pInstance);
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)mgr)->DestroySkinPartitionBuffer)(mgr, resource);  // class: GUESS (confidence: medium) (read, not recorded)
        vftable = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};

struct ArrayAlloc {
    void* data;
    uint32_t cap;
    uint32_t pad;

    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;

    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct BSTArrayMember : ArrayAlloc, ArrayBase {
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }

    __forceinline ~BSTArrayMember() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct BaseShape {
    void* vftable;
    char pad[0x158];

    __forceinline ~BaseShape() {
        BSTriShape_dtor_f2290(this);
    }
};

struct BSMultiStreamInstanceTriShape_140fe4280 : BaseShape {
    BSTArrayMember arr;
    char tail[0x28];

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }

    __forceinline ~BSMultiStreamInstanceTriShape_140fe4280() {
        vftable = ((void**)vtbl_141a6d408);
        for (uint32_t i = 0; i < arr.size; ++i) {
            Elem* e = ((Elem**)arr.data)[i];
            if (e) {
                delete e;
            }
        }
        arr.Clear();
    }
};

}

// sub_140fe21f0  name: BSMultiStreamInstanceTriShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// BSMultiStreamInstanceTriShape::CreateClone (allocates 0x1A0, constructs, calls CopyMembers)
NiObject* BSMultiStreamInstanceTriShape::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140fe21f0);
    TagScope scope(0x3d);  // src: GUESS (low) RAII tag save/restore around allocation
    TriShape* clone = new TriShape();  // src: GUESS (medium) new 0x1A0 clone object
    BSTriShape_CopyMembers(this, (BSTriShape*)clone, (NiCloningProcess*)cloningProcess);
    ((BSMultiStreamInstanceTriShape*)clone)->meshTriCount = this->meshTriCount;
    ((BSMultiStreamInstanceTriShape*)clone)->maxInstancesPerGroup = this->maxInstancesPerGroup;
    ((BSMultiStreamInstanceTriShape*)clone)->renderDistance = this->renderDistance;
    return (NiObject*)(clone);
}

// sub_140fe2380  name: BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape  // src: FO4_PDB (order: between 140fe2330 and 140fe2410; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 108, here 124)
// sub_140fe2380: BSMultiStreamInstanceTriShape ctor; runs base ctor, sets vptr, inits members, returns this.
char* BSMultiStreamInstanceTriShape::Construct_140fe2380() {
    SKD_FN(140fe2380);
    try {
        this->Construct_140ef2250();
        (*(void**)this) = BSMultiStreamInstanceTriShape_vftable;
        // instanceGroups sub-object (BSTArray); sub-calls take the raw address
        Struct_140fe2380_groupArray* groupArray = (Struct_140fe2380_groupArray*)(&this->instanceGroups);  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)groupArray);
        BSTArrayBase_ctor((char*)&groupArray->arraySize);
        // 0x178 and 0x190 are cleared as 8-byte pointers; their header types are 4-byte, so keep raw writes
        *(void**)(reinterpret_cast<char*>(this) + 0x178) = 0;
        this->groupAlloc = 0;
        *(void**)(reinterpret_cast<char*>(this) + 0x190) = 0;
        this->activeGroupCount = 0;
        this->type = 0x0A;
        return reinterpret_cast<char*>(this);
    } catch (...) {
        throw;
    }
}

// sub_140fe2410  name: BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape  // src: FO4_PDB (order: between 140fe21f0 and 140fe2710; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 370, here 331)
// BSMultiStreamInstanceTriShape ctor: base init, member init, vtable call at +0x108, returns this.
BSMultiStreamInstanceTriShape* BSMultiStreamInstanceTriShape::Construct_140fe2410(BSTriShape* source /* src: GUESS (low) */, unsigned int instanceFlags /* src: GUESS (low) */) {
    SKD_FN(140fe2410);
    Out o;
    this->Construct_140ef2250();
    (*(void**)this) = BSMultiStreamInstanceTriShape_vftable;
    BSTArrayHeapAllocator_ctor((char*)&this->instanceGroups);
    BSTArrayBase_ctor((char*)&this->instanceGroups.size);
    *(int*)&this->renderDistance = 0;
    this->groupAlloc = nullptr;
    o.v9 = 0;
    o.v10 = 0;
    o.v11 = g_TESBoundObject_Clone3D_77e20_data_2;
    o.v12 = 0;
    o.v14 = 0;
    o.v15 = 0;
    o.v16 = g_TESBoundObject_Clone3D_77e20_data;
    o.v17 = 0;
    o.v18 = g_TES_ctor_int_3;
    o.v19 = g_TESBoundObject_Clone3D_77e20_flag;
    o.v22 = 0x3F800000;
    o.v21 = 0x3F800000;
    o.v20 = 0x3F800000;
    source->CopyMembers(this, (NiCloningProcess*)o.v7);
    *(unsigned long long*)&this->vertexDesc |= 0x8000000000000080ULL;
    this->type = 0x0A;
    // vtable slot 0x21 of the global manager object, not of this
    this->maxInstancesPerGroup =
        ((int (*)(void*, void*, unsigned int))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->UpdateIndexBufferForInstancing)(IRendererResourceManager_pInstance, this, instanceFlags);
    return this;
}

// sub_140fe2570  name: BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape  // src: FO4_PDB (order: between 140fe2410 and 140fe2710; position, no other candidate close, 1 direct neighbour paired; FO4 size 146, here 148)
// BSMultiStreamInstanceTriShape ctor: base init, vtable, members, virtual-call result store.
BSMultiStreamInstanceTriShape* BSMultiStreamInstanceTriShape::Construct_140fe2570(long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, unsigned int arg5 /* src: GUESS (low) */, unsigned int arg6 /* src: GUESS (low) */) {
    SKD_FN(140fe2570);
    try {
        this->Construct_140ef2200(arg2, arg3, arg4, arg5);
        (*(void**)this) = BSMultiStreamInstanceTriShape_vftable;
        // instanceGroups array sub-object at +0x160; sub-calls take raw char*
        Struct_140fe2570_instanceGroupsArray* instanceGroupsArray = (Struct_140fe2570_instanceGroupsArray*)&this->instanceGroups;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)instanceGroupsArray);
        BSTArrayBase_ctor((char*)&instanceGroupsArray->arraySize);
        // renderDistance (float at +0x180) is zeroed with an integer store
        *(unsigned int*)&this->renderDistance = 0;
        this->groupAlloc = nullptr;
        this->type = 0xA;
        // result of the virtual call (slot 0x21) is stored as the max instances per group
        this->maxInstancesPerGroup = (*(int (**)(void*, char*, unsigned int))(*(char**)(*(void**)&IRendererResourceManager_pInstance) + 0x108))(IRendererResourceManager_pInstance, (char*)this, arg6);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140fe2750  name: BSMultiStreamInstanceTriShape::BeginAddingInstances  // src: COMMONLIB (vtable slot 0x38: void BeginAddingInstances(std::uint32_t a_numFloatsPerInstance) override)
void BSMultiStreamInstanceTriShape::BeginAddingInstances(uint32_t numFloatsPerInstance /* src: COMMONLIB (vtable 038 BeginAddingInstances) */) {
    SKD_FN(140fe2750);
    this->instanceSize = numFloatsPerInstance;
    this->instanceCount = 0;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (memory manager's heap singleton)
    u64* allocation = scrapHeap->Allocate(0x40000u, 8u);  // src: GUESS (medium) (ScrapHeap::Allocate result, stored as group allocation)
    this->groupAlloc = allocation;
    return;  // src: GUESS (low)
}

// sub_140fe27c0  name: BSMultiStreamInstanceTriShape::AddInstances  // src: COMMONLIB (vtable slot 0x39: void AddInstances(std::uint32_t a_numFloatsPerInstance, std::uint16_t& a_instanceData) override)
// sub_140fe27c0: append instance stream data with inline memcpy_s validation
void BSMultiStreamInstanceTriShape::AddInstances(uint32_t numInstances /* src: GUESS (medium) */, void* instanceData /* src: GUESS (medium) */) {
    SKD_FN(140fe27c0);
    uint32_t instanceStride = this->instanceSize;  // src: GUESS (medium)
    uint32_t curInstanceCount = this->instanceCount;  // src: GUESS (medium)
    char* base = (char*)this->groupAlloc;  // src: GUESS (medium)

    uint32_t curOffsetElems = curInstanceCount * instanceStride;  // src: GUESS (medium)
    uint32_t copyBytes32 = numInstances * instanceStride * 2;  // src: GUESS (medium)
    size_t copyBytes = copyBytes32;  // src: GUESS (medium)
    u64 byteOffset = (uint64_t)curOffsetElems * 2;  // src: GUESS (medium)
    char* dst = base + byteOffset;  // src: GUESS (medium)

    // Bounds check against the 0x40000-byte instance buffer before copying
    if ((uint64_t)copyBytes32 + byteOffset < 0x40000) {
        int remBytes32 = (0x20000 - (int)curOffsetElems) * 2;  // src: GUESS (low)
        size_t remBytes = (size_t)(int64_t)remBytes32;  // src: GUESS (low)
        if (copyBytes32 != 0) {
            if (!dst) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else if (instanceData && remBytes >= copyBytes) {
                memcpy(dst, instanceData, copyBytes);
            } else {
                memset(dst, 0, remBytes);
                if (!instanceData) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                } else if (remBytes < copyBytes) {
                    *_errno() = 0x22;
                    _invalid_parameter_noinfo();
                }
            }
        }
        this->instanceCount += numInstances;
    }
}

// sub_140fe28b0  name: BSMultiStreamInstanceTriShape::DoneAddingInstances  // src: COMMONLIB (vtable slot 0x3a: void DoneAddingInstances(BSTArray<std::uint32_t>& a_instances) override)
// Lock-guarded BSTArray-style resize and per-chunk fill of a1's 16-bit buffer, then heap release.
void BSMultiStreamInstanceTriShape::DoneAddingInstances(void* instances__p /* src: GUESS (medium) */) {
    SKD_FN(140fe28b0);
    clib::BSTArray<void>* instances = (clib::BSTArray<void>*)instances__p;
    LockGuard guard;
    unsigned totalInstances;  // src: GUESS (high)
    unsigned capacity;  // src: GUESS (high)
    unsigned requiredCapacity;  // src: GUESS (high)
    unsigned groupStart;  // src: GUESS (high)
    unsigned groupSize;  // src: GUESS (high)
    unsigned remaining;  // src: GUESS (high)
    u64 instanceData;  // src: GUESS (medium)
    int groupIndex;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    ScrapHeap* heap;  // src: GUESS (high)
    void* allocArgs[2];  // src: GUESS (medium)
    void* growArgs[3];  // src: GUESS (medium)

    // spin-lock acquire, only when the global lock-enable flag is set
    if (BSMultiStreamInstanceTriShape_bQueuedGroupAttach) {
        while (_InterlockedCompareExchange(&BSMultiStreamInstanceTriShape_AddGroupLock, 1, 0))
            Sleep(0);
        _mm_mfence();
    }
    totalInstances = this->instanceCount;
    capacity = instances->capacity;
    requiredCapacity = totalInstances / this->maxInstancesPerGroup + instances->size;
    if (requiredCapacity > capacity) {
        growArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        growArgs[1] = instances;
        BSTArrayBase_SetAllocSize(&instances->size, (void***)growArgs, capacity, requiredCapacity, 4);
        totalInstances = this->instanceCount;
    }
    groupStart = 0;
    if (totalInstances) {
        groupSize = this->maxInstancesPerGroup;
        do {
            remaining = totalInstances - groupStart;
            if (remaining < groupSize)
                groupSize = remaining;
            instanceData = (u64)this->groupAlloc + 2ULL * groupStart * this->instanceSize;
            if (BSMultiStreamInstanceTriShape_bQueuedGroupAttach) {
                BSMultiStreamInstanceTriShape_AddGroupQueued_e3320(this, groupSize, (void*)instanceData, this->instanceSize, instances, kFloat_30);
            } else {
                groupIndex = this->AddGroup(groupSize, (void*)instanceData, this->instanceSize, kFloat_30);
                allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocArgs[1] = instances;
                slot = BSTArrayBase_AddUninitialized(&instances->size, allocArgs, instances->capacity, 4);
                allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu)
                    ((int*)(*(char**)instances))[slot] = groupIndex;
            }
            groupSize = this->maxInstancesPerGroup;
            groupStart += groupSize;
            totalInstances = this->instanceCount;
        } while (groupStart < totalInstances);
    }
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    heap->Deallocate((u64)this->groupAlloc);
    this->groupAlloc = nullptr;
}

// sub_140fe37a0  name: BSMultiStreamInstanceTriShape::RemoveGroup  // src: COMMONLIB (vtable slot 0x3d: void RemoveGroup(std::uint32_t a_numInstance) override)
long long BSMultiStreamInstanceTriShape::RemoveGroup_140fe37a0(unsigned int numInstance /* src: GUESS (high) */) {
    SKD_FN(140fe37a0);
    // spin lock around the instance group table
    while (_InterlockedCompareExchange(&BSMultiStreamInstanceTriShape_AddGroupLock, 1, 0))
        Sleep(0);
    _mm_mfence();
    if (numInstance < this->instanceGroups.size) {
        size_t groupOffset = 8 * (size_t)numInstance;  // src: GUESS (medium)
        Struct_140fe37a0_group* group = (Struct_140fe37a0_group*)*(char**)((char*)this->instanceGroups.data + groupOffset);  // src: GUESS (medium)
        if (group) {
            BSShaderResourceManager* manager = (BSShaderResourceManager*)(*(void**)&IRendererResourceManager_pInstance);  // src: GUESS (medium)
            ((void (*)(void*, void*))(*(const BSShaderResourceManager_vtbl**)(manager))->DestroySkinPartitionBuffer)(manager, group->instanceBuffer);  // class: RECORDED (receiver seen in the original game)
            group->vtbl = NiRefObject_vftable;
            _InterlockedDecrement(&NiRefObject_ms_uiObjects);
            operator_delete_sized(group, 0x58);
        }
        *(void**)((char*)this->instanceGroups.data + groupOffset) = 0;
        --this->activeGroupCount;
    }
    BSMultiStreamInstanceTriShape_AddGroupLock = 0;
    _mm_mfence();
    return 0;
}

// sub_140fe3940  name: BSMultiStreamInstanceTriShape::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140fe3940: BSMultiStreamInstanceTriShape culling pre-pass (a1 = shape, a2 = culling process, a3 = flags).
// Copies the 0x70-byte frustum/plane block at process+0x3c to the stack. If the shape's scale (+0x180) is non-zero,
// builds a plane from the process's camera node (+0x18): normal = -column0 (+0x7c/+0x88/+0x94), point = column0*scale
// + translate (+0xa0..), via sub_140ef74a0, and replaces the block's second 16 bytes (+0x10) with that plane.
// Then for each instance object in the array (+0x160, count +0x170) calls its virtual slot 0x148(obj, block),
// stores the byte result at obj+0x50 and re-stores the block dword at +0x60 (the callee may clobber it). If any
// returned true, forwards to sub_140efc980((BSGeometry*)shape, (NiCullingProcess*)process, a3).
void* BSMultiStreamInstanceTriShape::OnVisible(NiCullingProcess* proc, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140fe3940);
    // Stack copy of the culling block; 16-byte aligned for the SSE moves below.
    __declspec(align(16)) char blk[0x70];  // src: GUESS (medium)
    float pos[3];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium)
    __declspec(align(16)) char planeOut[0x10];  // src: GUESS (medium)
    Opaque_140fe3940_planeResult* planeResult = 0;  // src: GUESS (medium)

    // Saved dword is re-stored at block+0x60 after each callee, which may clobber it.
    int savedDword = proc->planes.activePlanes;  // src: GUESS (low)
    float scale = this->renderDistance;  // src: GUESS (medium)
    _mm_store_si128((__m128i*)(blk + 0x00), _mm_loadu_si128((__m128i*)&proc->planes));
    _mm_store_si128((__m128i*)&((Struct_140fe3940_blk*)blk)->farPlane[0], _mm_loadu_si128((__m128i*)(&proc->planes.cullingPlanes[1].normal.x)));  // src: GUESS (confidence: medium) (read off the code: member NiCullingProcess (member planes.cullingPlanes[1].normal.x))
    ((Struct_140fe3940_blk*)blk)->basePlaneStates = proc->planes.basePlaneStates;
    ((Struct_140fe3940_blk*)blk)->unk68 = *(long long*)&proc->planes.unk68;
    ((Struct_140fe3940_blk*)blk)->activePlanes = savedDword;
    _mm_store_si128((__m128i*)&((Struct_140fe3940_blk*)blk)->unk20[0], _mm_loadu_si128((__m128i*)&proc->planes.cullingPlanes[2].normal.x));
    _mm_store_si128((__m128i*)&((Struct_140fe3940_blk*)blk)->unk30[0], _mm_loadu_si128((__m128i*)&proc->planes.cullingPlanes[3].normal.x));
    _mm_store_si128((__m128i*)&((Struct_140fe3940_blk*)blk)->unk40[0], _mm_loadu_si128((__m128i*)&proc->planes.cullingPlanes[4].normal.x));
    _mm_store_si128((__m128i*)&((Struct_140fe3940_blk*)blk)->unk50[0], _mm_loadu_si128((__m128i*)&proc->planes.cullingPlanes[5].normal.x));

    if (!(scale == 0.0f || scale != scale)) {
        // Camera node transform: column 0 (normal) and translate (point).
        float* node = (float*)proc->camera;  // src: GUESS (medium)
        float cx = ((NiCamera*)node)->world.rotate.entry[0][0];  // src: GUESS (low)
        float cy = ((NiCamera*)node)->world.rotate.entry[1][0];  // src: GUESS (low)
        float cz = ((NiCamera*)node)->world.rotate.entry[2][0];  // src: GUESS (low)
        pos[0] = cx * scale;
        pos[2] = cz * scale;
        pos[1] = cy * scale;
        pos[0] = (cx * scale) + ((NiCamera*)node)->world.translate.x;
        pos[1] = (cy * scale) + ((NiCamera*)node)->world.translate.y;
        pos[2] = (cz * scale) + ((NiCamera*)node)->world.translate.z;
        dir[0] = -cx;
        dir[1] = -cy;
        dir[2] = -cz;
        float* plane = (float*)NiPlane_ctor_f74a0(planeOut, dir, pos);  // src: GUESS (medium)
        savedDword = ((Struct_140fe3940_blk*)blk)->activePlanes;
        ((float*)&((Struct_140fe3940_blk*)blk)->farPlane[0])[0] = plane[0];
        ((float*)&((Struct_140fe3940_blk*)blk)->farPlane[0])[1] = plane[1];
        ((float*)&((Struct_140fe3940_blk*)blk)->farPlane[0])[2] = plane[2];
        ((float*)&((Struct_140fe3940_blk*)blk)->farPlane[0])[3] = plane[3];
        planeResult = (Opaque_140fe3940_planeResult*)plane;
    }

    int hits = 0;  // src: GUESS (medium)
    unsigned groupIndex = 0;  // src: GUESS (high)
    if (this->instanceGroups.size) {
        do {
            Struct_140fe3940_instance* instance = (Struct_140fe3940_instance*)((char*)this->instanceGroups.items[groupIndex]);  // src: GUESS (medium)
            if (instance) {
                unsigned char instanceHit = ((BSMultiBoundShape*)instance)->WithinFrustum(blk);  // src: GUESS (medium)
                instance->instanceHit = instanceHit;
                hits += instanceHit;
                ((Struct_140fe3940_blk*)blk)->activePlanes = savedDword;
            }
            ++groupIndex;
        } while (groupIndex < this->instanceGroups.size);
        if (hits)
            return this->BSGeometry::OnVisible(proc, (Opaque_140efc980_alphaGroupIndex*)((void*)flags));
    }
    return planeResult;  // src: GUESS (low)
}

// sub_140fe2710  name: BSMultiStreamInstanceTriShape::GetVisibleGroupsTriangleCount  // src: COMMONLIB (vtable slot 0x37: std::uint32_t GetVisibleGroupsTriangleCount() override)
// sub_140fe2710: sum +0x48 over non-null active (+0x50 != 0) entries in the BSTArray at +0x160
unsigned int BSMultiStreamInstanceTriShape::GetVisibleGroupsTriangleCount() {
    SKD_FN(140fe2710);
    unsigned int count = this->instanceGroups.size;
    unsigned int sum = 0;
    if (count) {
        char** p = (char**)this->instanceGroups.data;
        size_t n = count;
        do {
            Struct_140fe2710_item* item = (Struct_140fe2710_item*)*p;
            if (item && item->isVisible != 0)
                sum += item->triangleCount;
            ++p;
            --n;
        } while (n);
    }
    return sum;
}

// sub_140fe2ac0  name: BSMultiStreamInstanceTriShape::GetIsAddingInstances  // src: COMMONLIB (vtable slot 0x3b)
bool BSMultiStreamInstanceTriShape::GetIsAddingInstances() {
    SKD_FN(140fe2ac0);
    return this->groupAlloc != nullptr;
}

// sub_140fe2c80  name: BSMultiStreamInstanceTriShape::AddGroup  // src: COMMONLIB (vtable slot 0x3c: std::uint32_t AddGroup(std::uint32_t a_numInstances, std::uint16_t& a_instanceData, std::uint32_t a_arg3, float a_arg4) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fe2c80: computes an AABB over half-float vertex data, allocates a BSMultiBoundAABB, and inserts it into the array at +0x160.
__int64 BSMultiStreamInstanceTriShape::AddGroup_140fe2c80(unsigned int numInstances /* src: GUESS (high) */, unsigned short* instanceData /* src: GUESS (high) */, int stride /* src: GUESS (medium) */, float inflate /* src: GUESS (medium) */) {
    SKD_FN(140fe2c80);
    unsigned int posBits = 0x7F7FFFFFu;  // src: GUESS (high) (FLT_MAX bit pattern as init for min)
    unsigned int negBits = 0xFF7FFFFFu;  // src: GUESS (high) (-FLT_MAX bit pattern as init for max)
    float minX = *(float*)&posBits;  // src: GUESS (medium) (AABB min X)
    float minY = minX;  // src: GUESS (medium) (AABB min Y)
    float minZ = minX;  // src: GUESS (medium) (AABB min Z)
    float maxX = *(float*)&negBits;  // src: GUESS (medium) (AABB max X)
    float maxY = maxX;  // src: GUESS (medium) (AABB max Y)
    float maxZ = maxX;  // src: GUESS (medium) (AABB max Z)

    unsigned short* cursor = instanceData;  // src: GUESS (medium) (walks half-float vertex stream)
    if (numInstances != 0) {
        ptrdiff_t step = 2 + (ptrdiff_t)(unsigned int)(stride - 3) * 2;  // src: GUESS (medium) (per-element stride)
        u64 count = numInstances;  // src: GUESS (medium) (loop counter)
        do {
            float minCandidateX = Float16ToFloat32(cursor[0]) + this->local.translate.x;  // src: GUESS (low)
            minX = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(minCandidateX), _mm_set_ss(minX)));

            float maxCandidateX = Float16ToFloat32(cursor[0]) + this->local.translate.x;  // src: GUESS (low)
            maxX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxCandidateX), _mm_set_ss(maxX)));

            float minCandidateY = Float16ToFloat32(cursor[1]) + this->local.translate.y;  // src: GUESS (low)
            minY = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(minCandidateY), _mm_set_ss(minY)));

            float maxCandidateY = Float16ToFloat32(cursor[1]) + this->local.translate.y;  // src: GUESS (low)
            maxY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxCandidateY), _mm_set_ss(maxY)));

            cursor += 2;
            float minCandidateZ = Float16ToFloat32(cursor[0]);  // src: GUESS (low)
            if (minZ >= minCandidateZ) {
                minZ = minCandidateZ;
            }
            float maxCandidateZ = Float16ToFloat32(cursor[0]);  // src: GUESS (low)
            if (maxZ <= maxCandidateZ) {
                maxZ = maxCandidateZ;
            }
            cursor = (unsigned short*)((char*)cursor + step);
            --count;
        } while (count != 0);
    }

    minX -= inflate;
    minY -= inflate;
    minZ -= inflate;
    maxX += inflate;
    maxY += inflate;
    maxZ += inflate;

    float midZ = minZ + (maxZ - minZ) * 0.5f;  // src: GUESS (medium) (AABB center Z)
    float midY = minY + (maxY - minY) * 0.5f;  // src: GUESS (medium) (AABB center Y)
    float midX = (maxX - minX) * 0.5f + minX;  // src: GUESS (medium) (AABB center X)

    BoundItem* item = new BoundItem(  // src: GUESS (high) (new bound item)
        midX, midY, midZ,
        maxX - midX, maxY - midY, maxZ - midZ,
        (this->meshTriCount) * numInstances,
        numInstances, instanceData, stride);

    unsigned int idx;  // src: GUESS (high) (index into instance-group array)
    {
        SpinLockGuard guard(&BSMultiStreamInstanceTriShape_AddGroupLock);
        PtrArray* arr = (PtrArray*)&this->instanceGroups;  // src: GUESS (high) (instanceGroups array)
        idx = 0xFFFFFFFFu;
        unsigned int sz = arr->size;  // src: GUESS (medium) (array element count)
        unsigned int i = 0;  // src: GUESS (medium) (search index)
        if (sz != 0) {
            do {
                if (idx != 0xFFFFFFFFu) {
                    goto assign_existing;
                }
                idx = i;
                if (arr->data[i] != nullptr) {
                    idx = 0xFFFFFFFFu;
                }
                ++i;
            } while (i < sz);
        }
        if (idx != 0xFFFFFFFFu) {
        assign_existing:
            arr->data[idx] = item;
        } else {
            IAllocatorFunctor func;  // src: GUESS (medium) (allocator functor for growing the array)
            func.vtbl = vtbl_1417e16e8;
            func.alloc = arr;
            idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr->size, &func, arr->cap, 8u);
            if (idx != 0xFFFFFFFFu) {
                arr->data[idx] = item;
            }
        }
        this->flags |= 0x800u;
        *(unsigned int*)&this->worldBound.radius = 0x3F800000u;
    }

    ++this->activeGroupCount;
    return idx;
}

// sub_140fe3b80  name: BSMultiStreamInstanceTriShape::ProcessGroupAttachQueue  // src: LE_MAP (?ProcessGroupAttachQueue@BSMultiStreamInstanceTriShape@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe3b80: under the spinlock DAT_14332e210, flush the pending-registration list DAT_14332e1f8 (24-byte records
// {obj, value, indexArray}, count DAT_14332e208): put value in the first free slot of obj+0x160's pointer array (or
// append), push that slot index onto the record's u32 array, ++obj->0x198.
// static
unsigned BSMultiStreamInstanceTriShape::ProcessGroupAttachQueue() {
    SKD_FN(140fe3b80);
    while (_InterlockedCompareExchange(&BSMultiStreamInstanceTriShape_AddGroupLock, 1, 0))
        Sleep(0);
    _mm_mfence();
    unsigned i = 0;  // src: GUESS (low) loop index over pending records
    unsigned result = g_BSMultiStreamInstanceTriShape_BSTArrayBase;  // src: GUESS (low) running record count
    while (i < g_BSMultiStreamInstanceTriShape_BSTArrayBase) {
        Struct_140fe3b80_rec* rec = (Struct_140fe3b80_rec*)&((Struct_BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue_el*)BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue)[i];  // src: GUESS (medium) current 24-byte record
        Struct_140fe3b80_obj* obj = (Struct_140fe3b80_obj*)rec->shape;  // src: GUESS (medium) registration target object
        Struct_140fe3b80_ptrArray* ptrArray = (Struct_140fe3b80_ptrArray*)&obj->instanceGroups;  // src: GUESS (medium) pointer array header inside obj
        unsigned slot = 0xFFFFFFFFu;  // src: GUESS (medium) free slot index, -1 if none
        unsigned size = ptrArray->size;  // src: GUESS (medium) element count of the array
        unsigned j = 0;  // src: GUESS (low) scan index
        if (size) {
            do {
                if (slot != 0xFFFFFFFFu)
                    break;
                slot = j;
                if ((*(void***)ptrArray)[j])
                    slot = 0xFFFFFFFFu;
                ++j;
            } while (j < size);
        }
        if (slot != 0xFFFFFFFFu) {
            (*(void***)ptrArray)[slot] = rec->group;
        } else {
            IAllocatorFunctor_140fe3b80 f;  // src: GUESS (medium) allocator for growing the array
            f.vtbl = ((void**)vtbl_1417e16e8);
            f.alloc = ptrArray;
            slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&ptrArray->size, &f, ptrArray->capacity, 8);
            if (slot != 0xFFFFFFFFu)
                (*(void***)ptrArray)[slot] = rec->group;
        }
        Struct_140fe3b80_indexArray* indexArray = (Struct_140fe3b80_indexArray*)((Struct_BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue_el*)BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue)[i].unk10;  // src: GUESS (medium) record's u32 index array
        IAllocatorFunctor_140fe3b80 g;  // src: GUESS (medium) allocator for growing the index array
        g.vtbl = ((void**)vtbl_1417e16e8);
        g.alloc = indexArray;
        unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&indexArray->count, &g, indexArray->capacity, 4);  // src: GUESS (medium) index slot in indexArray
        if (idx != 0xFFFFFFFFu)
            ((unsigned int*)indexArray->indices)[idx] = slot;
        ++obj->activeGroupCount;
        ++i;
        result = g_BSMultiStreamInstanceTriShape_BSTArrayBase;
    }
    if (BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue)
        result = 0;
    g_BSMultiStreamInstanceTriShape_BSTArrayBase = result;
    BSMultiStreamInstanceTriShape_AddGroupLock = 0;
    _mm_mfence();
    return result;
}

// sub_140fe4280  name: BSMultiStreamInstanceTriShape::~BSMultiStreamInstanceTriShape  // src: COMMONLIB (vtable slot 0x0: ~BSMultiStreamInstanceTriShape() override)
// sub_140fe4280: BSMultiStreamInstanceTriShape scalar deleting destructor
void* BSMultiStreamInstanceTriShape::Destruct_140fe4280(unsigned int flags) {
    SKD_FN(140fe4280);
    BSMultiStreamInstanceTriShape_140fe4280* self = (BSMultiStreamInstanceTriShape_140fe4280*)this;
    self->BSMultiStreamInstanceTriShape_140fe4280::~BSMultiStreamInstanceTriShape_140fe4280();
    if (flags & 1) {
        BSMultiStreamInstanceTriShape_140fe4280::operator delete(self, sizeof(BSMultiStreamInstanceTriShape_140fe4280));
    }
    return self;
}
