// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TESObjectREFR.h"
#include "types/hkpConvexShape.h"
#include "types/hkMemoryAllocator.h"
#include "slot_call.h"
#include "ref_release.h"
#include "engine_slots.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/bhkRigidBody.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/NiExtraData.h"
#include "types/Struct_1402edbb0.h"
#include "types/hkpBvShape.h"
#include "types/BSXFlags.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/NiObjectNET.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkWorld.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/hkpShape.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" char* GetQueuedAttachMap();  // 1402dcbf0
extern "C" void BSTHashMap_Remove_dcfd0(void*, void*);  // 1402dcfd0
extern "C" void QueuedAttachRecord_assign(void*, void*);  // 1402dc530
extern "C" void QueuedAttachRecord_dtor(void*);  // 1402dc4a0
extern "C" void dtor_141749200();
extern "C" int DAT_1431df230;
extern "C" void* DAT_1431df228;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" int __cdecl atexit(void(__cdecl*)());
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void*, long, long*);
namespace {
static __forceinline void Inc(char* p) { _InterlockedIncrement((volatile long*)(p + 8)); }
static __forceinline void Dec(char* p) {
    refs::Release((NiRefObject*)p);
}

struct SemGuard {
    void* s;
    __forceinline SemGuard(void* h) : s(h) { WaitForSingleObject(h, 0xffffffff); }
    __forceinline ~SemGuard() { ReleaseSemaphore(TESObjectCELL_QueueAttachChild_static_ptr, 1, 0); }
};

struct Req {
    char* rec;
    char* target;
    char* prev;
    bool flag;
};

struct ReqLocal : Req {
    __forceinline ReqLocal(char* r, char* t) {
        target = 0;
        prev = 0;
        flag = true;
        if (t) {
            Inc(t);
            target = t;
        }
        Inc(r);
        rec = r;
        char* p = (char*)((NiNode*)r)->parent;
        if (p) {
            Inc(p);
            prev = p;
        }
    }
    __forceinline ~ReqLocal() {
        if (prev) Dec(prev);
        if (target) Dec(target);
        Dec(rec);
    }
};

struct ReqCopy : Req {
    __forceinline ReqCopy(const Req& o) {
        rec = o.rec;
        Inc(rec);
        rec = o.rec;
        target = o.target;
        if (target) Inc(target);
        target = o.target;
        prev = o.prev;
        if (prev) Inc(prev);
        prev = o.prev;
        flag = o.flag;
    }
    __forceinline ~ReqCopy() { QueuedAttachRecord_dtor(this); }
};
// the construct-node vfunc (+0x18, sub_1402dd2a0) takes the request BY VALUE: the callee destroys it
// (sub_1402dc4a0(a4)), so the caller's copy has no destructor. As a ReqCopy it was released twice -- every queued
// attach dropped one reference on the 3D, target and previous parent (exteriors: freed 3D read as zeroed memory in
// sub_1402d64b0, garbage owner in sub_1402d8740).
struct ReqArg : Req {
    __forceinline ReqArg(const Req& o) {
        rec = o.rec;
        Inc(rec);
        target = o.target;
        if (target) Inc(target);
        prev = o.prev;
        if (prev) Inc(prev);
        flag = o.flag;
    }
};

struct Node {
    Node* next;
    char* key;
    char value[0x20];
};
}
namespace {
// Struct_1402edbb0_bmem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_bmem {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_bmem) == 0xC, "Struct_1402edbb0_bmem layout");
}
namespace {
// Struct_1402edbb0_shapeHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_shapeHolder {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_shapeHolder) == 0x28, "Struct_1402edbb0_shapeHolder layout");
}
namespace {
// Struct_1402edbb0_planes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402edbb0_planes {
    unsigned char _pad_0[0x10];
    unsigned int planeCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_planes) == 0x14, "Struct_1402edbb0_planes layout");
}
namespace {
// Struct_1402edbb0_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402edbb0_v19 {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_v19) == 0x50, "Struct_1402edbb0_v19 layout");
}
namespace {
// Struct_1402edbb0_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402edbb0_cinfo {
    unsigned int collisionFilter;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* shape;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int entryCount;                 // 20  src: GUESS (medium)
    int capacity;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int bodyFilterInfo;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char _pad_38[0x18];
    unsigned char position[0x8];  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned char rotation[0x8];  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_cinfo) == 0x68, "Struct_1402edbb0_cinfo layout");
}
namespace {
// Struct_1402edbb0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_item {
    unsigned char _pad_0[0x18];
    unsigned int flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_item) == 0x1C, "Struct_1402edbb0_item layout");
}
// Opaque_1402edbb0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402edbb0_first;
namespace {
// Struct_1402edbb0_cellPh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_cellPh {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_cellPh) == 0x18, "Struct_1402edbb0_cellPh layout");
}
namespace {
// Struct_1402edbb0_hmem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_hmem {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1402edbb0_hmem) == 0x10, "Struct_1402edbb0_hmem layout");
}
namespace {
// Struct_1402edbb0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_ref {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402edbb0_ref) == 0xF8, "Struct_1402edbb0_ref layout");
}
namespace {
// Struct_1402edbb0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402edbb0_shape {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402edbb0_shape) == 0x20, "Struct_1402edbb0_shape layout");
}
namespace {
// Struct_1402edbb0_grp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402edbb0_grp {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402edbb0_grp) == 0x128, "Struct_1402edbb0_grp layout");
}
namespace {
// Struct_1402edbb0_phantom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402edbb0_phantom {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int shapeType;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* collisionManager;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x38];
    void* bmem;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1402edbb0_phantom) == 0x68, "Struct_1402edbb0_phantom layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned DAT_14325a844;
