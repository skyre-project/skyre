// BSFaceGenModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModel.h
#include "types/TESModel.h"
#include "ref_release.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_1403c36c0.h"
#include "types/BSFaceGenModelMeshData.h"
#include "types/BSFaceGenModel.h"
#include "empty_unwind_guard.h"
#include <intrin.h>
#include "types/BSFaceGenBaseMorphExtraData.h"
#include "types/BSShaderMaterial.h"
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include <stddef.h>
#include "mem_tag_ref8_release_rwlock.h"
#include <windows.h>
#include "types/Struct_140435020.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSDynamicTriShape.h"

namespace {
// Struct_1404352c0_smartRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404352c0_smartRef {
    unsigned char _pad_0[0x128];
    char* unk128;  // 128
};
}

namespace {
// Struct_1404352c0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404352c0_unk18 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}

namespace {
// Struct_140435020_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140435020_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned int unk18;  // 18
};
}

namespace {
// Struct_140434fc0_Obj60_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140434fc0_Obj60_b {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    unsigned char unk20[0x8];           // 20
};
static_assert(sizeof(Struct_140434fc0_Obj60_b) == 0x28, "Struct_140434fc0_Obj60_b layout");
}

namespace {
struct Struct_1404351a0_chain;
}
namespace {
// Struct_1404351a0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404351a0_unk18 {
    unsigned char _pad_0[0x28];
    Struct_1404351a0_chain* unk28;  // 28
};
static_assert(sizeof(Struct_1404351a0_unk18) == 0x30, "Struct_1404351a0_unk18 layout");
}

namespace {
// Struct_1404352c0_modelMeshData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404352c0_modelMeshData {
    unsigned char _pad_0[0x18];
    char* triHandle;  // 18  // src: FO4_PDB (confidence: medium) (BSFaceGenModelMeshData::hTri)
};
static_assert(sizeof(Struct_1404352c0_modelMeshData) == 0x20, "Struct_1404352c0_modelMeshData layout");
}

namespace {
// Struct_140435600_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140435600_p {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
static_assert(sizeof(Struct_140435600_p) == 0x60, "Struct_140435600_p layout");
}

namespace {
// Struct_1404351a0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404351a0_chain {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1404351a0_chain) == 0x60, "Struct_1404351a0_chain layout");
}

// Opaque_1404352c0_oldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404352c0_oldRef;

// Opaque_140435600_entryOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140435600_entryOwner;
extern "C" char vtbl_1418bfa80[];
extern "C" char vtbl_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void BSFaceGenModelMeshData_Release(char* obj);  // 140435d30
namespace {
struct TryLock {
    long* p;
    bool got;
    TryLock(long* q /* src: GUESS (high) lock word pointer */) : p(q) {
        bool g = _InterlockedCompareExchange(p, 1, 0) == 0;  // src: GUESS (high) CAS result
        if (g) _mm_mfence();
        got = g;
    }
    ~TryLock() {
        if (got) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" BSFaceGenBaseMorphExtraData* BSFaceGenBaseMorphExtraData_ctor(void* self, void* a, void* b);  // 140438a50
extern "C" void NiObjectNET_AddExtraData_ead40(void* a, void* b);  // 140eead40
extern "C" void NiExtraData_ctor_f9aa0(void* self, void* d);  // 140ef9aa0
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BSFixedString_ctor_9a7d0(void* p);  // 14019a7d0
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" char vtbl_14185f170[];
extern "C" char DAT_1431e7650[];
namespace {
struct MMObj {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*) noexcept {}
};
struct Obj28 : MMObj {
    char b[0x28];
    Obj28(void* a, void* c) { BSFaceGenBaseMorphExtraData_ctor(this, a, c); }
};
struct Obj60 : MMObj {
    char b[0x60];
    Obj60(char* owner) {
        NiExtraData_ctor_f9aa0(this, BSTScatterTableKernel_QTerminatorAddr_deadbeef_23);
        *(void**)this = vtbl_14185f170;
        ((Struct_140434fc0_Obj60_b*)b)->unk18 = owner;
        _InterlockedIncrement((volatile long*)&((NiRefObject*)owner)->_refCount);
        EHVectorConstructorIterator(((Struct_140434fc0_Obj60_b*)b)->unk20, 8, 8, BSFixedString_ctor_9a7d0, BSFixedString_Release);
    }
};
__forceinline void RelObj(char* p) {
    refs::Release((NiRefObject*)p);
}
}
extern "C" int sub_140427f00(void*, void*, void*);
extern "C" unsigned char BSFaceGenMorphDataHead_ApplyDynamicMorph(void*, void*, void*, float, unsigned char);  // 1404384a0
extern "C" void BSFaceGenDB_TRI_TriData_dtor(void*);  // 1404282c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct H {
    int* p;
    H() { p = 0; }
    ~H() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSFaceGenDB_TRI_TriData_dtor(p);
                operator_delete_sized(p, 0x60);
            }
        }
    }
};
}
extern "C" char DAT_1418bfa80[];
extern "C" char DAT_1417fffb8[];
// Opaque_140435070_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140435070_newPtr;
namespace {
}
namespace {
struct TryLockGuard {
    volatile long* lock;
    bool acquired;

