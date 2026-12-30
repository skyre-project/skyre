// TESWaterSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterSystem.h
#include "types/TESWaterNormals.h"
#include "placeholder_slots.h"
#include "engine_slots.h"
#include "types/TESWaterDisplacement.h"
#include "types/_nested.h"
#include "types/BSMultiBoundNode.h"
#include "types/NiCamera.h"
#include "types/NiObject.h"
#include "types/TESWaterReflections.h"
#include "types/BSWaterShaderMaterial.h"
#include "types/TESObjectCELL.h"
#include "types/NiRefObject.h"
#include "types/BSShaderProperty.h"
#include "types/BSCullingProcess.h"
#include "types/Struct_140528cd0.h"
#include "types/TESWaterForm.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/TES.h"
#include "types/TESWaterSystem.h"
#include <intrin.h>
#include <math.h>
#include <float.h>
#include "types/BSTriShape.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "types/TESWorldSpace.h"
#include "types/NiAVObject.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "types/NiSourceTexture.h"
#include "types/BSFadeNode.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/NiBillboardNode.h"
#include "types/Sun.h"
#include "types/BSWaterShaderProperty.h"
#include "types/ImageSpaceEffectOption.h"
#include "types/TESWaterObject.h"
#include "types/NiCullingProcess.h"
#include "types/Sky.h"
#include "types/PlayerCamera.h"
#include <stddef.h>
#include "types/ImageSpaceManager.h"
#include <xmmintrin.h>
#include "types/BSMultiBound.h"
#include "types/BSCompoundFrustum.h"
#include "types/BSMultiBoundShape.h"
#include "types/ShadowSceneNode.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSMultiBoundAABB.h"

namespace {
// Struct_BSTriShape_shaderProperty: the fields this code uses; src: SHAPE (21 accesses, class not known)
struct Struct_BSTriShape_shaderProperty {
    unsigned char _pad_0[0x88];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x14];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
};
}

namespace {
// Struct_14052afb0_nm: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052afb0_nm {
    unsigned char _pad_0[0x20];
    unsigned int noiseScale;  // 20  src: GUESS (low) (field of TESWaterNormals)
};
}

namespace {
// Struct_14052afb0_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052afb0_unk28 {
    unsigned char _pad_0[0xF4];
    unsigned int objectFlags;  // F4  src: GUESS (low)
};
}

namespace {
// Struct_14052afb0_p: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_14052afb0_p {
    unsigned char _pad_0[0x88];
    unsigned int shaderFlags;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x14];
    unsigned int planeNormalX;                 // A0  src: GUESS (low)
    unsigned int planeNormalY;                 // A4  src: GUESS (low)
    unsigned int planeNormalZ;                 // A8  src: GUESS (low)
    unsigned int planeConstant;                 // AC  src: GUESS (medium)
};
}

namespace {
// Struct_14052afb0_a4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14052afb0_a4 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14052afb0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052afb0_unk18 {
    unsigned char _pad_0[0x10];
    unsigned int cullResult;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14052dc00_AsGeometry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052dc00_AsGeometry {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (low) (field of BSGeometry)
};
}

namespace {
// Struct_ImageSpaceManager_effects_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_effects_data {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_1405299b0_v48: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405299b0_v48 {
    unsigned char _pad_0[0x70];
    unsigned char waterFlags;  // 70  src: GUESS (medium)
};
}
namespace {
// Struct_14052afb0_wobj_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_14052afb0_wobj_b {
    unsigned char _pad_0[0x70];
    char flags;  // 70  src: GUESS (low) (field of TESWaterObject)
};
}

namespace {
// Struct_14052afb0_it: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052afb0_it {
    unsigned char _pad_0[0x8];
    char* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052afb0_it) == 0x10, "Struct_14052afb0_it layout");
}

namespace {
// Struct_14052afb0_form_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052afb0_form_v {
    unsigned char _pad_0[0x23C];
    signed char unk23C;  // 23C
};
static_assert(sizeof(Struct_14052afb0_form_v) == 0x23D, "Struct_14052afb0_form_v layout");
}

namespace {
// Struct_14052afb0_d_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_d_2 {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESWaterDisplacement)
};
static_assert(sizeof(Struct_14052afb0_d_2) == 0x10, "Struct_14052afb0_d_2 layout");
}

namespace {
// Struct_14052afb0_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_unk128 {
    unsigned char _pad_0[0x18];
    char* boundShape;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14052afb0_unk128) == 0x20, "Struct_14052afb0_unk128 layout");
}

// TESWaterReflections in sub_14052afb0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14052afb0_cand: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_cand {
    unsigned char _pad_0[0x10];
    char* waterType;                        // 10  src: GUESS (medium)
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_14052afb0_cand) == 0x20, "Struct_14052afb0_cand layout");
}

namespace {
// Struct_14052afb0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_d {
    unsigned char _pad_0[0x8];
    unsigned int _refCount;  // +08  src: GUESS (low) (field of TESWaterDisplacement)
    unsigned char _pad_C[0x4];
    char* waterType;                        // 10  src: GUESS (low)
    float planeDist;                        // 18  src: GUESS (low)
    unsigned int stencilBit;  // +1C  src: GUESS (low) (field of TESWaterDisplacement)
    unsigned char _pad_20[0x8];
    char* displacementGeometry;  // 28  src: GUESS (low) (field of TESWaterDisplacement)
};
static_assert(sizeof(Struct_14052afb0_d) == 0x30, "Struct_14052afb0_d layout");
}

namespace {
// Struct_14052afb0_cull: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_cull {
    unsigned char _pad_0[0x18];
    char* camera;  // 18  src: GUESS (low) (field of BSCullingProcess)
};
static_assert(sizeof(Struct_14052afb0_cull) == 0x20, "Struct_14052afb0_cull layout");
}

namespace {
struct Struct_14052afb0_form;
}
namespace {
// Struct_14052afb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_unk20 {
    unsigned char _pad_0[0x30];
    Struct_14052afb0_form* unk30;  // 30
};
static_assert(sizeof(Struct_14052afb0_unk20) == 0x38, "Struct_14052afb0_unk20 layout");
}

namespace {
// Struct_14052afb0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052afb0_form {
    unsigned char _pad_0[0x128];
    char* multiBound;  // 128  src: GUESS (low) (field of BSMultiBoundNode)
};
static_assert(sizeof(Struct_14052afb0_form) == 0x130, "Struct_14052afb0_form layout");
}

namespace {
// Struct_14052c080_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052c080_unk28 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14052c080_unk28) == 0xF8, "Struct_14052c080_unk28 layout");
}

namespace {
// Struct_14052d410_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052d410_DAT_143230778 {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052d410_DAT_143230778) == 0x5C, "Struct_14052d410_DAT_143230778 layout");
}

namespace {
// Struct_14052dc00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052dc00_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14052dc00_unk00) == 0x40, "Struct_14052dc00_unk00 layout");
}

namespace {
// Struct_14052afb0_wobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052afb0_wobj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned int _refCount;  // +08  src: GUESS (low) (field of TESWaterObject)
    unsigned char _pad_C[0x4];
    unsigned int planeNormalX;                 // 10  src: GUESS (low)
    unsigned int planeNormalY;                 // 14  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned int planeConstant;                 // 1C  src: GUESS (medium)
    Struct_14052afb0_unk20* shape;      // 20  src: GUESS (low) (field of TESWaterObject)
    char* waterRippleObject;                        // 28  src: GUESS (low) (field of TESWaterObject)
    char* waterType;                        // 30  src: GUESS (low) (field of TESWaterObject)
    unsigned long long unk38;           // 38
    unsigned long long reflections;           // 40  src: GUESS (low) (field of TESWaterObject)
    unsigned long long displacement;           // 48  src: GUESS (low) (field of TESWaterObject)
    unsigned long long normals;           // 50  src: GUESS (low) (field of TESWaterObject)
    unsigned char multiBounds[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESWaterObject)
    unsigned char multiBoundCount[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    signed char flags;                  // 70  src: GUESS (low) (field of TESWaterObject)
};
static_assert(sizeof(Struct_14052afb0_wobj) == 0x78, "Struct_14052afb0_wobj layout");
}

namespace {
// Struct_14052dc00_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052dc00_helper {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x80];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int shaderFlags;                 // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052dc00_helper) == 0x8C, "Struct_14052dc00_helper layout");
}

// Opaque_14052afb0_disp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052afb0_disp;

// Opaque_14052afb0_normals: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052afb0_normals;

// Opaque_14052afb0_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052afb0_sub;

namespace {
// Struct_14052afb0_tgt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052afb0_tgt {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (low) (field of BSGeometry)
};
static_assert(sizeof(Struct_14052afb0_tgt) == 0x130, "Struct_14052afb0_tgt layout");
}

namespace {
// Struct_14052afb0_lk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052afb0_lk {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052afb0_lk) == 0x8, "Struct_14052afb0_lk layout");
}

namespace {
// Struct_14052dc00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14052dc00_obj {
    Struct_14052dc00_unk00* unk00;  // 00
    unsigned char _pad_8[0x64];
    unsigned int positionX;                 // 6C  src: GUESS (low)
    unsigned int positionY;                 // 70  src: GUESS (low)
    unsigned int positionZ;                 // 74  src: GUESS (low)
    unsigned char _pad_78[0xA0];
    void* helper;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052dc00_obj) == 0x120, "Struct_14052dc00_obj layout");
}
struct IAllocatorFunctor;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* NiPlane_ctor_f7430(void* v);  // 140ef7430
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* sub_140521900(char* a);
struct NiUpdateData;
extern "C" void** NiPointer_NiAVObject_assign(void** self, NiAVObject* p);  // 14019b940
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" float* NiPlane_ctor_f74a0(void* self, void* normal, void* point);  // 140ef74a0
extern "C" float* NiPlane_ctor_f7470(void* self, void* v, float c);  // 140ef7470
extern "C" char* BSWaterShaderMaterial_ctor(char* mat);  // 14155a3a0
extern "C" void BSWaterShaderMaterial_dtor_5a4e0(char* mat);  // 14155a4e0
extern "C" unsigned TESWaterForm_UpdateWaterMaterial(TESWaterForm* form, char* out);  // 140307460
extern "C" char* TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" char* ExtraDataList_GetWaterEnvMapName(char* self);  // 140173340
extern "C" bool BSResource_IsTextureKnown(const char* path);  // 140fd6320
extern "C" TESWaterReflections* TESWaterSystem_EnableWaterSystem(TESWaterSystem* self);  // 14052cee0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* TESWaterReflections_ctor(void* self, void* params, void* outRef, unsigned short initFlags, const char* Source);  // 140527fe0
extern "C" bool TESWaterForm_TestFlags_07010(char* a);  // 140307010
extern "C" bool TESWaterForm_TestFlags_07060(char* a);  // 140307060
extern "C" void TESWaterNormals_Update(void* p);  // 140528cd0
extern "C" char* TESWaterSystem_CreateWaterObject(char* self, unsigned* position);  // 14052dc00
extern "C" BSCullingProcess* BSCullingProcess_ctor(void* self, long long owner);  // 140fed6e0
extern "C" char* Main_WorldRootCamera();  // 14065c480
struct ShadowSceneNode;
extern "C" void NiCullingProcess_SetFrustum(void* self, void* src);  // 140f04850
extern "C" void ShadowSceneNode_UpdateMultiboundVisibility_10c90(ShadowSceneNode* self, BSMultiBoundNode* owner, void* ctx, BSCullingProcess* cull);  // 141510c90
extern "C" void BSTArray_PushBackAddRef_2f290(char* arr, long long* src);  // 14052f290
struct MemoryManager;
extern "C" void BSCullingProcess_dtor_ed8e0(void* self);  // 140fed8e0
extern "C" bool TESWaterSystem_Enable(TESWaterSystem* self);  // 14052d260
extern "C" volatile long DAT_14331c620;
extern "C" char DAT_1420b3730[];
extern "C" char DAT_1420b37d8[];
extern "C" char DAT_1420b3838[];
extern "C" char DAT_1420b3820[];
extern "C" char DAT_1420b39d0[];
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" char* DAT_1421a05e0;
extern "C" char* DAT_1421a05e8;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1433d3ca0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_143327830[];
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418e5e40[];
extern "C" char vtbl_1418e5e88[];
extern "C" char vtbl_1418e5e70[];
extern "C" char vtbl_1417e16e8[];
namespace {
const float kTol = 0.0099999998f;

struct AllocFunctor {
    void* vt;
    char* arr;
};

__forceinline void addref(char* p) { _InterlockedIncrement((volatile long*)&((NiRefObject*)p)->_refCount); }
__forceinline void addrefN(char* p) {
    if (p) addref(p);
}
__forceinline void releaseN(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
// NiPointer assignment
__forceinline void assign(char** slot, char* p) {
    char* old = *slot;
    if (old != p) {
        addrefN(p);
        *slot = p;
        releaseN(old);
    }
}
// append a ref to the BSTArray<NiPointer> at arr {data +0, cap +8, size +0x10}
__forceinline void pushRef(char* arrArg, char* p) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    AllocFunctor f;
    f.vt = vtbl_1417e16e8;
    f.arr = (char*)arr;
    unsigned i = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    if (i != 0xffffffffu) {
        char* d = *(char**)arr;
        ((char**)d)[i] = p;
        addrefN(p);
        ((char**)d)[i] = p;
    }
}
__forceinline float fl(char* p, unsigned off) { return *(float*)(p + off); }
__forceinline unsigned& dw(char* p, unsigned off) { return *(unsigned*)(p + off); }
}
struct RefObj {
    void** vftable;
    volatile long refCount;
    char pad0C[0x1C];
    Struct_14052c080_unk28* unk28;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((NiRefObject*)this)->DeleteThis();
        }
    }
};
extern "C" void BSTArray_ReleaseAndRemoveRange(char* arr, unsigned start, unsigned count);  // 14052f980
extern "C" void BSTArray_RemoveRange_2fa40(char* arr, unsigned start, unsigned count);  // 14052fa40
extern "C" void BSTArray_RemoveRange_2fb00(void** arr, unsigned idx, unsigned cnt);  // 14052fb00
extern "C" void BSTArray_RemoveRange_2fbc0(void** arr, unsigned idx, unsigned cnt);  // 14052fbc0
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(RefObj** slotRef);  // 140eec430
namespace {

struct SpinLockGuard {
    volatile unsigned long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }

    __forceinline ~SpinLockGuard() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (obj) {
            obj->IncRef();
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            p->DecRef();
        }
    }
};

struct Entry {
    void** vftable;
    volatile long refCount;
    unsigned int pad0C;
    void* unk10;
    void* unk18;
    void* key20;
    RefObj* unk28;
    void* unk30;
    void* unk38;
    RefObj* unk40;
    RefObj* unk48;
    RefObj* unk50;
    char pad58[0x18];
    unsigned char flags70;
};

__forceinline void ClearRef(RefObj*& slot, RefObj* val) {
    if (val) {
        slot = nullptr;
        val->DecRef();
    }
}

}
extern "C" bool TESWorldSpace_TestFlagsBit3(char* a);  // 14030dcf0
extern "C" void* TESWorldSpace_GetLODWaterType(TESWorldSpace* a);  // 14030e490
extern "C" TESBoundObject* TESWaterForm_GetPlaceableLODWater(TESWaterForm* a);  // 1403073b0
extern "C" float DAT_1417ed6a8;
extern "C" {
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
extern bool DAT_1420b39e8;  // ripples enabled
extern float DAT_1420b3928;  // ripple radius
extern char* DAT_143230778;
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern char DAT_143486928[];  // ripple list A {data, cap, size}
extern char DAT_143486940[];  // ripple list B
}
namespace {
struct Pt2 {
    float x, y;
};
struct Arr {
    Pt2* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a /* src: GUESS (high) */) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    __forceinline ~Functor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
__forceinline void push(Arr* a /* src: GUESS (high) */, float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    unsigned i;  // src: GUESS (medium)
    {
        Functor f(a);  // src: GUESS (medium)
        i = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, 8);
    }
    if (i != 0xffffffff) {
        a->data[i].x = x;
        a->data[i].y = y;
    }
}
}
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* factory, void* desc);  // 140edc920
extern "C" void BSTArrayBase_ClearAndDeallocate(void* p);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* p);  // 14020ade0
extern "C" void* BSWaterShaderProperty_ctor(void* mem);  // 14152c530
#pragma pack(push, 1)
namespace {
struct SubA {
    unsigned u0;
    unsigned long long q4;
    unsigned d0;
    void* vt;
    void* pad;
    unsigned long long q2;
    ~SubA() { NiCloningProcess_TableType_NiObject_NiObject_dtor(this); }
};
struct SubB {
    unsigned u0;
    unsigned long long q4;
    unsigned d0;
    void* vt;
    void* pad;
    unsigned long long q2;
    ~SubB() { BSTArrayBase_ClearAndDeallocate(this); }
};
struct Desc {
    unsigned long long hdr;
    SubA a;
    unsigned long long gap;
    SubB b;
    int g;
    unsigned char c;
    unsigned char pad3[3];
    unsigned f0, f1, f2;
};
}
#pragma pack(pop)
namespace {
struct Helper {
    char body[0x100];  // retail allocates 0x100 (sub_14152c530 fills it); empty, this allocated 1 byte
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) noexcept {}
    Helper() { BSWaterShaderProperty_ctor(this); }
};
}
extern "C" void BSVisit_TraverseScenegraphAVObjects_DoRemoveWater(BSFadeNode* a, void* b);  // 14052e790
namespace {
// Struct_14052c670_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052c670_owner {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052c670_owner) == 0x120, "Struct_14052c670_owner layout");
}
namespace {
// Struct_14052c670_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052c670_parent {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052c670_parent) == 0x120, "Struct_14052c670_parent layout");
}
namespace {
// Struct_1405299b0_options_data: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_1405299b0_options_data {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
};
static_assert(sizeof(Struct_1405299b0_options_data) == 0x5, "Struct_1405299b0_options_data layout");
}

namespace {
// Struct_1405299b0_rigidBody: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405299b0_rigidBody {
    unsigned char _pad_0[0x10];
    char* havokObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405299b0_rigidBody) == 0x18, "Struct_1405299b0_rigidBody layout");
}

namespace {
// Struct_1405299b0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405299b0_unk28 {
    unsigned char _pad_0[0xF4];
    unsigned int objectFlags;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1405299b0_unk28) == 0xF8, "Struct_1405299b0_unk28 layout");
}
namespace {
// Struct_1405299b0_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405299b0_unk128 {
    unsigned char _pad_0[0x18];
    char* boundShape;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405299b0_unk128) == 0x20, "Struct_1405299b0_unk128 layout");
}
namespace {
// Struct_1405299b0_v60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405299b0_v60 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405299b0_v60) == 0x28, "Struct_1405299b0_v60 layout");
}
namespace {
// Struct_1405299b0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405299b0_item {
    unsigned char _pad_0[0x1C];
    unsigned int stencilBit;  // 1C  src: GUESS (low)
    unsigned char _pad_20[0x8];
    char* waterMesh;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405299b0_item) == 0x30, "Struct_1405299b0_item layout");
}
namespace {
// Struct_1405299b0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405299b0_unk30 {
    unsigned char _pad_0[0x128];
    char* unk128;  // 128
};
static_assert(sizeof(Struct_1405299b0_unk30) == 0x130, "Struct_1405299b0_unk30 layout");
}
namespace {
// Struct_1405299b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405299b0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405299b0_vftable) == 0x10, "Struct_1405299b0_vftable layout");
}
namespace {
// Struct_1405299b0_v61: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405299b0_v61 {
    unsigned char _pad_0[0x2C];
    unsigned int filterBits;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405299b0_v61) == 0x30, "Struct_1405299b0_v61 layout");
}
namespace {
// Struct_1405299b0_v97_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405299b0_v97::unk28; class not known)
struct Struct_1405299b0_v97_unk28 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1405299b0_v97_unk28) == 0xF8, "Struct_1405299b0_v97_unk28 layout");
}
namespace {
// Struct_1405299b0_v97: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405299b0_v97 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    Struct_1405299b0_v97_unk28* waterMesh;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405299b0_v97) == 0x30, "Struct_1405299b0_v97 layout");
}
namespace {
// Struct_1405299b0_entry_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405299b0_entry::unk20; class not known)
struct Struct_1405299b0_entry_unk20 {
    unsigned char _pad_0[0x30];
    Struct_1405299b0_unk30* unk30;  // 30
};
static_assert(sizeof(Struct_1405299b0_entry_unk20) == 0x38, "Struct_1405299b0_entry_unk20 layout");
}
namespace {
// Struct_1405299b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405299b0_entry {
    unsigned char _pad_0[0x10];
    float planeNormalX;                        // 10  src: GUESS (medium)
    float planeNormalY;                        // 14  src: GUESS (medium)
    float planeNormalZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    Struct_1405299b0_entry_unk20* geometry;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405299b0_entry) == 0x28, "Struct_1405299b0_entry layout");
}
namespace {
// Struct_1405299b0_v55: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405299b0_v55 {
    unsigned char _pad_0[0x1C];
    float centerX;                        // 1C  src: GUESS (medium)
    float centerY;                        // 20  src: GUESS (medium)
    float centerZ;                        // 24  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    float halfExtentX;                        // 2C  src: GUESS (medium)
    float halfExtentY;                        // 30  src: GUESS (medium)
    float halfExtentZ;                        // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405299b0_v55) == 0x38, "Struct_1405299b0_v55 layout");
}
extern "C" float Sun_GetIntensity(char* self);  // 14041b230
extern "C" __int64 BGSWaterAudio_SetUnderWater(__int64 self, char begin);  // 140524080
extern "C" void TESWaterSystem_UpdateWaterDisplacementGeometry(TESWaterSystem* self);  // 14052a890
extern "C" void TESWaterSystem_UpdateWaterDisplacementSimulation(TESWaterSystem* self);  // 14052ac30
extern "C" bool TESWaterSystem_ComputeWaterVisibility(TESWaterSystem* self, TESWaterObject* water, void* a3, void* process);  // 14052c760
extern "C" void ComputeWaterReflectionEdgePoints(TESWaterSystem* waterPlane);  // 14052ddf0
extern "C" void ImageSpaceEffectOption_InitOptionFlags(ImageSpaceEffectOption* self);  // 14052f6a0
extern "C" void hkpPlaneShape_ctor(void* self, __m128* plane, __m128* aabbCenter, __m128* aabbHalfExtents);  // 140b3a2f0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bdc8;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be88;
extern "C" uint32_t DAT_1420b5790;
extern "C" float DAT_1420d68d4;
extern "C" float DAT_1420d68d8;
extern "C" uint8_t DAT_1420d6970;
extern "C" uint32_t DAT_1420d69d8;
extern "C" float DAT_1420d69f4;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" __int64 DAT_143203fe0;
extern "C" uint32_t DAT_14320403c;
extern "C" double DAT_143204040;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" float DAT_143435bd8;
extern "C" float DAT_143435bdc;
extern "C" float DAT_143435be0;
extern "C" float DAT_143435be4;
extern "C" uint8_t DAT_143436468;
extern "C" float DAT_143436470;
extern "C" float DAT_143436474;
extern "C" float DAT_143436478;
extern "C" float DAT_14343647c;
extern "C" float DAT_143436480;
extern "C" float DAT_143436484;
extern "C" float DAT_143436488;
extern "C" float DAT_14343648c;
extern "C" float DAT_143436490;
extern "C" float DAT_143436494;
extern "C" float DAT_143436498;
extern "C" float DAT_14343649c;
extern "C" float DAT_1434364a0;
extern "C" float DAT_1434364a4;
extern "C" float DAT_1434364a8;
extern "C" uint32_t DAT_1434364ac;
namespace {

struct TagScope_1405299b0 {
    unsigned old;
    __forceinline TagScope_1405299b0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1405299b0() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj_1405299b0 {
    Struct_1405299b0_vftable* vftable;
    volatile long refCount;
};

struct PtrGuard {
    RefObj_1405299b0* p;
    __forceinline PtrGuard(RefObj_1405299b0* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void(__fastcall*)(RefObj_1405299b0*))((const NiRefObject_vtbl*)p->vftable)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct alignas(16) RaycastBlock {
    __m128 from;
    __m128 to;
    uint32_t filterInfo;
    uint32_t pad24;
    uint64_t userData;
    uint8_t hitOut[0x10];
    uint32_t hitFraction;
    uint32_t extra14;
    uint32_t extra18;
    uint32_t pad1C;
    uint32_t shapeKey;
    uint8_t pad24_out[0x1C];
    uint32_t bodyId;
    uint8_t pad44_out[0xC];
};

}
struct ImageSpaceManager;
struct ImageSpaceShaderParam;
namespace {
// Struct_14052ac30_scatterTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052ac30_scatterTable {
    unsigned char _pad_0[0x8];
    unsigned int tableCapacity;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* rehashBuckets;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14052ac30_scatterTable) == 0x18, "Struct_14052ac30_scatterTable layout");
}
namespace {
struct IAllocatorFunctor_14052ac30 {
    void* vftable;
};

struct ArrayAllocFunctor : IAllocatorFunctor_14052ac30 {
    void* allocator;
    __forceinline ArrayAllocFunctor(void* vt, void* alloc) {
        vftable = vt;
        allocator = alloc;
    }
    __forceinline ~ArrayAllocFunctor();
};
}
extern "C" char vtbl_1417e1408[];
namespace {
__forceinline ArrayAllocFunctor::~ArrayAllocFunctor() {
    vftable = vtbl_1417e1408;
}
}
extern "C" __m128 DAT_1418e5f70;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be80;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" unsigned char DAT_143486900;
extern "C" unsigned char DAT_143486902;
extern "C" unsigned int DAT_14348690c;
extern "C" unsigned int DAT_143486910;
extern "C" unsigned int DAT_143486930;
extern "C" unsigned int DAT_143486938;
extern "C" unsigned int DAT_143486948;
extern "C" unsigned int DAT_143486950;
extern "C" char DAT_143486988[];
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* self, int width, unsigned int height, char a4);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a2, float a3, float a4, float a5);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* a);  // 14100a460
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager* self, unsigned int index, unsigned int a3, unsigned int a4, ImageSpaceShaderParam* a5);  // 1414ee060
// 1414ee060
namespace {
struct ScatterNode {
    ScatterNode* next;
    unsigned int key;
    unsigned int pad;
    double* val;
};
}
struct NiObject;
// Opaque_14052af60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052af60_ctx;
extern "C" unsigned long long DoAddWater_call(NiObject*, void*);  // 14052e640
// 14052e640
namespace {
struct Rec {
    void* owner;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    void* ctx;  // src: GUESS (low)
    unsigned char flagA;  // src: GUESS (low)
    unsigned char flagB;  // src: GUESS (low)
};
}
namespace {
// Struct_14052c760_ViewInto_portal: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14052c760_ViewInto_portal {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    void* unk120;                       // 120
};
static_assert(sizeof(Struct_14052c760_ViewInto_portal) == 0x128, "Struct_14052c760_ViewInto_portal layout");
}