extern "C" float DAT_1433378e4;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14207bc98;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" char DAT_1431df330[];
extern "C" char DAT_143327878[];
extern "C" char DAT_1418270b0[];
extern "C" char DAT_1418276f8[];
extern "C" char DAT_141827768[];
extern "C" char DAT_141828388[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_141829298[];
extern "C" char DAT_1418292b0[];
extern "C" char DAT_1420bce08[];
extern "C" void BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* base);  // 140ce0970
extern "C" void BSVisit_TraverseScenegraphAVObjects_CurrentPlaneCollector(NiObjectNET* water, void* planes);  // 1402f7610
extern "C" void NiAVObject_Update(void* recv, void* x);  // 140ee0930
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* x);  // 1401900a0
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* x);  // 1402fa190
extern "C" void bhkRigidBody_GetAabbLocal(bhkRefObject* src, void* box);  // 141058c70
extern "C" void* hkpBoxShape_ctor(void* mem, void* halfExtents, float margin);  // 140b36fe0
extern "C" void BGSWaterCollisionManager_ctor(void* p);  // 1402f7af0
extern "C" void ExtraDataList_SetWaterData(void* list, void* x);  // 140173db0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, int elem);  // 140ce0a20
extern "C" void NiQuaternion_FromRotation(void* quatOut, void* mat);  // 140ef9250
extern "C" hkpBvShape* hkpBvShape_ctor(void* mem, hkpShape* shape, void* phantom);  // 140b36b20
extern "C" void bhkRigidBodyCinfo_ctor(void* cinfo);  // 141055d90
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* bhkRigidBody_ctor_f7c40(void* mem, void* cinfo);  // 1402f7c40
extern "C" void hkReferencedObject_RemoveReference(void* x);  // 140aa2770
extern "C" void NiObjectNET_SetName(void* p, void* x);  // 140eeac80
extern "C" void NiObjectNET_AddExtraData_ead40(NiObjectNET* obj, void* item);  // 140eead40
extern "C" void sub_1401746c0(void* list, void* out);
extern "C" void TESObjectREFR_GetWaterfallPhantomVector(void* list, void* inout);  // 140174760
extern "C" void* ExtraDataList_GetWaterCurrentActionArray(void* list, unsigned char create, unsigned n);  // 140174330
extern "C" void ExtraDataList_ClearWaterCurrentActionArray(void* list);  // 140174460
extern "C" void BSCurrent_ActionArray_Add_cc700(Struct_1402edbb0* block, void* plane, void* dir, void* ext, void* off, int n);  // 140fcc700
extern "C" void sub_140525000(void* x, void* block);
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, ...);  // 14021fe70
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
namespace {
template <int off, class R, class... A>
__forceinline R VC(void* o, A... a) {
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
// Havok-side allocation through the per-thread memory router (TlsGetValue(DAT_14325a844)->+0x58, vslot 1)
__forceinline char* HkAlloc(unsigned n) {
    char* router = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    return CallSlot<char*>(&hkMemoryAllocator_vtbl::blockAlloc, router, n);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

// sub_1402edbb0  name: TESObjectREFR::InitHavokForWaterfall  // src: LE_MAP (?InitHavokForWaterfall@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 23.9, gap 10.3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402edbb0 -- TESObjectREFR (a waterfall reference): build its Havok phantom + rigid body.
//   obj3 = vslot 0x380(this) (the water form); needs this->+0x60 (cell). Collects the water form's plane refs
//   (sub_1402f7610 into a BSTArray), then, for a valid cell (sub_1402be9b0) and shape source
//   (sub_1401900a0 -> sub_1402fa190):
//     * a box shape from the source's bounds (sub_141058c70 -> half extents = (max-min)*0.5) via sub_140b36fe0,
//     * a bhkWaterfall phantom callback shape (0x68-byte block, flags 0x1ffff, filter 0x1e; vtable 0x1418276f8),
//       attached to this->+0x70 (sub_140173db0) and appended to the cell's phantom array (cell+0x108 via the heap
//       allocator functor + sub_140ce0a20),
//     * the rigid body (alloc tag 0x33): cinfo (sub_141055d90) filled with the shape (sub_140b36b20), position
//       = ref position * 0.0142875 (+ rotated shape-local offset when the shape type is 6) and the water form's
//       orientation (sub_140ef9250 -> quaternion), body = sub_1402f7c40; bhkCollisionObject (tag 0x45, vtable
//       0x141828388) over it, attached with sub_14106af20 / sub_1402f6800; the water form's extra data item
//       (sub_140eeae90 key DAT_143327878, created with tag 0x3e when absent) gets bit 2.
//     * for every collected plane ref the world-space plane/box description is built and registered with
//       sub_140fcc700 into the extra-data block of the ref (sub_140174330); refs without a valid shape log
//       "Failed to find valid current planes for waterfall reference ...".
//   All under alloc-tag 0x35. Everything is released at the end (obj3 pin, body ref, cinfo array, plane array).
void TESObjectREFR::InitHavokForWaterfall() {
    SKD_FN(1402edbb0);
    if (!this->parentCell)
        return;
    NiObjectNET* obj3 = (NiObjectNET*)(CallSlot<char*>(&TESObjectREFR_vtbl::Get3D2, this));  // class: GUESS (confidence: medium) (read, not recorded)
    if (!obj3)
        return;

    unsigned long long planes[3];  // BSTArray header: data@0, cap@8, count@0x10 (base sub-object)
    BSTArrayHeapAllocator_ctor(planes);
    BSTArrayBase_ctor(&((Struct_1402edbb0_planes*)planes)->planeCount);
    _InterlockedIncrement((volatile long*)&obj3->_refCount);
    BSVisit_TraverseScenegraphAVObjects_CurrentPlaneCollector(obj3, planes);
    unsigned count = ((Struct_1402edbb0_planes*)planes)->planeCount;

    if (count) {
        u64 zero = 0;
        NiAVObject_Update(CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, this), &zero);  // class: GUESS (confidence: medium) (read, not recorded)
        bhkWorld* world = this->parentCell->GetbhkWorld();  // src: GUESS (high) (sub_1402be9b0 = TESObjectCELL::GetbhkWorld)
        if (world) {
            bhkCollisionObject* src0 = (bhkCollisionObject*)(bhkCollisionObject_GetbhkCollisionObject(CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, this)));  // class: GUESS (confidence: medium) (read, not recorded)
            if (src0) {
                bhkRefObject* src = (bhkRefObject*)bhkCollisionObject_func(src0);
                if (src) {
                    const float margin = g_bhkConvexVerticesShape_Create_af070_float;
                    alignas(16) float box[8];
                    bhkRigidBody_GetAabbLocal(src, box);
                    Struct_1402edbb0_shapeHolder* shapeHolder = (Struct_1402edbb0_shapeHolder*)*(char**)&src->referencedObject;
                    char* shapePtr = shapeHolder ? (char*)&shapeHolder->shape : 0;
                    Struct_1402edbb0_shape* shape = (Struct_1402edbb0_shape*)(shapePtr ? *(char**)shapePtr : 0);

                    alignas(16) __m128 halfExt = _mm_mul_ps(_mm_sub_ps(_mm_load_ps(box + 4), _mm_load_ps(box)),
                                                            _mm_set1_ps(0.5f));
                    Struct_1402edbb0_hmem* hmem = (Struct_1402edbb0_hmem*)HkAlloc(0x40);
                    hmem->memSize = 0x40;
                    hkpShape* boxShape = (hkpShape*)hkpBoxShape_ctor(hmem, &halfExt, margin);

                    unsigned oldTag35 = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x35;

                    Struct_1402edbb0_phantom* phantom = (Struct_1402edbb0_phantom*)HkAlloc(0x68);
                    phantom->refCount = 0x1ffff;
                    phantom->unk10 = 0;
                    phantom->shapeType = 0x1e;
                    phantom->vtbl = hkpPhantomCallbackShape_vftable;
                    BGSWaterCollisionManager_ctor(&phantom->collisionManager);
                    phantom->vtbl = BGSWaterCollisionManager_bhkWaterfall_vftable;
                    phantom->collisionManager = BGSWaterCollisionManager_bhkWaterfall_vftable_BGSWaterCollisionManager_BGSWaterUpdateI;
                    ExtraDataList_SetWaterData(&this->extraList, phantom);

                    Struct_1402edbb0_cellPh* cellPh = (Struct_1402edbb0_cellPh*)&this->parentCell->waterfallObjects;
                    unsigned long long fn[2];
                    fn[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    fn[1] = (unsigned long long)cellPh;
                    unsigned idx = BSTArrayBase_AddUninitialized(&cellPh->count, fn, cellPh->capacity, 8);
                    if (idx != 0xFFFFFFFFu)
                        ((char**)cellPh->entries)[idx] = (char*)phantom;

                    NiObjectNET* node = (NiObjectNET*)(CallSlot<char*>(&NiObjectNET_vtbl::AsNode, obj3));  // class: GUESS (confidence: medium) (read, not recorded)
                    alignas(16) float q[4];
                    NiQuaternion_FromRotation(q, ((Struct_1402edbb0_v19*)node)->rotation);
                    const float scale = 0.0142875f;
                    alignas(16) float posf[4];
                    posf[0] = this->data.location.x * scale;
                    posf[1] = this->data.location.y * scale;
                    posf[2] = this->data.location.z * scale;
                    posf[3] = 0.0f;
                    __m128 quat = _mm_set_ps(q[0], q[3], q[2], q[1]);  // (x, y, z, w) from (w, x, y, z)
                    __m128 pos = _mm_load_ps(posf);
                    if (shape->shapeType == 6) {
                        alignas(16) __m128 v;
                        CallSlot<void>(&hkpConvexShape_vtbl::getCentreImpl, shape, &v);  // class: GUESS (confidence: low) (read, not recorded)
                        __m128 w = _mm_shuffle_ps(quat, quat, 0xFF);
                        __m128 w2m = _mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f));
                        __m128 t = _mm_mul_ps(quat, v);
                        __m128 s = _mm_add_ss(_mm_shuffle_ps(t, t, 0x55), t);
                        __m128 z = _mm_add_ss(_mm_shuffle_ps(t, t, 0xAA), s);
                        z = _mm_shuffle_ps(z, z, 0);
                        __m128 qd = _mm_mul_ps(quat, z);
                        __m128 a = _mm_mul_ps(_mm_shuffle_ps(quat, quat, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
                        __m128 b = _mm_mul_ps(_mm_shuffle_ps(quat, quat, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
                        __m128 cr = _mm_mul_ps(_mm_sub_ps(a, b), w);
                        __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(v, w2m), qd), cr);
                        r = _mm_add_ps(r, r);
                        pos = _mm_add_ps(pos, r);
                    }

                    Struct_1402edbb0_hmem* rbShape = (Struct_1402edbb0_hmem*)HkAlloc(0x38);
                    rbShape->memSize = 0x38;
                    hkpBvShape* bvShape = hkpBvShape_ctor(rbShape, boxShape, phantom);

                    alignas(16) char cinfo[0x110];
                    bhkRigidBodyCinfo_ctor(cinfo);
                    ((Struct_1402edbb0_cinfo*)cinfo)->shape = bvShape;
                    cinfo[0xfc] = 5;
                    _mm_store_ps((float*)&((Struct_1402edbb0_cinfo*)cinfo)->position[0], pos);
                    _mm_store_ps((float*)&((Struct_1402edbb0_cinfo*)cinfo)->rotation[0], quat);
                    bhkSimpleShapePhantom* bodyRef = 0;
                    bhkRigidBody* bodyRaw = 0;
                    ((Struct_1402edbb0_cinfo*)cinfo)->collisionFilter = 0x2000b;
                    ((Struct_1402edbb0_cinfo*)cinfo)->bodyFilterInfo = 0x2000b;

                    unsigned oldTag33 = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x33;
                    Struct_1402edbb0_bmem* bmem = (Struct_1402edbb0_bmem*)MemoryManager_Allocate_0b9f0(0x40);
                    if (bmem)
                        bmem = (Struct_1402edbb0_bmem*)bhkRigidBody_ctor_f7c40(bmem, cinfo);
                    if (bmem) {
                        _InterlockedIncrement((volatile long*)&bmem->refCount);
                        bodyRef = (bhkSimpleShapePhantom*)bmem;
                        bodyRaw = (bhkRigidBody*)bmem;
                    }
                    phantom->bmem = bmem;
                    core1_tlsAllocTag = oldTag33;

                    hkReferencedObject_RemoveReference(bvShape);
                    NiNode* rmem = (NiNode*)MemoryManager_Allocate_0b9f0(0x128);
                    NiNode* rig = rmem ? rmem->Ctor(0) : 0;
                    NiObjectNET_SetName(rig, cWaterfallCollisionNodeName);
                    VC<SlotOf(NiNode, AttachChild), void, void*, char>(node, rig, 1);  // class: GUESS (confidence: medium) (read, not recorded)

                    unsigned oldTag45 = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x45;
                    bhkCollisionObject* co = (bhkCollisionObject*)MemoryManager_Allocate_0b9f0(0x28);
                    if (co) {
                        co->Construct_14106ae10(rig);
                        *(void**)co = bhkCollisionObject_vftable;
                    } else {
                        co = 0;
                    }
                    *(unsigned short*)&co->flags &= 0xff7f;
                    co->SetBody(bodyRef);
                    core1_tlsAllocTag = oldTag45;

                    Struct_1402edbb0_item* item = (Struct_1402edbb0_item*)node->GetExtraData((long long*)BSXFlags_TagS);
                    if (!item) {
                        unsigned oldTag3e = core1_tlsAllocTag;
                        core1_tlsAllocTag = 0x3e;
                        BSXFlags* imem = (BSXFlags*)MemoryManager_Allocate_0b9f0(0x20);
                        item = (Struct_1402edbb0_item*)(imem ? (char*)imem->Construct_140fd2ec0() : 0);
                        NiObjectNET_AddExtraData_ead40(node, item);
                        core1_tlsAllocTag = oldTag3e;
                    }
                    item->flags |= 2;
                    this->GetOrCreateHavokLink(bodyRef, rig);
                    if (bodyRef)
                        CallSlot<void>(&bhkSimpleShapePhantom_vtbl::MoveToWorld, bodyRef, world);  // class: GUESS (confidence: medium) (read, not recorded)

                    float loc[4];
                    loc[0] = NiPoint3_ZERO;
                    loc[1] = g_HighProcessData_ctor_float;
                    loc[2] = g_HighProcessData_ctor_float_2;
                    sub_1401746c0(&this->extraList, loc);
                    if (loc[0] == NiPoint3_ZERO && loc[1] == g_HighProcessData_ctor_float && loc[2] == g_HighProcessData_ctor_float_2)
                        loc[1] = fDefaultWaterfallCurrentVelocity_HAVOK;
                    float vec[4];
                    vec[0] = NiPoint3_ZERO;
                    vec[1] = g_HighProcessData_ctor_float;
                    vec[2] = g_HighProcessData_ctor_float_2;
                    TESObjectREFR_GetWaterfallPhantomVector(&this->extraList, vec);
                    alignas(16) float dir[4];
                    dir[0] = vec[0];
                    dir[1] = vec[1];
                    dir[2] = vec[2];
                    dir[3] = 1.0f;

                    Struct_1402edbb0* blk = (Struct_1402edbb0*)ExtraDataList_GetWaterCurrentActionArray(&this->extraList, 0, 0x400);
                    bool reuse = (blk != 0) && (blk->actionCount == count);
                    if (!reuse) {
                        if (blk)
                            ExtraDataList_ClearWaterCurrentActionArray(&this->extraList);
                        blk = (Struct_1402edbb0*)ExtraDataList_GetWaterCurrentActionArray(&this->extraList, 1, 4 * count);
                        for (unsigned i = 0; i < count; ++i) {
                            Struct_1402edbb0_ref* ref = (Struct_1402edbb0_ref*)(*(char***)planes)[i];
                            ref->flags |= 1;
                            float* p = CallSlot<float*>(&NiAVObject_vtbl::AsTriShape, ref);  // class: GUESS (confidence: medium) (read, not recorded)
                            if (!p) {
                                Struct_1402edbb0_grp* grp = (Struct_1402edbb0_grp*)CallSlot<char*>(&NiAVObject_vtbl::AsNode, ref);  // class: GUESS (confidence: medium) (read, not recorded)
                                Opaque_1402edbb0_first* first = (Opaque_1402edbb0_first*)((grp && grp->childCount) ? *(char**)grp->children : 0);
                                if (first)
                                    p = CallSlot<float*>(&NiAVObject_vtbl::AsTriShape, first);  // class: GUESS (confidence: medium) (read, not recorded)
                            }
                            if (p) {
                                float A = p[0x28] * scale;
                                float B = p[0x29] * scale;
                                float axisX = p[0x25], f38 = p[0x26], f39 = p[0x27];
                                float projectedZ = ((f38 * g_BSCubeMapCamera_SetFace_float_7) + (axisX * g_BSCubeMapCamera_SetFace_float_6)) + (f39 * g_BSCubeMapCamera_SetFace_float_8);
                                float altX = p[0x22], f35 = p[0x23], f36 = p[0x24];
                                float projectedY = ((f35 * g_BSCubeMapCamera_SetFace_float_7) + (altX * g_BSCubeMapCamera_SetFace_float_6)) + (f36 * g_BSCubeMapCamera_SetFace_float_8);
                                float thirdX = p[0x20], f31 = p[0x1f], f33 = p[0x21];
                                float projectedX = ((f31 * g_BSCubeMapCamera_SetFace_float_6) + (thirdX * g_BSCubeMapCamera_SetFace_float_7)) + (f33 * g_BSCubeMapCamera_SetFace_float_8);
                                float extraOffset = p[0x3c];
                                float dotFirst = ((f38 * loc[1]) + (axisX * loc[0])) + (f39 * loc[2]);
                                float dotSecond = ((f35 * loc[1]) + (altX * loc[0])) + (f36 * loc[2]);
                                float planeX = ((thirdX * loc[1]) + (f31 * loc[0])) + (f33 * loc[2]);
                                alignas(16) float plane[4] = {planeX, dotSecond, dotFirst, 0.0f};
                                alignas(16) float ext[4];
                                ext[0] = A;
                                ext[1] = B;
                                ext[2] = (p[0x2a] * scale) + 0.5f;
                                *(unsigned*)&ext[3] = 0x40400000u;
                                alignas(16) float off[4];
                                off[0] = projectedX;
                                off[1] = projectedY;
                                off[2] = projectedZ;
                                off[3] = extraOffset * scale;
                                BSCurrent_ActionArray_Add_cc700(blk, plane, dir, ext, off, 3);
                            } else {
                                TESObjectCELL* cell = this->parentCell;
                                unsigned cid;
                                const char* cname;
                                if (cell) {
                                    cid = cell->formID;
                                    cname = CallSlot<const char*>(&TESObjectCELL_vtbl::GetFormEditorID, cell);  // class: GUESS (confidence: medium) (read, not recorded)
                                } else {
                                    cid = 0;
                                    cname = str_Unknown;
                                }
                                DebugPrint_Stripped_1fe70(str_FailedToFindValidCurrentPlanesForWaterfall, this->formID, cname, cid);
                            }
                        }
                    }

                    sub_140525000(&phantom->collisionManager, blk);
                    if (bodyRef) {
                        if (_InterlockedExchangeAdd((volatile long*)&bodyRef->_refCount, -1) == 1)
                            CallSlot<void>(&bhkRigidBody_vtbl::DeleteThis, bodyRaw);
                    }
                    ((Struct_1402edbb0_cinfo*)cinfo)->entryCount = 0;
                    int cap = ((Struct_1402edbb0_cinfo*)cinfo)->capacity;
                    if (cap >= 0) {
                        hkContainerHeapAllocator__Allocator* ar = (hkContainerHeapAllocator__Allocator*)hkContainerHeapAllocator_s_alloc;
                        ar->bufFree(((Struct_1402edbb0_cinfo*)cinfo)->entries, (unsigned)(cap & 0x3fffffff) * 8);
                    }
                    core1_tlsAllocTag = oldTag35;
                }
            }
        }
    }

    if (_InterlockedExchangeAdd((volatile long*)&obj3->_refCount, -1) == 1)
        CallSlot<void>(&NiObjectNET_vtbl::DeleteThis, obj3);
    if (planes[0]) {
        BSTArrayHeapAllocator_Deallocate(planes);
        ((Struct_1402edbb0_planes*)planes)->planeCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&((Struct_1402edbb0_planes*)planes)->planeCount);
    BSTArrayHeapAllocator_dtor(planes);
}