    __forceinline TryLockGuard(volatile long* l) : lock(l) {
        bool ok = (_InterlockedCompareExchange(l, 1, 0) == 0);
        if (ok) {
            _mm_mfence();
        }
        acquired = ok;
    }
    __forceinline ~TryLockGuard() {
        if (acquired) {
            *lock = 0;
            _mm_mfence();
        }
    }
};
}

// sub_140434fc0  name: BSFaceGenModel::~BSFaceGenModel  // src: GUESS (confidence: medium) (resets vtable twice, releases member at +0x10, decrements global instance count)
void BSFaceGenModel::Destruct() {
    SKD_FN(140434fc0);
    Guard g;
    (*(void**)this) = vtbl_1418bfa80;
    BSFaceGenModelMeshData* ownedMember = 0;  // src: GUESS (medium) pointer released by the destructor
    if (this->modelMeshData) {
        ownedMember = this->modelMeshData;
        this->modelMeshData = 0;
        BSFaceGenModelMeshData_Release((char*)ownedMember);
        ownedMember = this->modelMeshData;
    }
    BSFaceGenModelMeshData_Release((char*)ownedMember);
    (*(void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}

// sub_1404351a0  name: BSFaceGenModel::TryResolveTintedRef  // src: GUESS (confidence: low) (try-lock at +0x18, swaps refcounted reference in *out, resolves via self->+0x10 chain to +0x58)
// sub_1404351a0 -- try-lock (CAS 0->1 at +0x18); drop *out; if locked, re-resolve *out from self->+0x10 (type-checked chain to +0x58) with atomic refcounting; returns *out != 0.
bool BSFaceGenModel::TryResolveTintedRef(long long** out /* src: GUESS (medium) */) {
    SKD_FN(1404351a0);
    TryLock lk((long*)&this->meshProtect);  // src: GUESS (medium) try-lock guard at +0x18
    long long* prev = *out;  // src: GUESS (medium) previously held reference
    if (prev) {
        *out = 0;
        if (_InterlockedDecrement((long*)&((NiRefObject*)prev)->_refCount) == 0)  // release old reference
            ((NiRefObject*)prev)->DeleteThis();
    }
    if (lk.got) {
        BSFaceGenModelMeshData* meshData = this->modelMeshData;  // src: GUESS (medium) mesh data from this->+0x10
        if (meshData) {
            long long* resolved;  // src: GUESS (low) re-resolved reference
            Struct_1403c36c0* node = meshData->tri;  // src: GUESS (low) type-checked node
            Struct_1404351a0_chain* chain;  // src: GUESS (low) next link in chain
            if (node == 0 || (((node->unk0C & 0x70000000) + 0xd0000000) & 0xefffffff) != 0 ||
                (_ReadWriteBarrier(), chain = ((Struct_1404351a0_unk18*)meshData->tri)->unk28) == 0)
                resolved = 0;
            else
                resolved = (long long*)chain->unk58;
            long long* current = *out;  // src: GUESS (medium) reference currently stored in *out
            if (current != resolved) {
                if (resolved) _InterlockedIncrement((long*)(resolved + 1));
                *out = resolved;
                if (current) {
                    if (_InterlockedExchangeAdd((long*)&((NiRefObject*)current)->_refCount, -1) == 1)
                        ((NiRefObject*)current)->DeleteThis();
                }
            }
        }
    }
    return *out != 0;
}

// sub_1404352c0  name: BSFaceGenModel::CreateNewMesh  // src: LE_MAP (?CreateNewMesh@BSFaceGenModel@@QAE_NAAV?$NiPointer@VNiTriBasedGeom@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSFaceGenModel::CreateNewMesh(char** smartRef /* src: GUESS (medium) */) {
    SKD_FN(1404352c0);
    Opaque_1404352c0_oldRef* prevRef = (Opaque_1404352c0_oldRef*)*smartRef;  // src: GUESS (medium)
    if (prevRef) {
        *smartRef = 0;
        RelObj((char*)prevRef);
    }
    BSFaceGenModelMeshData* meshData = this->modelMeshData;  // src: GUESS (low)
    if (!meshData) return 0;
    NiObject* srcObj = (NiObject*)meshData->model;  // src: GUESS (medium)
    if (!srcObj) return 0;
    NiObject* clone = srcObj->Clone();  // src: GUESS (medium)
    char* oldRef = *smartRef;  // src: GUESS (medium)
    if (oldRef != (char*)clone) {
        if (clone) _InterlockedIncrement((volatile long*)&clone->_refCount);
        *smartRef = (char*)clone;
        if (oldRef) RelObj(oldRef);
    }
    BSShaderProperty* shaderProp = (BSShaderProperty*)((Struct_1404352c0_smartRef*)(*smartRef))->unk128;  // src: GUESS (medium)
    // material is the BSShaderMaterial* at 0x78 of BSShaderProperty
    if (shaderProp) shaderProp->SetMaterial(shaderProp->material, true);
    if (((Struct_1404352c0_modelMeshData*)this->modelMeshData)->triHandle) {
        Obj28* morphExtra = new Obj28(*smartRef, ((Struct_1404352c0_unk18*)(((Struct_1404352c0_modelMeshData*)this->modelMeshData)->triHandle))->unk28 + 0x10);  // src: GUESS (medium)
        if (morphExtra) NiObjectNET_AddExtraData_ead40(*smartRef, morphExtra);
    }
    Obj60* handler = new Obj60((char*)this);  // src: GUESS (medium)
    NiObjectNET_AddExtraData_ead40(*smartRef, handler);
    return 1;
}

// sub_140435600  name: BSFaceGenModel::ApplyMorphToExistingMesh  // src: LE_MAP (?ApplyMorphToExistingMesh@BSFaceGenModel@@QAE_NABVBSFixedString@@PAVTESModelTri@@AAV?$NiPointer@VNiTriBasedGeom@@@@M_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140435600 -- resolve an entry for key {class id of *pp, 0} via sub_140427f00(vcall 0x20 of obj); swap the owner's ref (self+0x10)->+0x20 to the entry's object, call sub_1404384a0; entry released through a counted holder.
unsigned char BSFaceGenModel::ApplyMorphToExistingMesh(void* ctx /* src: GUESS (low) */, void** obj /* src: GUESS (medium) */, void** pp /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140435600);
    unsigned char r = 0;  // src: GUESS (medium)
    H h;
    struct {
        unsigned a;
        unsigned short b;
    } key;  // src: GUESS (medium)
    key.a = ((BSDynamicTriShape*)(*(char**)pp))->vertexCount;
    key.b = 0;
    Opaque_140435600_entryOwner* entryOwner = (Opaque_140435600_entryOwner*)((TESModel*)obj)->GetModel();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    int lookupResult = sub_140427f00(entryOwner, &h.p, &key);  // src: GUESS (medium)
    if (lookupResult == 0) {
        char* entryObj = ((Struct_140435600_p*)h.p)->unk58;  // src: GUESS (medium)
        BSFaceGenModelMeshData* meshData = this->modelMeshData;  // src: GUESS (medium)
        char* oldRef = (char*)meshData->charGenMorphs;  // src: GUESS (medium)
        if (oldRef != entryObj) {
            // Swap the owner's ref to the entry's object, keeping counts balanced.
            if (entryObj) AddRef8(entryObj);
            meshData->charGenMorphs = entryObj;
            if (oldRef) Rel8(oldRef);
        }
        r = BSFaceGenMorphDataHead_ApplyDynamicMorph(((Struct_140435600_p*)h.p)->unk58, ctx, *pp, scale, flag);
    }
    return r;
}