namespace {
// Struct_14052c760_ViewInto_room: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052c760_ViewInto_room {
    unsigned char _pad_0[0x140];
    char* unk140;  // 140
};
static_assert(sizeof(Struct_14052c760_ViewInto_room) == 0x148, "Struct_14052c760_ViewInto_room layout");
}

struct Opaque_14052c760_a3;
namespace {
struct Pt;
}
extern "C" char DAT_14332e3c0[];
extern "C" char DAT_143327818[];
extern "C" char DAT_14332e278[];
extern "C" bool NodeInFrustum(void* rcx, char* rdx);  // 140224640
extern "C" bool BSCullingProcess_TestBaseVisibility(BSCullingProcess* rcx, void* rdx);  // 140feea50
extern "C" bool BSCompoundFrustum_ProcessMultiBound(char* self, void* p2);  // 140ff7ae0
extern "C" void BSCompoundFrustum_GetActivePlaneState(BSCompoundFrustum* rcx, void* rdx, unsigned int r8);  // 140ff91e0
extern "C" void BSCompoundFrustum_SetActivePlaneState(BSCompoundFrustum* rcx, void* rdx, unsigned int r8);  // 140ff9230
extern "C" long long ShadowSceneNode_UpdateMultiboundVisibility_10db0(ShadowSceneNode* self, int* a2, Opaque_14052c760_a3* a3, BSCullingProcess* process);  // 141510db0
extern "C" unsigned char HighActorCuller_CullActorList(float* eye, NiCullingProcess* cullProc, BSMultiBound* bound);  // 141514ce0
extern "C" bool BSShaderUtil_GetMultiBoundVisibleAgainstActiveOccluders(const Pt* a1, NiCullingProcess* a2, BSMultiBoundAABB* a3);  // 141514e70
// 141514e70
namespace {

struct Pt {  // what the outdoor tests take as the camera's part; src: GUESS (low)
    float v[4];
};

enum CullResult : unsigned { kNotTested = 0,
                             kVisible = 1,
                             kCulled = 2 };  // src: COMMONLIB (BSMultiBoundShape::BSMBCullResult)
__forceinline CullResult ResultFor(bool isVisible) { return isVisible ? kVisible : kCulled; }

__forceinline BSMultiBoundShape* ShapeOf(BSMultiBoundNode* node) { return (BSMultiBoundShape*)node->multiBound->data; }
__forceinline BSMultiBoundAABB* BoxOf(TESWaterObject* water, unsigned i) { return ((BSMultiBoundAABB**)water->multiBounds.data)[i]; }
__forceinline bool IsMultiBoundNode(NiNode* node) { return node && ((NiObject*)node)->GetRTTI() == BSMultiBoundNode_ms_RTTI; }

bool IsAnyBoxVisible(TESWaterObject* water, BSMultiBoundNode* node, Opaque_14052c760_a3* camera, BSCullingProcess* process) {
    ShadowSceneNode* const scene = g_pMainShadowSceneNode;
    ShapeOf(node)->cullResult = kCulled;
    for (unsigned i = 0; i < water->multiBounds.size; ++i) {
        BSMultiBoundAABB* const box = BoxOf(water, i);
        box->cullResult = kNotTested;
        ShadowSceneNode_UpdateMultiboundVisibility_10db0(scene, (int*)box, camera, process);
        if (box->cullResult == kVisible && BSShaderUtil_GetMultiBoundVisibleAgainstActiveOccluders((const Pt*)camera, (NiCullingProcess*)process, box)) {
            ShapeOf(node)->cullResult = kVisible;
            return true;
        }
    }
    return false;
}

bool IsNodeVisible(TESWaterObject* water, BSMultiBoundNode* node, Opaque_14052c760_a3* camera, BSCullingProcess* process) {
    ShapeOf(node)->cullResult = kNotTested;
    ((void (*)(ShadowSceneNode* self, char* a, void* b, BSCullingProcess* c))ShadowSceneNode_UpdateMultiboundVisibility_10c90)(g_pMainShadowSceneNode, (char*)node, camera, process);
    BSTriShape* const shape = water->shape;
    if (!shape) return false;
    const bool isVisible = IsMultiBoundNode(shape->parent) ? ShapeOf((BSMultiBoundNode*)shape->parent)->cullResult == kVisible
                                                           : NodeInFrustum(shape, Main_WorldRootCamera());
    return isVisible && HighActorCuller_CullActorList((float*)camera, (NiCullingProcess*)process, node->multiBound);
}

// What the camera sees of the room the water is in: the part of the view that gets through the portals. Null for nothing.
BSCompoundFrustum* ViewInto(NiObject* room, BSPortalGraphEntry* portals) {
    const auto viewOf = [&](void* node) { return (BSCompoundFrustum*)portals->GetVisibilityFromMap((NiNode*)node); };
    if (room->GetRTTI() == BSMultiBoundRoom_ms_RTTI) return viewOf(room);
    if (room->GetRTTI() != BSPortalSharedNode_ms_RTTI) return portals->visibleUnboundSpace ? (BSCompoundFrustum*)&portals->compoundFrustum : nullptr;
    if (BSCompoundFrustum* const own = viewOf(room)) return own;
    Struct_14052c760_ViewInto_portal* const portal = (Struct_14052c760_ViewInto_portal*)((Struct_14052c760_ViewInto_room*)room)->unk140;  // a node between two rooms: either will do
    if (BSCompoundFrustum* const first = viewOf(portal->unk118)) return first;
    return viewOf(portal->unk120);
}

// The tests switch off planes that something is completely inside of; the next one has to start with all of them again.
struct SavedPlanes {
    BSCompoundFrustum* view;
    BSCullingProcess* process;
    char planes[0x100];
    int activePlanes;
    __forceinline SavedPlanes(BSCompoundFrustum* itsView, BSCullingProcess* itsProcess) : view(itsView), process(itsProcess) {
        BSCompoundFrustum_GetActivePlaneState(view, planes, sizeof(planes));
        activePlanes = *(const int*)&process->planes.activePlanes;
    }
    __forceinline void Restore() {
        BSCompoundFrustum_SetActivePlaneState(view, planes, sizeof(planes));
        *(int*)&process->planes.activePlanes = activePlanes;
    }
};

bool IsVisibleThroughPortals(TESWaterObject* water, NiAVObject* shape, BSCompoundFrustum* view, BSCullingProcess* process) {
    if (!water->multiBounds.size) {
        SavedPlanes saved(view, process);
        const bool isInView = view->skipViewFrustum || (bool)(unsigned char)process->TestBaseVisibility3((float*)&shape->worldBound);
        const bool isVisible = isInView && view->Process((NiNode*)shape);
        saved.Restore();
        return isVisible;
    }
    bool isVisible = false;
    for (unsigned i = 0; i < water->multiBounds.size && !isVisible; ++i) {
        SavedPlanes saved(view, process);
        BSMultiBoundAABB* const box = BoxOf(water, i);
        const bool isInView = view->skipViewFrustum || BSCullingProcess_TestBaseVisibility(process, box);
        isVisible = isInView && BSCompoundFrustum_ProcessMultiBound((char*)view, box);
        box->cullResult = ResultFor(isVisible);
        saved.Restore();
    }
    return isVisible;
}

bool IsVisibleWithoutPortals(TESWaterObject* water, BSCullingProcess* process) {
    bool isVisible = false;
    for (unsigned i = 0; i < water->multiBounds.size && !isVisible; ++i) {
        BSMultiBoundAABB* const box = BoxOf(water, i);
        isVisible = BSCullingProcess_TestBaseVisibility(process, box);
        box->cullResult = ResultFor(isVisible);
    }
    return isVisible;
}

}
struct BSFadeNode;
extern "C" int NiAVObject_SetSkinDataValueRecursive(BSFadeNode* node, void* val);  // 14052e880
// 14052e880
namespace {
struct RefObject {
    void** vtbl;
    volatile long refCount;
    uint8_t pad0C[0xE8];
    uint32_t flagsF4;
};

struct Holder {
    uint8_t pad00[0x28];
    RefObject* node;
};

struct Manager {
    uint8_t pad00[0x20];
    Holder** data;
    uint8_t pad28[0x08];
    uint32_t size;
    uint8_t pad34[0x93];
    uint8_t active;
};

struct TempPtr {
    RefObject* p;
    __forceinline TempPtr() : p(nullptr) {}
    __forceinline explicit TempPtr(RefObject* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~TempPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                using DeleteFn = void(__fastcall*)(RefObject*);
                ((DeleteFn)(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
};
}

// sub_14052afb0  name: TESWaterSystem::AddWater  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14052afb0 -- TESWaterSystem: create the render-side water object for water form waterType and register it.
//   a1 = water system, sourceGeom = water geometry/plane source (refcounted, vfunc 0x48 must be true), waterType = TESWaterForm,
//   planeHeight = plane height (FLT_MAX: use sourceGeom's own plane point), appendRefs = optional array of refs appended to the new
//   object's list (+0x58), refreshNow = force-update flag, withDebugView = also build the debug/reflection node (+0x28).
//   Allocates the TESWaterObject (0x78 bytes, vtbl 0x1418e5e40), picks/creates the shared shader material
//   (cache array at a1+0x38), the TESWaterNormals (array a1+0x68, 0x50 bytes) and TESWaterDisplacement
//   (array a1+0x50, 0x30 bytes) helpers, registers the object in a1+0x20 and renders the initial reflection
//   culling pass (BSCullingProcess on the stack, 0x301f8 bytes). Runs under the water-system lock (a1+0x120)
//   with TLS alloc tag 0x24. The shader-constant block (BSWaterShaderMaterial, 0x180 bytes) is filled by
//   sub_140307460. Returns true when enabled (DAT_1420b3730), false otherwise.
char TESWaterSystem::AddWater(BSGeometry* sourceGeom /* src: GUESS (medium) */, TESWaterForm* waterType /* src: GUESS (medium) */, float planeHeight /* src: GUESS (medium) */, char* appendRefs /* src: GUESS (medium) */, char refreshNow /* src: GUESS (medium) */, char withDebugView /* src: GUESS (medium) */) {
    SKD_FN(14052afb0);
    TESWaterSystem* const self_ = this;
    Struct_14052afb0_wobj* wobj;  // TESWaterObject (rsi)
    BSShaderProperty* shprop;  // sourceGeom->0x128 (rbx)
    BSWaterShaderMaterial* mat;  // shader material (shprop->0x78)
    TESWaterReflections* cache;  // matched/created cached shader entry (v109)
    Opaque_14052afb0_normals* normals;  // TESWaterNormals (r12, v58)
    Opaque_14052afb0_disp* disp;  // TESWaterDisplacement candidate (v56)
    TESWorldSpace* worldInfo;
    TESObjectCELL* localCell;
    const char* path;
    unsigned char isLocal;  // v30
    unsigned char useSky;  // v29 = DAT_1420b37d8
    unsigned char lodMismatch;
    unsigned char flagA;
    unsigned short reflectQuality;
    unsigned reflectIndex;
    unsigned scanIndex;
    unsigned dispIndex;
    float* plane;
    unsigned tagSave;
    Struct_14052afb0_lk* lockGuard;
    float planeDist;
    float planeBuffer[4];
    float planeBufferAlt[6];
    Struct_14052afb0_lk* lk;

    if (!bUseWater_Water[0])
        return 0;

    tagSave = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x24;
    lockGuard = 0;
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&this->lock);

    if (!sourceGeom || !sourceGeom->AsTriShape())
        goto L246;

    // ---- the water object ----
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    wobj = (Struct_14052afb0_wobj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);
    if (wobj) {
        wobj->vtbl = vtbl_1417fffb8;
        *(unsigned*)&wobj->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        wobj->vtbl = vtbl_1418e5e40;
        NiPlane_ctor_f7430(&wobj->planeNormalX);
        wobj->shape = 0;
        wobj->waterRippleObject = 0;
        wobj->reflections = 0;
        wobj->displacement = 0;
        wobj->normals = 0;
        BSTArrayHeapAllocator_ctor((char*)&wobj->multiBounds);
        BSTArrayBase_ctor((char*)&wobj->multiBoundCount);
        assign((char**)&wobj->shape, (char*)sourceGeom);
        ((Struct_14052afb0_wobj_b*)wobj)->flags = 0;
        wobj->waterType = 0;
        wobj->unk38 = 0;
    }

    if (withDebugView) {
        ((Struct_14052afb0_wobj_b*)wobj)->flags |= 8;
        NiAVObject* n = (NiAVObject*)sub_140521900(BGSAutoWater_pInstance);
        NiPointer_NiAVObject_assign((void**)&wobj->waterRippleObject, n);
        float x = sourceGeom->world.translate.x, y = sourceGeom->world.translate.y, z = sourceGeom->world.translate.z + 5.0f;
        NiAVObject* node = (NiAVObject*)wobj->waterRippleObject;
        node->local.translate.x = x;
        node->local.translate.y = y;
        node->local.translate.z = z;
        node = (NiAVObject*)wobj->waterRippleObject;
        if (this->showProcedualWater)
            *(unsigned*)&node->flags &= 0xfffffffeu;
        else
            *(unsigned*)&node->flags |= 1u;
        Opaque_14052afb0_sub* sub = (Opaque_14052afb0_sub*)((NiObject*)wobj->waterRippleObject)->AsFadeNode();
        if (sub) {
            *(unsigned*)&((BSFadeNode*)sub)->flags |= 0x8000u;
            *(unsigned*)&((BSFadeNode*)sub)->currentFade = 0x3f800000;
        }
        long long zero = 0;
        NiAVObject_Update((NiAVObject*)wobj->waterRippleObject, (NiUpdateData*)&zero);
        NiNode* mgr = self_->waterRoot;
        mgr->AttachChild((NiAVObject*)(wobj->waterRippleObject), 1);
    }

    wobj->waterType = (char*)waterType;
    {
        float axisVec[3];
        *(unsigned*)&axisVec[0] = *(unsigned*)&sourceGeom->world.rotate.entry[0][2];
        *(unsigned*)&axisVec[1] = *(unsigned*)&sourceGeom->world.rotate.entry[1][2];
        *(unsigned*)&axisVec[2] = *(unsigned*)&sourceGeom->world.rotate.entry[2][2];
        if (planeHeight == FLT_MAX)
            plane = NiPlane_ctor_f74a0(planeBufferAlt, axisVec, &sourceGeom->world.translate);
        else
            plane = NiPlane_ctor_f7470(planeBuffer, axisVec, planeHeight);
    }
    wobj->planeNormalX = ((unsigned*)plane)[0];
    wobj->planeNormalY = ((unsigned*)plane)[1];
    wobj->unk18 = ((unsigned*)plane)[2];
    wobj->planeConstant = ((unsigned*)plane)[3];

    flagA = refreshNow;
    if (!refreshNow &&
        (fabsf(*(float*)&wobj->planeNormalX - g_BSCubeMapCamera_SetFace_float_6) > kTol ||
         fabsf(*(float*)&wobj->planeNormalY - g_BSCubeMapCamera_SetFace_float_7) > kTol ||
         fabsf(*(float*)&wobj->unk18 - g_BSCubeMapCamera_SetFace_float_8) > kTol))
        flagA = 1;

    shprop = sourceGeom->shaderProperty;
    if (*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 2)
        wobj->flags |= 2;
    else
        wobj->flags &= 0xfd;
    if (flagA) {
        wobj->flags |= 4;
        *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 &= 0xfffffffeu;
    }
    *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkA0 = *(unsigned*)&wobj->planeNormalX;
    *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkA4 = *(unsigned*)&wobj->planeNormalY;
    *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkA8 = *(unsigned*)&wobj->unk18;
    *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkAC = *(unsigned*)&wobj->planeConstant;

    alignas(16) char matbuf[0x180];
    BSWaterShaderMaterial_ctor(matbuf);
    waterType->UpdateWaterMaterial((BSWaterShaderMaterial*)matbuf);
    shprop->SetMaterial((BSShaderMaterial*)matbuf, false);
    mat = (BSWaterShaderMaterial*)shprop->material;

    cache = 0;
    normals = 0;
    if (!(*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 0x40))
        goto L136;

    // ---- reflection cubemap / shader-entry cache ----
    useSky = (unsigned char)bUseCubeMapReflections_Water[0];
    isLocal = 0;
    worldInfo = self_->worldSpace;
    if (!worldInfo)
        worldInfo = (TESWorldSpace*)TES_GetWorldSpace((char*)g_tes);
    if (self_->worldSpace)
        localCell = 0;
    else
        localCell = g_tes->interiorCell;
    path = "Data\\Textures\\Cubemaps\\QuickSky_e.dds";
    if (useSky) {
        const char* mapName = path;
        bool call = true;
        if (localCell) {
            mapName = ExtraDataList_GetWaterEnvMapName((char*)&localCell->extraList);
            path = mapName;
            call = mapName != 0;
        } else if (worldInfo) {
            mapName = worldInfo->waterEnvMap.textureName.data;
            path = mapName;
            call = mapName != 0;
        }
        if (call)
            isLocal = BSResource_IsTextureKnown(mapName) != 0;
    }
    lodMismatch = !localCell && !useSky && worldInfo && fabsf(*(float*)&wobj->planeConstant - worldInfo->lodWaterHeight) > kTol;
    reflectQuality = 0;

    if (useSky) {
        reflectIndex = 0;
        if (self_->waterReflections.size) {
            TESWaterReflections* ent = 0;
            for (;;) {
                char* ar = (char*)self_->waterReflections.data;
                ent = (TESWaterReflections*)((char**)ar)[reflectIndex];
                unsigned char b = *(unsigned char*)&ent->flags;
                unsigned char bit = isLocal ? (b >> 1) : (b >> 2);
                if (bit & 1) break;
                if (++reflectIndex >= self_->waterReflections.size) {
                    *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 |= 0x4000u;
                    goto L80;
                }
            }
            if (ent) {
                addref((char*)ent);
                cache = (TESWaterReflections*)ent;
            }
        }
        *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 |= 0x4000u;
        goto L80;
    }

    if (localCell || !lodMismatch) {
        reflectIndex = 0;
        if (!self_->waterReflections.size)
            goto L75;
        for (;;) {
            char* ent = ((char**)self_->waterReflections.data)[reflectIndex];
            if (!(fabsf(((TESWaterReflections*)ent)->reflectPlane.normal.x - *(float*)&wobj->planeNormalX) > kTol) &&
                !(fabsf(((TESWaterReflections*)ent)->reflectPlane.normal.y - *(float*)&wobj->planeNormalY) > kTol) &&
                !(fabsf(((TESWaterReflections*)ent)->reflectPlane.normal.z - *(float*)&wobj->unk18) > kTol) &&
                !(fabsf(((TESWaterReflections*)ent)->reflectPlane.constant - *(float*)&wobj->planeConstant) > kTol)) {
                if (ent) {
                    addref(ent);
                    cache = (TESWaterReflections*)ent;
                    goto L80;
                }
                goto L74;
            }
            if (++reflectIndex >= self_->waterReflections.size)
                goto L74;
        }
    } else {
        TESWaterReflections* c = this->EnableWaterSystem();
        if (c) {
            addref((char*)c);
            cache = c;
            goto L80;
        }
    }
L74:
L75:
    if (localCell) {
        if (bForceHighDetailReflections_Water[0]) {
            reflectQuality = 0x48;
        } else if (isLocal) {
            reflectQuality = 0xa;
            *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 |= 0x4000u;
        } else {
            reflectQuality = 0x408;
        }
    } else if (useSky) {
        *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 |= 0x4000u;
        reflectQuality = 2 * (!isLocal + 1);
    } else if (bForceHighDetailReflections_Water[0]) {
        reflectQuality = 0x40;
    } else if (((*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 0x800) == 0 && !lodMismatch) || (reflectQuality = 0x100, !lodMismatch)) {
        reflectQuality |= 0x520;
    }
    {
        TESWaterReflections* ent = (TESWaterReflections*)MemoryManager_Allocate_0b9f0(0x88);
        if (ent)
            ent = (TESWaterReflections*)TESWaterReflections_ctor(ent, &wobj->planeNormalX, mat, reflectQuality, path);
        addrefN((char*)ent);
        if (!this->playerUnderwater && !isLocal)
            ent->flags |= 1;
        unsigned f = *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88;
        if (((f & 0x400) || (f & 2)) && bAutoWaterSilhouetteReflections_Water[0])
            ent->flags |= 0x10;
        pushRef((char*)&this->waterReflections, (char*)ent);
        assign((char**)&wobj->reflections, (char*)ent);
        releaseN((char*)ent);
    }
    goto L133;

L80:
    if (!cache)
        goto L74;
    assign((char**)&wobj->reflections, (char*)cache);
    {
        BSWaterShaderMaterial* other = cache->waterMaterial;
        if ((char*)other == (char*)mat)
            goto L133;
        *(unsigned*)&mat->plane.normal.x = *(unsigned*)&wobj->planeNormalX;
        *(unsigned*)&mat->plane.normal.y = *(unsigned*)&wobj->planeNormalY;
        *(unsigned*)&mat->plane.normal.z = *(unsigned*)&wobj->unk18;
        *(unsigned*)&mat->plane.constant = *(unsigned*)&wobj->planeConstant;
        NiSourceTexture* cur = mat->staticReflectionTexture;
        if (isLocal) {
            char* nw = ((char*)other->staticReflectionTexture);
            if ((char*)cur == nw)
                goto L133;
            addrefN(nw);
            *(char**)&mat->staticReflectionTexture = nw;
            if (!cur)
                goto L133;
            goto L94;
        }
        if (cur) {
            mat->staticReflectionTexture = 0;
        L94:
            releaseN((char*)cur);
        }
    }
L133:
    releaseN((char*)cache);

L136:
    // ---- normals (array +0x68) ----
    {
        unsigned n = self_->waterNormals.size;
        normals = 0;
        for (scanIndex = 0; scanIndex < n;) {
            Struct_14052afb0_cand* cand = (Struct_14052afb0_cand*)((char**)self_->waterNormals.data)[scanIndex];
            if (cand->unk18 == wobj->waterType) {
                normals = (Opaque_14052afb0_normals*)cand;
                break;
            }
            scanIndex++;
        }
    }
    if (normals) {
        addref((char*)normals);
        assign((char**)&wobj->normals, (char*)normals);
    } else {
        Struct_140528cd0* nm = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x50);
        if (nm) {
            char* form = wobj->waterType;
            *(void**)nm = vtbl_1417fffb8;
            *(unsigned*)&nm->unk08 = 0;
            _InterlockedIncrement(&NiRefObject_ms_uiObjects);
            *(void**)nm = vtbl_1418e5e88;
            nm->unk30 = 0;
            nm->unk38 = 0;
            nm->unk40 = 0;
            nm->unk48 = 0;
            unsigned tg = core1_tlsAllocTag;
            ((TESWaterNormals*)nm)->flags = 0;
            *(char**)&nm->unk18 = form;
            *(unsigned*)&((Struct_14052afb0_nm*)nm)->noiseScale = 0;
            *(char**)&nm->unk28 = (char*)mat;
            ((Struct_14052afb0_form_v*)form)->unk23C = 1;
            core1_tlsAllocTag = tg;
        }
        addrefN((char*)nm);
        pushRef((char*)&this->waterNormals, (char*)nm);
        assign((char**)&wobj->normals, (char*)nm);
        TESWaterNormals_Update(nm);
        releaseN((char*)nm);
    }