// sub_140435cb0  name: BSFaceGenModel::~BSFaceGenModel  // src: COMMONLIB (vtable slot 0x0: ~BSFaceGenModel() override)
BSFaceGenModel* BSFaceGenModel::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140435cb0);
    // Base vtable is installed first so the child release below runs against the base layout.
    (*(void**)this) = BSFaceGenModel_vftable;
    BSFaceGenModelMeshData* child = this->modelMeshData;  // src: GUESS (medium)
    if (child) {
        // Detach the child before releasing it so a re-entrant path sees it as null.
        this->modelMeshData = nullptr;
        BSFaceGenModelMeshData_Release((char*)child);
        child = this->modelMeshData;
    }
    BSFaceGenModelMeshData_Release((char*)child);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140434f80  name: BSFaceGenModel::BSFaceGenModel  // src: EXE (stores the vtables NiRefObject -> BSFaceGenModel into its object in this order (RTTI))
BSFaceGenModel* BSFaceGenModel::Construct_140434f80() {
    SKD_FN(140434f80);
    // base-class vtable is installed first, then overwritten by the derived one
    ((void**)this)[0] = vtbl_1417fffb8;
    ((BSFaceGenModel*)((void**)this))->_refCount = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));  // global instance counter
    ((void**)this)[0] = vtbl_1418bfa80;
    this->modelMeshData = nullptr;
    ((BSFaceGenModel*)((void**)this))->meshProtect = 0;
    return this;
}