    // ---- displacement (array +0x50) ----
    if (!bUseWaterDisplacements_Water[0] || (*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 2) || (((Struct_14052afb0_wobj_b*)wobj)->flags & 4))
        goto L219;
    planeDist = *(float*)&wobj->planeConstant;
    disp = 0;
    {
        unsigned cnt = self_->waterDisplacement.size;
        for (dispIndex = 0; dispIndex < cnt; dispIndex++) {
            Struct_14052afb0_cand* cand = (Struct_14052afb0_cand*)((char**)self_->waterDisplacement.data)[dispIndex];
            if (cand->waterType == (char*)waterType) {
                unsigned char sameFlags = TESWaterForm_TestFlags_07010(cand->waterType);
                if (sameFlags != (unsigned char)TESWaterForm_TestFlags_07010((char*)waterType) || fabsf(*(float*)&cand->unk18 - planeDist) > kTol)
                    continue;
                disp = (Opaque_14052afb0_disp*)cand;
                break;
            }
        }
    }
    if (disp) {
        addref((char*)disp);
        assign((char**)&wobj->displacement, (char*)disp);
    } else {
        Struct_14052afb0_d* d = (Struct_14052afb0_d*)MemoryManager_Allocate_0b9f0(0x30);
        if (d) {
            *(void**)d = vtbl_1417fffb8;
            *(unsigned*)&d->_refCount = 0;
            _InterlockedIncrement(&NiRefObject_ms_uiObjects);
            *(void**)d = vtbl_1418e5e70;
            d->waterType = (char*)waterType;
            d->planeDist = planeDist;
            *(unsigned*)&d->stencilBit = 0;
            *(char*)&((TESWaterDisplacement*)d)->flags = 0;
            d->displacementGeometry = nullptr;
            unsigned tmp[3];
            tmp[0] = 0;
            tmp[1] = 0;
            tmp[2] = 0;
            if (g_pPlayer) {
                tmp[0] = *(unsigned*)&((TESObjectREFR*)g_pPlayer)->data.location.x;
                tmp[1] = *(unsigned*)&((TESObjectREFR*)g_pPlayer)->data.location.y;
                *(float*)&tmp[2] = planeDist;
            }
            char* r = TESWaterSystem_CreateWaterObject(TESWaterSystem_pInstance, tmp);
            assign(&d->displacementGeometry, r);
        }
        addrefN((char*)d);
        *(unsigned*)&((Struct_14052afb0_unk28*)d->displacementGeometry)->objectFlags |= 1u;
        Struct_14052afb0_tgt* tgt = (Struct_14052afb0_tgt*)((NiObject*)d->displacementGeometry)->AsGeometry();
        BSShaderProperty* p = (BSShaderProperty*)tgt->shaderProperty;
        p->SetMaterial(shprop->material, false);
        *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags |= 4u;
        unsigned fv = *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags;
        if (*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 0x40)
            fv |= 0x40;
        else
            fv &= 0xffffffbfu;
        *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags = fv;
        if (*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 0x80)
            fv |= 0x80;
        else
            fv &= 0xffffff7fu;
        *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags = fv;
        if (*(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unk88 & 0x4000)
            fv |= 0x4000;
        else
            fv &= 0xffffbfffu;
        *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags = fv;
        if (TESWaterForm_TestFlags_07010((char*)waterType))
            *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags |= 0x8000u;
        else
            *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags &= 0xffff7fffu;
        if (TESWaterForm_TestFlags_07060((char*)waterType))
            *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags |= 0x10000u;
        else
            *(unsigned*)&((Struct_14052afb0_p*)p)->shaderFlags &= 0xfffeffffu;
        *(unsigned*)&((Struct_14052afb0_p*)p)->planeNormalX = *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkA0;
        *(unsigned*)&((Struct_14052afb0_p*)p)->planeNormalY = *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkA4;
        *(unsigned*)&((Struct_14052afb0_p*)p)->planeNormalZ = *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkA8;
        *(unsigned*)&((Struct_14052afb0_p*)p)->planeConstant = *(unsigned*)&((Struct_BSTriShape_shaderProperty*)shprop)->unkAC;
        pushRef((char*)&this->waterDisplacement, (char*)d);
        assign((char**)&wobj->displacement, (char*)d);
        if (_InterlockedExchangeAdd((volatile long*)((Struct_14052afb0_d_2*)d)->_refCount, -1) == 1)
            ((NiRefObject*)d)->DeleteThis();
    }
    releaseN((char*)disp);

L219:
    if (appendRefs) {
        char* arr = (char*)&wobj->multiBounds;
        unsigned want = *(unsigned*)&wobj->multiBoundCount[0] + *(unsigned*)&((Struct_14052afb0_a4*)appendRefs)->count;
        unsigned cap = *(unsigned*)&wobj->multiBounds[8];
        bool ok = true;
        if (!(cap >= want)) {
            AllocFunctor f;
            f.vt = vtbl_1417e16e8;
            f.arr = arr;
            ok = ((unsigned char (*)(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra))BSTArrayBase_SetAllocSize)((unsigned*)&wobj->multiBoundCount, &f, cap, want, 8) != 0;
        }
        if (ok) {
            unsigned sz = *(unsigned*)&((Struct_14052afb0_a4*)appendRefs)->count;
            if (sz) {
                char** it = *(char***)appendRefs;
                char** end = it + sz;
                if (it != end) {
                    do {
                        AllocFunctor f;
                        f.vt = vtbl_1417e16e8;
                        f.arr = arr;
                        unsigned idx = BSTArrayBase_AddUninitialized(&wobj->multiBoundCount, &f, *(unsigned*)&wobj->multiBounds[8], 8);
                        if (idx != 0xffffffffu) {
                            char* d = *(char**)arr;
                            ((char**)d)[idx] = *it;
                            char* q = *it;
                            addrefN(q);
                            ((char**)d)[idx] = q;
                        }
                        ++it;
                    } while (it != end);
                }
            }
        }
    }
    {
        char* g = (char*)shprop->fadeNode;
        if (g != NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode && g) {
            *(unsigned*)&((BSFadeNode*)g)->flags |= 0x8000u;
            *(unsigned*)&((BSFadeNode*)g)->currentFade = 0x3f800000;
        }
    }
    {
        AllocFunctor f;
        f.vt = vtbl_1417e16e8;
        f.arr = (char*)&this->waterObjects;
        unsigned idx = BSTArrayBase_AddUninitialized(&this->waterObjects.size, &f, self_->waterObjects.capacity, 8);
        if (idx != 0xffffffffu) {
            ((char**)self_->waterObjects.data)[idx] = (char*)wobj;
            addref((char*)wobj);
        }
    }
    {
        alignas(16) char cull[0x30200];
        BSCullingProcess_ctor(cull, 0);
        ((Struct_14052afb0_cull*)cull)->camera = Main_WorldRootCamera();
        NiCullingProcess_SetFrustum(cull, Main_WorldRootCamera() + 0x150);
        NiCamera* cam = (NiCamera*)Main_WorldRootCamera();
        unsigned viewOrigin[3];
        viewOrigin[0] = *(unsigned*)&cam->world.translate.x;
        viewOrigin[1] = *(unsigned*)&cam->world.translate.y;
        viewOrigin[2] = *(unsigned*)&cam->world.translate.z;
        Struct_14052afb0_form* form = (wobj->shape)->unk30;
        NiObject* rt = (NiObject*)((Struct_14052afb0_unk128*)form->multiBound)->boundShape;
        *(unsigned*)&((Struct_14052afb0_unk18*)rt)->cullResult = 0;
        ShadowSceneNode_UpdateMultiboundVisibility_10c90(g_pMainShadowSceneNode, (BSMultiBoundNode*)form, viewOrigin, (BSCullingProcess*)cull);
        char* it = (char*)rt->GetRTTI();
        if (it) {
            while (it != BSMultiBoundAABB_ms_RTTI) {
                it = ((Struct_14052afb0_it*)it)->parent;
                if (!it) goto L242;
            }
            NiObject* held = rt;
            addref((char*)rt);
            BSTArray_PushBackAddRef_2f290((char*)&wobj->multiBounds, (long long*)&held);
            releaseN((char*)rt);
        }
    L242:
        BSCullingProcess_dtor_ed8e0(cull);
        releaseN((char*)normals);
        BSWaterShaderMaterial_dtor_5a4e0(matbuf);
    }

L246:
    TESWaterSystem_Enable(this);
    lk = lockGuard;
    if (lk) {
        _mm_lfence();
        if (lk->owningThread == GetCurrentThreadId()) {
            if (lk->lockCount == 1) {
                lk->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lk->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lk->lockCount);
            }
        }
    }
    core1_tlsAllocTag = tagSave;
    return 1;
}

// sub_14052c080  name: TESWaterSystem::RemoveWater  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14052c080: removes an entry and its associated refcounted resources from a manager table
bool TESWaterSystem::RemoveWater(BSTriShape* key /* src: GUESS (medium) */) {
    SKD_FN(14052c080);
    if (!*(unsigned char*)&this->enabled || !(*(char*)&bUseWater_Water)) {
        return false;
    }

    SpinLockGuard guard((volatile unsigned long*)&this->lock);

    unsigned int index = 0;  // src: GUESS (medium) (waterObjects search index)
    if (!this->waterObjects.size) {
        return false;
    }

    void** entries = (void**)&this->waterObjects;  // src: GUESS (medium) (waterObjects data pointer)
    Entry* entry;  // src: GUESS (medium) (matched water object entry)
    while (true) {
        entry = ((Entry**)(*entries))[index];
        if (entry->key20 == (void*)key) {
            break;
        }
        if (++index >= this->waterObjects.size) {
            return false;
        }
    }

    unsigned char flags = entry->flags70;  // src: GUESS (medium) (entry flag bits)
    if ((flags & 4) == 0) {
        unsigned int dispIdx = 0;  // src: GUESS (medium) (waterDisplacement search index)
        if (this->waterDisplacement.size) {
            do {
                RefObj** displacementArr = (RefObj**)this->waterDisplacement.data;  // src: GUESS (medium)
                RefObj* cur = entry->unk48;  // src: GUESS (medium)
                if (cur == displacementArr[dispIdx]) {
                    ClearRef(entry->unk48, cur);
                    RefObj* disp = ((RefObj*)this->waterDisplacement.items[dispIdx]);  // src: GUESS (medium)
                    if (disp->refCount == 1) {
                        disp->unk28->unkF4 |= 1u;
                        {
                            SmartPtr sp(((RefObj*)this->waterDisplacement.items[dispIdx]));
                            QueueNiRefObjectForDeferredRelease(&sp.p);
                        }
                        BSTArray_ReleaseAndRemoveRange((char*)&this->waterDisplacement, dispIdx, 1);
                    }
                }
                ++dispIdx;
            } while (dispIdx < this->waterDisplacement.size);
            flags = entry->flags70;
            entries = (void**)&this->waterObjects;
        }
    }

    if ((flags & 2) == 0) {
        unsigned int reflIdx = 0;  // src: GUESS (medium) (waterReflections search index)
        if (this->waterReflections.size) {
            RefObj** reflectionArr = (RefObj**)this->waterReflections.data;  // src: GUESS (medium)
            RefObj* cur = entry->unk40;  // src: GUESS (medium)
            while (cur != reflectionArr[reflIdx]) {
                if (++reflIdx >= this->waterReflections.size) {
                    goto LABEL_42;
                }
            }
            ClearRef(entry->unk40, cur);
            RefObj* refl = ((RefObj*)this->waterReflections.items[reflIdx]);  // src: GUESS (medium)
            if (refl->refCount == 1) {
                {
                    SmartPtr sp(refl);
                    QueueNiRefObjectForDeferredRelease(&sp.p);
                }
                BSTArray_RemoveRange_2fbc0((void**)&this->waterReflections, reflIdx, 1);
            }
        }
    }

LABEL_42:
    unsigned int normIdx = 0;  // src: GUESS (medium) (waterNormals search index)
    if (this->waterNormals.size) {
        RefObj** normalArr = (RefObj**)this->waterNormals.data;  // src: GUESS (medium)
        RefObj* cur = entry->unk50;  // src: GUESS (medium)
        while (cur != normalArr[normIdx]) {
            if (++normIdx >= this->waterNormals.size) {
                goto LABEL_57;
            }
        }
        ClearRef(entry->unk50, cur);
        RefObj* normal = ((RefObj*)this->waterNormals.items[normIdx]);  // src: GUESS (medium)
        if (normal->refCount == 1) {
            {
                SmartPtr sp(normal);
                QueueNiRefObjectForDeferredRelease(&sp.p);
            }
            BSTArray_RemoveRange_2fa40((char*)&this->waterNormals, normIdx, 1);
        }
    }

LABEL_57:
    if (entry->unk28) {
        NiNode* root = this->waterRoot;  // src: GUESS (medium)
        root->DetachChild2((NiAVObject*)entry->unk28);
    }
    ClearRef(entry->unk28, entry->unk28);
    {
        SmartPtr sp(((RefObj**)(*entries))[index]);
        QueueNiRefObjectForDeferredRelease(&sp.p);
    }
    BSTArray_RemoveRange_2fb00(entries, index, 1);
    return true;
}

// sub_14052d0d0  name: TESWaterSystem::AddLODWater  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14052d0d0: conditional actor/process dispatch helper (vfunc 0x1e8 result, float from +0x178 / +0x20 / global)
void TESWaterSystem::AddLODWater(BSTriShape* lodParams /* src: GUESS (low) */, TESWorldSpace* worldSpace /* src: GUESS (high) */, NiNode* parentNode /* src: GUESS (medium) */, BSMultiBoundNode* updateTarget /* src: GUESS (low) */, bool useWorldHeight /* src: GUESS (medium) */) {
    SKD_FN(14052d0d0);
    if (worldSpace && !TESWorldSpace_TestFlagsBit3((char*)worldSpace)) {
        // splitlocal_fix: retail stack record rsp+0x80..0x88 {updateDelta +0x0, updateFlag +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v15[0x0 + 0x10];
        using slf_v15_t0 = float;
        slf_v15_t0& updateDelta = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v15_t0) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
        using slf_v15_t1 = int;
        slf_v15_t1& updateFlag = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x4);  // src: GUESS (low)
        static_assert(sizeof(slf_v15_t1) <= 0x4, "splitlocal_fix: v16 overruns its retail slot");
        if (updateTarget) {
            updateFlag = 0;
            updateDelta = 0.0f;
            NiAVObject_Update(updateTarget, (NiUpdateData*)&updateDelta);
        }
        TESWaterForm* refData = (TESWaterForm*)TESWorldSpace_GetLODWaterType(worldSpace);  // src: GUESS (low)
        TESBoundObject* boundObj = refData->GetPlaceableLODWater();  // src: GUESS (low)
        TESWaterForm* waterType = boundObj->GetWaterType();  // src: GUESS (medium)
        float waterHeight;  // src: GUESS (medium)
        if (useWorldHeight) {
            waterHeight = worldSpace->lodWaterHeight;
        } else {
            waterHeight = kFloat_Max;
            TESWaterReflections* actorProcess = this->EnableWaterSystem();  // src: GUESS (low)
            if (actorProcess) {
                waterHeight = actorProcess->reflectPlane.constant;
            }
        }
        this->AddWater(lodParams, waterType, waterHeight, nullptr, false, false);
        parentNode->AttachChild(updateTarget, true);
        this->Enable();
    }
}

// sub_14052d200  name: TESWaterSystem::RemoveLODWater  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14052d200: call sub_14052c080, then tail-call vtable[+0x1C0] of a3 with a2->[+0x30].
long long TESWaterSystem::RemoveLODWater(NiAVObject* child /* src: GUESS (medium) */, NiNode* parent /* src: GUESS (medium) */) {
    SKD_FN(14052d200);
    this->RemoveWater((BSTriShape*)child);
    // DetachChild2 returns void; the tail call keeps the original long long-typed call shape.
    return ((long long (*)(void*, long long))(*(const NiNode_vtbl**)(parent))->DetachChild2)(parent, (long long)child->parent);
}

// sub_14052d410  name: TESWaterSystem::AddRipple  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14052d410 -- water ripple: if ripples are enabled and the point lies within the
// ripple radius of the camera/cell origin, convert it to normalised ripple-texture space
// (1024-unit window centred on the origin) and queue it on both global ripple lists
// (offset by half the ripple size, and as-is).
void TESWaterSystem::AddRipple(clib::NiPoint2* pos /* src: GUESS (high) */, float size /* src: GUESS (high) */) {
    SKD_FN(14052d410);
    if (!bUseBulletWaterDisplacements_Water) return;
    float dx = ((Struct_14052d410_DAT_143230778*)g_pPlayer)->posX - pos->x;  // src: GUESS (medium)
    float dy = ((Struct_14052d410_DAT_143230778*)g_pPlayer)->posY - pos->y;  // src: GUESS (medium)
    if (dy * dy + dx * dx > fWadingWaterQuadSize_Water * fWadingWaterQuadSize_Water) return;
    // timeSinceLastRipplePlaced (D4) is reset when a ripple is placed
    *(int*)&this->timeSinceLastRipplePlaced = 0;
    float u = ((pos->x - ((Struct_14052d410_DAT_143230778*)g_pPlayer)->posX) - -512.0f) * 0.0009765625f - 0.5f;  // src: GUESS (medium)
    float v = ((pos->y - ((Struct_14052d410_DAT_143230778*)g_pPlayer)->posY) - -512.0f) * 0.0009765625f - 0.5f;  // src: GUESS (medium)
    float half = size * 0.5f;  // src: GUESS (high)
    float ax = u + half;  // src: GUESS (medium)
    float ay = v + half;  // src: GUESS (medium)
    push((Arr*)g_Static_Shutdown_data, ax, ay);
    push((Arr*)g_ReleaseStaticHolders_data, u, v);
}