// sub_140435020  name: BSFaceGenModel::BSFaceGenModel  // src: EXE (stores the vtables NiRefObject -> BSFaceGenModel into its object in this order (RTTI))
Struct_140435020* BSFaceGenModel::Construct_140435020(BSFaceGenModel* source /* src: GUESS (low) */) {
    SKD_FN(140435020);
    Struct_140435020* self = (Struct_140435020*)this;
    // first vtable, then clear the flag word at +8
    ((void**)self)[0] = vtbl_1417fffb8;
    ((Struct_140435020_self*)((void**)self))->unk08 = 0;
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    // final vtable, then store the pointer from source[2] and bump its refcount
    ((void**)self)[0] = vtbl_1418bfa80;
    *(void**)&self->modelMeshData = source->modelMeshData;
    volatile long* refCount = (volatile long*)source->modelMeshData;  // src: GUESS (medium)
    if (refCount)
        _InterlockedIncrement(refCount);
    ((Struct_140435020_self*)((void**)self))->unk18 = 0;
    return self;
}

// sub_140435720  name: BSFaceGenModel::UnloadMeshData  // src: FO4_PDB (?UnloadMeshData@BSFaceGenModel@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 10.8)
// Non-blocking lock and release of the pointer at +0x10.
void BSFaceGenModel::UnloadMeshData() {
    SKD_FN(140435720);
    BSFaceGenModel* self /* src: GUESS (medium) */ = this;
    TryLockGuard guard((volatile long*)&self->meshProtect);
    if (guard.acquired) {
        Opaque_140435070_newPtr* payload = (Opaque_140435070_newPtr*)self->modelMeshData;  // src: GUESS (low)
        if (payload) {
            self->modelMeshData = nullptr;
            ((void (*)(void* p))BSFaceGenModelMeshData_Release)(payload);
        }
    }
}