// sub_14052dc00  name: TESWaterSystem::CreateWaterObject  // src: GUESS (confidence: medium) (Creates an object from a factory, sets its position, attaches it under self+0x90, and installs a BSW)
// sub_14052dc00 -- create a child object for `self` at position a2[0..2]. If self+0x128 holds a factory, a
// stack descriptor (two sub-records with their own dtors, vtable markers 0x142079518/0x142079514, a global
// dword/byte pair and three 1.0f scale floats) is built and passed to sub_140edc920 to make the object. The
// object's position (+0x6c..+0x74) is set, it is attached through self->+0x90 (vtbl+0x1a8), then its owner
// (vtbl+0x38)'s +0x128 slot is ensured to hold a 0x100-byte helper (sub_14152c530), refcounted into obj+0x118,
// flagged |= 1 and the object is finalized with sub_140ee0930(obj, &{0.0f,0}). Returns the object or null.
char* TESWaterSystem::CreateWaterObject(unsigned* position /* src: GUESS (high) */) {
    SKD_FN(14052dc00);
    Struct_14052dc00_obj* obj = 0;  // src: GUESS (medium) (the created child object, returned to the caller)
    NiAVObject* factory = this->defaultDisplacementWaterObject;  // src: GUESS (high)
    if (factory) {
        Desc desc;  // src: GUESS (medium)
        desc.a.q4 = 0;
        desc.a.d0 = 0;
        desc.a.vt = g_TESBoundObject_Clone3D_77e20_data_2;
        desc.a.q2 = 0;
        desc.b.q4 = 0;
        desc.b.d0 = 0;
        desc.b.vt = g_TESBoundObject_Clone3D_77e20_data;
        desc.b.q2 = 0;
        desc.g = g_TES_ctor_int_3;
        desc.c = g_TESBoundObject_Clone3D_77e20_flag;
        desc.f2 = 0x3f800000;
        desc.f1 = 0x3f800000;
        desc.f0 = 0x3f800000;
        obj = (Struct_14052dc00_obj*)NiObject_Clone_dc920(factory, &desc);
    }
    if (obj) {
        obj->positionX = position[0];
        obj->positionY = position[1];
        obj->positionZ = position[2];
        this->waterRoot->AttachChild((NiAVObject*)obj, true);
        Struct_14052dc00_helper* helper;  // src: GUESS (medium)
        if (((NiObject*)obj)->AsGeometry())  // class: RECORDED (receiver seen in the original game)
            helper = (Struct_14052dc00_helper*)((Struct_14052dc00_AsGeometry*)(((NiObject*)obj)->AsGeometry()))->shaderProperty;  // class: GUESS (confidence: medium) (read, not recorded)
        else
            helper = 0;
        if (!helper) {
            // create the 0x100-byte helper and store it in obj+0x118 with a refcount
            Helper* h = new Helper;  // src: GUESS (medium)
            helper = (Struct_14052dc00_helper*)h;
            NiRefObject* oldHelper = (NiRefObject*)obj->helper;  // src: GUESS (medium)
            if ((char*)oldHelper != (char*)helper) {
                if (helper) _InterlockedIncrement((volatile long*)&helper->refCount);
                obj->helper = helper;
                if (oldHelper && _InterlockedExchangeAdd((volatile long*)&oldHelper->_refCount, -1) == 1)
                    oldHelper->DeleteThis();
            }
        }
        helper->shaderFlags |= 1u;
        struct {
            float a;
            int b;
        } zeroArg;  // src: GUESS (low)
        zeroArg.a = 0.0f;
        zeroArg.b = 0;
        NiAVObject_Update((NiAVObject*)obj, (NiUpdateData*)&zeroArg);
    }
    return (char*)obj;
}

// sub_14052c060  name: TESWaterSystem::RemoveWaterRecurse  // src: FO4_PDB (TESWaterSystem::RemoveWaterRecurse, exact hash of the masked bytes, unique on both sides)
// sub_14052c060 -- call sub_14052e790(p2, scratch16) (scratch output ignored).
void TESWaterSystem::RemoveWaterRecurse(BSFadeNode* input /* src: GUESS (low) */) {
    SKD_FN(14052c060);
    unsigned long long scratch16[2];  // src: GUESS (medium) 16-byte output buffer, result discarded
    BSVisit_TraverseScenegraphAVObjects_DoRemoveWater(input, scratch16);
}

// sub_14052c670  name: TESWaterSystem::GetWaterGeometry  // src: FO4_PDB (order: between 14052c460 and 14052d0d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 118, here 118)
// Chained virtual-call lookup on obj; bumps self+0x14 and returns **(v5+0x118) or 0.
long long TESWaterSystem::GetWaterGeometry(TESObjectREFR* obj /* src: GUESS (low) */) {
    SKD_FN(14052c670);
    if (!obj) return 0;
    Struct_14052c670_owner* owner = (Struct_14052c670_owner*)obj->Get3D2();  // src: GUESS (low) virtual result, used as object
    if (!owner) return 0;
    ++*(int*)&this->pad014;  // counter lives in the header's pad014 slot, kept as int for the same codegen
    if (!(*(long long (**)(char*))(*(char**)owner + 0x18))((char*)owner)) return 0;
    Struct_14052c670_parent* parent = (Struct_14052c670_parent*)*(char**)(owner->children);  // src: GUESS (low) parent link at +0x118
    if (!parent) return 0;
    if (!(*(long long (**)(char*))(*(char**)parent + 0x18))((char*)parent)) return 0;
    return *(long long*)(parent->children);
}

// sub_1405299b0  name: TESWaterSystem::UpdateWaterSystem  // src: LE_MAP (?UpdateWaterSystem@TESWaterSystem@@QAEXPAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 8.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405299b0: updates water/sky reflection and refraction culling state, raycasts, and array pruning
void TESWaterSystem::UpdateWaterSystem(NiCullingProcess* cullProc /* src: GUESS (medium) */) {
    SKD_FN(1405299b0);
    TagScope_1405299b0 tagScope(0x24);

    *(uint64_t*)&this->accumulationCount = 0;
    float* camPos = (float*)&cullProc->camera->world.translate;

    if ((uint8_t)this->skipNextUpdate != 0) {
        this->skipNextUpdate = 0;
        return;
    }

    g_TESWaterSystem_UpdateWaterSystem_flag = 0;
    if ((uint8_t)this->enabled == 0) {
        if ((uint8_t)this->playerUnderwater != 0) {
            BGSWaterAudio_SetUnderWater(BGSWaterAudio_pInstance, 0);
        }
        this->playerUnderwater = 0;
        BSWaterShader_bUnderWater = 0;
        return;
    }

    uint32_t frameCount = g_Main_OnIdle_count;
    if (this->lastUpdateFrame == frameCount && this->forceWaterSettings == 0) {
        return;
    }

    this->lastUpdateFrame = frameCount;
    g_TESWaterSystem_UpdateWaterSystem_double = g_TESWaterSystem_UpdateWaterSystem_double + (double)g_BSFadeNode_UpdateFadeAmount_float_2;

    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    float one = kFloat_1_copy10;
    if (this->lock.owningThread == tid) {
        _InterlockedIncrement((volatile long*)&this->lock.lockCount);
    } else {
        if (_InterlockedCompareExchange((volatile long*)&this->lock.lockCount, 1, 0) != 0) {
            goto update_color_and_exit;
        }
        this->lock.owningThread = tid;
        _mm_sfence();
    }

    {
        float* cameraBlock = (float*)cullProc->camera;
        float centerX = cameraBlock[0x94 / 4];
        float rightSpan = cameraBlock[0x158 / 4] * cameraBlock[0x98 / 4];
        float upSpan = cameraBlock[0x154 / 4] * cameraBlock[0x9C / 4];
        float v6_base = rightSpan + centerX;
        float depthScale = cameraBlock[0x160 / 4];
        float depthOffset = cameraBlock[0xA8 / 4];

        float cornerOne = ((v6_base + upSpan) * depthScale) + depthOffset;
        float cornerTwo = ((v6_base - upSpan) * depthScale) + depthOffset;
        float baseDelta = centerX - rightSpan;
        float cornerThree = ((baseDelta + upSpan) * depthScale) + depthOffset;
        float cornerFour = ((baseDelta - upSpan) * depthScale) + depthOffset;

        float min0 = (cornerTwo < cornerOne) ? cornerTwo : cornerOne;
        float min1 = (cornerThree < min0) ? cornerThree : min0;
        float minDepth = (cornerFour < min1) ? cornerFour : min1;

        float max0 = (cornerTwo > cornerOne) ? cornerTwo : cornerOne;
        float max1 = (cornerThree > max0) ? cornerThree : max0;
        float maxDepth = (cornerFour > max1) ? cornerFour : max1;

        ImageSpaceEffectOption* effectSettings = (ImageSpaceEffectOption*)((Struct_ImageSpaceManager_effects_data*)ImageSpaceManager_pInstance->effects.data)->unk18;

        if (minDepth == maxDepth) {
            if ((uint8_t)this->playerUnderwater != 0) {
                g_TESWaterSystem_UpdateWaterSystem_float_2 = 1.0f;
                goto set_mode_2;
            }
            goto set_mode_0;
        }

        if ((uint8_t)this->playerUnderwater == 0 && (uint8_t)this->partiallyUnderwater == 0) {
        set_mode_0:
            g_TESWaterSystem_UpdateWaterSystem_float_2 = 0.0f;
            g_TESWaterSystem_UpdateWaterSystem_int = 0;
            ImageSpaceEffectOption_InitOptionFlags(effectSettings);
        } else {
            float ratio = (this->underwaterHeight - minDepth) / (maxDepth - minDepth);
            if (ratio > one) ratio = one;
            if (ratio < 0.0f) ratio = 0.0f;
            g_TESWaterSystem_UpdateWaterSystem_float_2 = ratio;
            if (ratio == 0.0f) {
                g_TESWaterSystem_UpdateWaterSystem_int = 0;
                ImageSpaceEffectOption_InitOptionFlags(effectSettings);
            } else if (ratio >= one) {
            set_mode_2:
                g_TESWaterSystem_UpdateWaterSystem_int = 2;
                uint8_t* pArr = (uint8_t*)effectSettings->options.data;
                if (0 < effectSettings->options.freeIdx) {
                    if (pArr[0] == 0) {
                        (effectSettings->options.size)++;
                    }
                } else {
                    effectSettings->options.freeIdx = 1;
                    (effectSettings->options.size)++;
                }
                pArr[0] = 1;

                if (1 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk01 == 0) {
                        (effectSettings->options.size)++;
                    }
                } else {
                    effectSettings->options.freeIdx = 2;
                    (effectSettings->options.size)++;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk01 = 1;

                if (2 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk02 != 0) {
                        (effectSettings->options.size)--;
                    }
                } else {
                    effectSettings->options.freeIdx = 3;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk02 = 0;

                if (3 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk03 == 0) {
                        (effectSettings->options.size)++;
                    }
                } else {
                    effectSettings->options.freeIdx = 4;
                    (effectSettings->options.size)++;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk03 = 1;

                if (4 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk04 != 0) {
                        (effectSettings->options.size)--;
                    }
                } else {
                    effectSettings->options.freeIdx = 5;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk04 = 0;
            } else {
                ComputeWaterReflectionEdgePoints(this);
                g_TESWaterSystem_UpdateWaterSystem_int = 1;
                uint8_t* pArr = (uint8_t*)effectSettings->options.data;
                if (0 < effectSettings->options.freeIdx) {
                    if (pArr[0] == 0) {
                        (effectSettings->options.size)++;
                    }
                } else {
                    effectSettings->options.freeIdx = 1;
                    (effectSettings->options.size)++;
                }
                pArr[0] = 1;

                if (1 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk01 == 0) {
                        (effectSettings->options.size)++;
                    }
                } else {
                    effectSettings->options.freeIdx = 2;
                    (effectSettings->options.size)++;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk01 = 1;

                if (2 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk02 != 0) {
                        (effectSettings->options.size)--;
                    }
                } else {
                    effectSettings->options.freeIdx = 3;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk02 = 0;

                if (3 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk03 != 0) {
                        (effectSettings->options.size)--;
                    }
                } else {
                    effectSettings->options.freeIdx = 4;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk03 = 0;

                if (4 < effectSettings->options.freeIdx) {
                    if (((Struct_1405299b0_options_data*)effectSettings->options.data)->unk04 == 0) {
                        (effectSettings->options.size)++;
                    }
                } else {
                    effectSettings->options.freeIdx = 5;
                    (effectSettings->options.size)++;
                }
                ((Struct_1405299b0_options_data*)effectSettings->options.data)->unk04 = 1;
            }
        }

        Sky* sky = Sky::GetInstance();
        float* dirPtr = (float*)sky->sun->sunBaseNode->parent;
        float dx = dirPtr[0x6C / 4];
        float dy = dirPtr[0x70 / 4];
        float dz = dirPtr[0x74 / 4];
        float lenSq = (dy * dy + dx * dx) + dz * dz;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
        float nx, ny, nz;
        if (len > kFloat_1em6_copy2) {
            float invLen = one / len;
            nx = invLen * dx;
            ny = invLen * dy;
            nz = invLen * dz;
        } else {
            nx = 0.0f;
            ny = 0.0f;
            nz = 0.0f;
        }

        Sky* sky2 = Sky::GetInstance();
        float fVal = Sun_GetIntensity((char*)sky2->sun) * kFloat_5_copy2;
        if (fVal < 0.0f) fVal = 0.0f;
        if (fVal > kFloat_5_copy2) fVal = kFloat_5_copy2;
        g_TESWaterSystem_UpdateWaterSystem_float_7 = nx;
        g_TESWaterSystem_UpdateWaterSystem_float_8 = ny;
        g_TESWaterSystem_UpdateWaterSystem_float_9 = nz;
        g_TESWaterSystem_UpdateWaterSystem_float_10 = fVal;

        Sky* sky3 = Sky::GetInstance();
        __m128 pos128 = _mm_castsi128_ps(_mm_loadl_epi64((const __m128i*)&sky3->skyColor[4].red));
        uint32_t posZ = *(uint32_t*)&sky3->skyColor[4].blue;
        g_TESWaterSystem_UpdateWaterSystem_float_11 = _mm_cvtss_f32(pos128);
        g_TESWaterSystem_UpdateWaterSystem_float_12 = _mm_cvtss_f32(_mm_shuffle_ps(pos128, pos128, 0x55));
        g_TESWaterSystem_UpdateWaterSystem_float_13 = *(float*)&posZ;

        float curW = g_TESWaterSystem_UpdateWaterSystem_float_10;
        float absW = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(curW), kMask_AllA));
        if (absW > kFloat_0p01_copy3) {
            g_TESWaterSystem_UpdateWaterSystem_float_14 = curW;
        } else {
            g_TESWaterSystem_UpdateWaterSystem_float_14 = 0.0f;
        }

        uint32_t count60 = this->waterDisplacement.size;
        for (uint32_t i = 0; i < count60; ++i) {
            Struct_1405299b0_item* item = (Struct_1405299b0_item*)((char**)this->waterDisplacement.data)[i];
            ((Struct_1405299b0_unk28*)item->waterMesh)->objectFlags |= 1u;
        }

        TESWaterDisplacement_uiCurrentStencilBit = 0;
        for (uint32_t i = 0; i < this->waterDisplacement.size; ++i) {
            Struct_1405299b0_item* item = (Struct_1405299b0_item*)((char**)this->waterDisplacement.data)[i];
            item->stencilBit = 0;
        }

        this->partiallyUnderwater = 0;

        int objectCount = this->waterObjects.size;
        if (objectCount != 0) {
            int objectIndex = objectCount - 1;
            if (objectIndex >= 0) {
                int64_t byteOffset = 8LL * objectIndex;
                float rayDist = kFloat_15_copy2;
                float inv255 = kFloat_0p003921569;
                do {
                    TESWaterObject* surface = (TESWaterObject*)*(char**)((char*)this->waterObjects.data + byteOffset);
                    BSTriShape* obj20 = surface->shape;
                    BSGeometry* geom = obj20->AsGeometry();
                    if (geom) {
                        if (geom->_refCount == 1) {
                            RefObj_1405299b0* raw = *(RefObj_1405299b0**)((char*)this->waterObjects.data + byteOffset);
                            {
                                PtrGuard guard(raw);
                                ((unsigned long (*)(long long* p))QueueNiRefObjectForDeferredRelease)((long long*)&guard.p);
                            }
                            BSTArray_RemoveRange_2fb00((void**)&this->waterObjects, objectIndex, 1);
                            goto next_loop_1;
                        }

                        bool isHit = false;
                        if ((surface->flags & 2) == 0 && (uint8_t)this->partiallyUnderwater == 0) {
                            Struct_1405299b0_entry* entry = (Struct_1405299b0_entry*)*(char**)((char*)this->waterObjects.data + byteOffset);
                            Struct_1405299b0_v55* planeParams = (Struct_1405299b0_v55*)((Struct_1405299b0_unk128*)entry->geometry->unk30->unk128)->boundShape;
                            if (one > planeParams->halfExtentZ) {
                                __m128 planeCorner = _mm_unpacklo_ps(
                                    _mm_unpacklo_ps(_mm_set_ss(entry->planeNormalX), _mm_set_ss(entry->planeNormalZ)),
                                    _mm_unpacklo_ps(_mm_set_ss(entry->planeNormalY), _mm_setzero_ps()));
                                __m128 planeEdgeA = _mm_unpacklo_ps(
                                    _mm_unpacklo_ps(_mm_set_ss(planeParams->centerX), _mm_set_ss(planeParams->centerZ)),
                                    _mm_unpacklo_ps(_mm_set_ss(planeParams->centerY), _mm_setzero_ps()));
                                __m128 planeEdgeB = _mm_unpacklo_ps(
                                    _mm_unpacklo_ps(_mm_set_ss(planeParams->halfExtentX), _mm_set_ss(one)),
                                    _mm_unpacklo_ps(_mm_set_ss(planeParams->halfExtentY), _mm_setzero_ps()));

                                uint64_t collector[30];
                                hkpPlaneShape_ctor(collector, &planeCorner, &planeEdgeA, &planeEdgeB);

                                RaycastBlock rb;
                                rb.filterInfo = 0;
                                rb.userData = 0;
                                rb.hitFraction = 0x3F800000;
                                rb.extra14 = 0xFFFFFFFF;
                                rb.extra18 = 0xFFFFFFFF;
                                rb.bodyId = 0;
                                rb.shapeKey = 0xFFFFFFFF;

                                float cz = camPos[2];
                                float cy = camPos[1];
                                float cx = camPos[0];
                                rb.from = _mm_unpacklo_ps(
                                    _mm_unpacklo_ps(_mm_set_ss(cx), _mm_set_ss(cz + rayDist)),
                                    _mm_unpacklo_ps(_mm_set_ss(cy), _mm_setzero_ps()));
                                rb.to = _mm_unpacklo_ps(
                                    _mm_unpacklo_ps(_mm_set_ss(cx), _mm_set_ss(cz - rayDist)),
                                    _mm_unpacklo_ps(_mm_set_ss(cy), _mm_setzero_ps()));

                                Struct_1405299b0_v60* bodyOwner = (Struct_1405299b0_v60*)((Struct_1405299b0_rigidBody*)PlayerCamera_pInstance->rigidBody)->havokObject;
                                Struct_1405299b0_v61* ownerInfo = (Struct_1405299b0_v61*)(bodyOwner ? (char*)&bodyOwner->collidable : nullptr);
                                uint32_t filterBits = 0;
                                if (bodyOwner && ownerInfo) {
                                    filterBits = ownerInfo->filterBits;
                                }
                                rb.filterInfo = filterBits;

                                char hitFlag;
                                ((void(__fastcall*)(void*, char*, __m128*, uint8_t*))((const ClosestHitReader_vtbl*)(collector[0]))->GetClosest)(  // class: GUESS (confidence: low) (placeholder: class not known)
                                    collector, &hitFlag, &rb.from, rb.hitOut);
                                isHit = (hitFlag != 0);
                            }
                            if (isHit) {
                                this->underwaterHeight = geom->world.translate.z;
                                this->partiallyUnderwater = 1;
                            }
                        }

                        ((BSWaterShaderProperty*)geom->shaderProperty)->stencilMask = 0;
                        if ((*(uint8_t*)&surface->shape->flags & 1) != 0 ||
                            !TESWaterSystem_ComputeWaterVisibility(this, surface, camPos, cullProc)) {
                            *(uint8_t*)&((Struct_1405299b0_v48*)(*(char**)((char*)this->waterObjects.data + byteOffset)))->waterFlags &= ~1u;
                            goto next_loop_1;
                        }

                        surface->flags |= 1u;
                        TESWaterReflections* reflectionTarget = surface->reflections;
                        if (reflectionTarget && (uint8_t)this->playerUnderwater == 0) {
                            reflectionTarget->flags |= 1u;
                        }
                        TESWaterNormals* normalsTarget = surface->normals;
                        if (normalsTarget) {
                            normalsTarget->flags |= 1u;
                        }
                        TESWaterDisplacement* dispTarget = surface->displacement;
                        if (dispTarget && (uint8_t)this->playerUnderwater == 0) {
                            if (dispTarget->stencilBit == 0) {
                                uint32_t curIdx = TESWaterDisplacement_uiCurrentStencilBit;
                                if (curIdx < 7) {
                                    curIdx++;
                                    TESWaterDisplacement_uiCurrentStencilBit = curIdx;
                                    dispTarget->stencilBit = curIdx;
                                    NiAVObject* dispRoot = dispTarget->displacementGeometry;
                                    if (dispRoot) {
                                        BSGeometry* dispGeom = dispRoot->AsGeometry();
                                        if (dispGeom) {
                                            ((BSWaterShaderProperty*)dispGeom->shaderProperty)->stencilMask = 1u << dispTarget->stencilBit;
                                        }
                                    }
                                }
                            }
                            uint32_t stencilSlot = dispTarget->stencilBit;
                            if (stencilSlot != 0) {
                                *(uint8_t*)&surface->displacement->flags |= 1u;
                                BSTriShape* v70_obj = surface->shape;
                                BSGeometry* outlineGeom = v70_obj->AsGeometry();
                                if (outlineGeom) {
                                    ((BSWaterShaderProperty*)outlineGeom->shaderProperty)->stencilMask = 1u << stencilSlot;
                                }
                            }
                        }

                        NiAVObject* rippleRoot = surface->waterRippleObject;
                        if (rippleRoot && (*(uint8_t*)&rippleRoot->flags & 1) == 0) {
                            struct {
                                float f;
                                uint32_t flag;
                            } arg40;
                            arg40.f = g_TESWaterSystem_UpdateWaterSystem_float;
                            arg40.flag = 1;
                            ((void (*)(NiAVObject* self, void* arg))NiAVObject_Update)(rippleRoot, &arg40);
                        }

                        TESWaterForm* prop;
                        if (isHit) {
                            prop = surface->waterType;
                        } else {
                            if ((uint8_t)this->playerUnderwater == 0) {
                                goto next_loop_1;
                            }
                            prop = this->currentWaterType;
                        }

                        uint32_t col = *(uint32_t*)&prop->data.shallowWaterColor.red;
                        float b = (float)(uint8_t)(col >> 16) * inv255;
                        float g = (float)(uint16_t)(((uint16_t)col) >> 8) * inv255;
                        float r = (float)(uint8_t)col * inv255;
                        g_ImageSpaceEffectDepthOfField_float = r * g_TESWaterSystem_UpdateWaterSystem_float_3;
                        g_ImageSpaceEffectDepthOfField_float_2 = g_TESWaterSystem_UpdateWaterSystem_float_4 * g;
                        g_ImageSpaceEffectDepthOfField_float_3 = g_TESWaterSystem_UpdateWaterSystem_float_5 * b;
                        g_ImageSpaceEffectDepthOfField_float_4 = g_TESWaterSystem_UpdateWaterSystem_float_6;

                        TESWaterForm* propReload = (TESWaterForm*)(isHit ? *(char**)&surface->waterType : *(char**)&this->currentWaterType);
                        float f15c = propReload->data.underwaterFogAmount;
                        float fogDistNear = propReload->data.underwaterFogDistNear;
                        float fogDistFar = propReload->data.underwaterFogDistFar;
                        g_ImageSpaceEffectDepthOfField_float_5 = fogDistFar;
                        g_ImageSpaceEffectDepthOfField_float_6 = fogDistNear;
                        g_ImageSpaceEffectDepthOfField_float_7 = f15c;
                        g_TESWaterSystem_UpdateWaterSystem_flag_2 = 0;
                    }
                next_loop_1:
                    byteOffset -= 8;
                    objectIndex--;
                } while (objectIndex >= 0);
            }
        }

        this->accumulationCount = 0;
        uint32_t updatedCount = 0;
        int reflectionCount = this->waterReflections.size;
        if (reflectionCount != 0) {
            int reflectionIndex = reflectionCount - 1;
            if (reflectionIndex >= 0) {
                int64_t reflectionOffset = 8LL * reflectionIndex;
                do {
                    TESWaterReflections* reflectionEntry = (TESWaterReflections*)*(char**)((char*)this->waterReflections.data + reflectionOffset);
                    uint16_t reflectionFlags = reflectionEntry->flags;
                    uint8_t hasBit1 = ((uint8_t)reflectionFlags >> 1) & 1;
                    if (reflectionEntry->_refCount == 1) {
                        RefObj_1405299b0* raw = (RefObj_1405299b0*)reflectionEntry;
                        _InterlockedIncrement(&raw->refCount);
                        {
                            PtrGuard guard(nullptr);
                            guard.p = raw;
                            ((unsigned long (*)(long long* p))QueueNiRefObjectForDeferredRelease)((long long*)&guard.p);
                        }
                        BSTArray_RemoveRange_2fbc0((void**)&this->waterReflections, reflectionIndex, 1);
                    } else if (hasBit1) {
                        reflectionEntry->flags = reflectionFlags | 0x800;
                    } else {
                        if (updatedCount >= 7) {
                            reflectionEntry->flags = reflectionFlags | 0x800;
                        }
                        if (reflectionEntry->Update()) {
                            updatedCount++;
                        }
                    }
                    reflectionOffset -= 8;
                    reflectionIndex--;
                } while (reflectionIndex >= 0);
            }
        }

        int normalsCount = this->waterNormals.size;
        if (normalsCount != 0) {
            int normalsIndex = normalsCount - 1;
            if (normalsIndex >= 0) {
                int64_t normalsOffset = 8LL * normalsIndex;
                do {
                    NiRefObject* normalsEntry = (NiRefObject*)*(char**)((char*)this->waterNormals.data + normalsOffset);
                    if (normalsEntry->_refCount == 1) {
                        {
                            PtrGuard guard((RefObj_1405299b0*)normalsEntry);
                            ((unsigned long (*)(long long* p))QueueNiRefObjectForDeferredRelease)((long long*)&guard.p);
                        }
                        uint32_t rem = this->waterNormals.size - normalsIndex - 1;
                        uint32_t moveCnt = (rem < 1) ? rem : 1;
                        RefObj_1405299b0* elem = ((RefObj_1405299b0**)this->waterNormals.data)[normalsIndex];
                        if (elem && _InterlockedExchangeAdd(&elem->refCount, -1) == 1) {
                            ((void(__fastcall*)(RefObj_1405299b0*))((const NiRefObject_vtbl*)elem->vftable)->DeleteThis)(elem);  // class: GUESS (confidence: high) (read, not recorded)
                        }
                        BSTArrayBase_MoveItems(&this->waterNormals.size, (char*)this->waterNormals.data, normalsIndex, this->waterNormals.size - moveCnt, moveCnt, 8);
                        (this->waterNormals.size)--;
                    } else {
                        TESWaterNormals_Update(normalsEntry);
                    }
                    normalsOffset -= 8;
                    normalsIndex--;
                } while (normalsIndex >= 0);
            }
        }

        int dispCount = this->waterDisplacement.size;
        if (dispCount != 0) {
            int dispIndex = dispCount - 1;
            if (dispIndex >= 0) {
                int64_t dispOffset = 8LL * dispIndex;
                do {
                    Struct_1405299b0_v97* dispEntry = (Struct_1405299b0_v97*)*(char**)((char*)this->waterDisplacement.data + dispOffset);
                    if (dispEntry->refCount == 1) {
                        dispEntry->waterMesh->unkF4 |= 1u;
                        RefObj_1405299b0* raw = *(RefObj_1405299b0**)((char*)this->waterDisplacement.data + dispOffset);
                        {
                            PtrGuard guard(raw);
                            ((unsigned long (*)(long long* p))QueueNiRefObjectForDeferredRelease)((long long*)&guard.p);
                        }
                        uint32_t rem = this->waterDisplacement.size - dispIndex - 1;
                        uint32_t moveCnt = (rem < 1) ? rem : 1;
                        RefObj_1405299b0* elem = ((RefObj_1405299b0**)this->waterDisplacement.data)[dispIndex];
                        if (elem && _InterlockedExchangeAdd(&elem->refCount, -1) == 1) {
                            ((void(__fastcall*)(RefObj_1405299b0*))((const NiRefObject_vtbl*)elem->vftable)->DeleteThis)(elem);  // class: GUESS (confidence: high) (read, not recorded)
                        }
                        BSTArrayBase_MoveItems(&this->waterDisplacement.size, (char*)this->waterDisplacement.data, dispIndex, this->waterDisplacement.size - moveCnt, moveCnt, 8);
                        (this->waterDisplacement.size)--;
                    }
                    dispOffset -= 8;
                    dispIndex--;
                } while (dispIndex >= 0);
            }
        }

        TESWaterSystem_UpdateWaterDisplacementGeometry(this);
        TESWaterSystem_UpdateWaterDisplacementSimulation(this);

        _mm_lfence();
        if (this->lock.owningThread == GetCurrentThreadId()) {
            if (this->lock.lockCount == 1) {
                this->lock.owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&this->lock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&this->lock.lockCount);
            }
        }
    }

update_color_and_exit:
    Sky* atmosphere = g_tes->sky;
    g_TESWaterSystem_UpdateWaterSystem_float_3 = atmosphere->skyColor[14].red;
    g_TESWaterSystem_UpdateWaterSystem_float_4 = atmosphere->skyColor[14].green;
    g_TESWaterSystem_UpdateWaterSystem_float_5 = atmosphere->skyColor[14].blue;
    g_TESWaterSystem_UpdateWaterSystem_float_6 = 1.0f;
}

// sub_14052ac30  name: TESWaterSystem::UpdateWaterDisplacementSimulation  // src: LE_MAP (?UpdateWaterDisplacementSimulation@TESWaterSystem@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 8.1)
void TESWaterSystem::UpdateWaterDisplacementSimulation() {
    SKD_FN(14052ac30);
    if (kFloat_10 > this->timeSinceLastRipplePlaced) {
        if (this->clearDisplacementSimulation != 0) {
            float fillVal = kFloat_0p5_copy3;  // src: GUESS (medium) constant fill value
            BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, fillVal, fillVal, fillVal, fillVal);
            if (g_BSGraphics_RenderLocalMap_int != 4) {
                g_BSGraphics_RenderLocalMap_int = 4;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            }
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 8, 0, 0);
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 0);
            BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, 1);
            BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
            BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
            if (g_BSGraphics_RenderLocalMap_int != 1) {
                g_BSGraphics_RenderLocalMap_int = 1;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            }
            g_TESWaterSystem_UpdateWaterDisplacementSimulation_index = 8;
            g_TESWaterSystem_UpdateWaterDisplacementSimulation_int = 9;
            this->clearDisplacementSimulation = 0;
        }
        g_TESWaterSystem_UpdateWaterDisplacementSimulation_flag = 1;
        _mm_storeu_ps((float*)g_ImageSpaceEffectWaterDisplacement_float_3, kVec4_0p2_1p7_0p99_0p01);

        unsigned int scanIdx = 0;  // src: GUESS (medium) bucket scan index
        unsigned int slotCount = this->wadingWaterData.unk08;  // src: GUESS (medium) entries at +0xE0
        ScatterNode* entry = nullptr;  // src: GUESS (medium) current scatter node
        if (slotCount != 0) {
            ScatterNode** scatterBuckets = (ScatterNode**)this->wadingWaterData.unk10;  // src: GUESS (medium) bucket array at +0xE8
            while (true) {
                entry = scatterBuckets[scanIdx];
                if (entry)
                    break;
                ++scanIdx;
                if (scanIdx >= slotCount) {
                    entry = nullptr;
                    break;
                }
            }
        }

        if (entry) {
            Struct_14052ac30_scatterTable* scatterTable = (Struct_14052ac30_scatterTable*)&this->wadingWaterData;  // src: GUESS (medium) sub-object at +0xD8
            do {
                double* pairVal = entry->val;  // src: GUESS (medium) value pair from node
                if (entry->next) {
                    entry = entry->next;
                } else {
                    unsigned int key = entry->key;  // src: GUESS (low) key for rehash
                    unsigned int nextIdx = ((unsigned int(__fastcall*)(char*, unsigned int*))(*(const NiTMapBase_vtbl**)scatterTable)->KeyToHashIndex)((char*)scatterTable, &key) + 1;  // src: GUESS (low) next bucket index; class: GUESS (confidence: medium) (read, not recorded)
                    unsigned int tableCap = scatterTable->tableCapacity;  // src: GUESS (medium) bucket count
                    if (nextIdx >= tableCap) {
                        entry = nullptr;
                    } else {
                        ScatterNode** rehashBuckets = (ScatterNode**)scatterTable->rehashBuckets;  // src: GUESS (medium) bucket array
                        while (true) {
                            entry = rehashBuckets[nextIdx];
                            if (entry)
                                break;
                            ++nextIdx;
                            if (nextIdx >= tableCap) {
                                entry = nullptr;
                                break;
                            }
                        }
                    }
                }
                if (pairVal) {
                    unsigned int arrIdx1;  // src: GUESS (medium) index into first global array
                    {
                        ArrayAllocFunctor allocA(vtbl_1417e16e8, &(*(double**)&g_Static_Shutdown_data));  // src: GUESS (medium) allocator for first array
                        arrIdx1 = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase, &allocA, g_TESWaterSystem_int, 8);
                    }
                    if (arrIdx1 != 0xFFFFFFFFu) {
                        (*(double**)&g_Static_Shutdown_data)[arrIdx1] = pairVal[0];
                    }
                    unsigned int arrIdx2;  // src: GUESS (medium) index into second global array
                    {
                        ArrayAllocFunctor allocB(vtbl_1417e16e8, &(*(double**)&g_ReleaseStaticHolders_data));  // src: GUESS (medium) allocator for second array
                        arrIdx2 = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase_2, &allocB, g_TESWaterSystem_int_2, 8);
                    }
                    if (arrIdx2 != 0xFFFFFFFFu) {
                        (*(double**)&g_ReleaseStaticHolders_data)[arrIdx2] = pairVal[1];
                    }
                }
            } while (entry);
        }

        if (g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase != 0) {
            *(unsigned int*)&this->timeSinceLastRipplePlaced = 0;
        } else {
            this->timeSinceLastRipplePlaced = g_BSFadeNode_UpdateFadeAmount_float_2 + this->timeSinceLastRipplePlaced;
        }
        unsigned int dispatchArg = g_TESWaterSystem_UpdateWaterDisplacementSimulation_index;  // src: GUESS (low) argument passed to sub_1414ee060
        ImageSpaceManager_RenderEffect_ee060((ImageSpaceManager*)(*(char**)&ImageSpaceManager_pInstance), 0x1F, dispatchArg, dispatchArg, nullptr);
        g_TESWaterSystem_UpdateWaterDisplacementSimulation_flag = 0;
    } else {
        g_TESWaterSystem_UpdateWaterDisplacementSimulation_flag_2 = 0;
        this->clearDisplacementSimulation = 1;
    }
}

// sub_14052af60  name: TESWaterSystem::AddWaterRecurse  // src: FO4_PDB (TESWaterSystem::AddWaterRecurse, tufill sim 0.79)
// sub_14052af60 -- pack (a3,a4,a5,a6,a7) into a stack record and forward {a2, &rec} to sub_14052e640.
void TESWaterSystem::AddWaterRecurse(BSFadeNode* target /* src: GUESS (medium) */, TESWaterForm* owner /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, void* ctx__p, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */) {
    SKD_FN(14052af60);
    Opaque_14052af60_ctx* ctx /* src: GUESS (low) */ = (Opaque_14052af60_ctx*)ctx__p;
    Rec rec;  // src: GUESS (high)
    rec.ctx = ctx;
    rec.flagA = flagA;
    rec.flagB = flagB;
    rec.value = value;
    rec.owner = owner;
    DoAddWater_call(target, &rec);
}

// sub_14052c760  name: TESWaterSystem::ComputeWaterVisibility  // src: FO4_PDB (order: between 14052c460 and 14052d0d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1096, here 1113)
// sub_14052c760: can the camera see this water? Outdoors by the boxes of the water or of its node, indoors through the portals between the rooms.
// The answer is also left in the boxes, for others who ask.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESWaterSystem::ComputeWaterVisibility(TESWaterObject* water /* src: GUESS (high) */, void* camera__p, BSCullingProcess* process /* src: GUESS (high) */) {
    SKD_FN(14052c760);
    Opaque_14052c760_a3* camera /* src: GUESS (low) */ = (Opaque_14052c760_a3*)camera__p;
    NiAVObject* const shape = water->shape;
    BSGeometry* const geometry = shape->AsGeometry();
    BSMultiBoundNode* const node = (BSMultiBoundNode*)shape->parent;
    BSFadeNode* fadeNode = nullptr;
    if (geometry && geometry->_refCount > 1 && geometry->shaderProperty) fadeNode = geometry->shaderProperty->fadeNode;
    const bool isFadedOut = fadeNode && fadeNode->currentFade <= 0.01f;

    TESWorldSpace* world = this->worldSpace;
    if (!world) world = (TESWorldSpace*)((unsigned long long (*)(char* a))TES_GetWorldSpace)((char*)g_tes);
    const unsigned char kFixedDimensions = 1 << 6;  // src: COMMONLIB (TESWorldSpace::Flag)
    if (!g_tes->interiorCell && !(world && world->flags & kFixedDimensions)) {
        const unsigned kHidden = 1 << 0;  // src: COMMONLIB (NiAVObject::Flag)
        if (shape->flags & kHidden || isFadedOut || !IsMultiBoundNode(shape->parent)) return false;
        return water->multiBounds.size ? IsAnyBoxVisible(water, node, camera, process) : IsNodeVisible(water, node, camera, process);
    }

    NiObject* const room = (NiObject*)fadeNode->parent;
    BSCompoundFrustum* const view = room ? ViewInto(room, process->portalGraphEntry) : nullptr;
    const bool isVisible = !room ? IsVisibleWithoutPortals(water, process) : view && IsVisibleThroughPortals(water, shape, view, process);
    if (node) ShapeOf(node)->cullResult = ResultFor(isVisible);
    return isVisible;
}

// sub_14052daa0  name: TESWaterSystem::ToggleWaterRipples  // src: LE_MAP (?ToggleWaterRipples@TESWaterSystem@@QAEX_NM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 9.7)
// sub_14052daa0: Update fade/cull state and float parameter across array of scene nodes
void TESWaterSystem::ToggleWaterRipples(bool enable /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(14052daa0);
    Manager* self = (Manager*)this;  // src: GUESS (medium) (manager object the function works on)
    float val = 0.0f;  // src: GUESS (medium) (scratch float passed by pointer to the node callee)
    if (enable && value > 0.0f) {
        self->active = 1;
    } else {
        // Inactive manager: nothing to clear, otherwise reset and push 0.0
        if (!self->active) {
            return;
        }
        self->active = 0;
        value = 0.0f;
    }

    for (uint32_t i = 0; i < self->size; ++i) {  // src: GUESS (high) (loop index over manager array)
        Holder* holder = self->data[i];  // src: GUESS (medium) (array element holding a node reference)
        RefObject* node = (holder ? TempPtr(holder->node) : TempPtr()).p;  // src: GUESS (medium) (scene node pulled from holder)
        if (node) {
            if (enable) {
                node->flagsF4 &= ~1u;
            } else {
                node->flagsF4 |= 1u;
            }
            val = value;
            NiAVObject_SetSkinDataValueRecursive((BSFadeNode*)node, &val);
        }
    }
}
