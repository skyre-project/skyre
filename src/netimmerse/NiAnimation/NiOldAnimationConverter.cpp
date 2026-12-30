// NiOldAnimationConverter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOldAnimationConverter.h
#include "types/NiOldAnimationConverter.h"
#include "types/NiTimeControllerRecord.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "types/NiPosData.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiObject.h"
#include "types/NiPoint3Interpolator.h"
#include "types/NiFloatInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/NiFloatData.h"
#include "types/NiTimeController.h"
#include "types/NiInterpolator.h"
#include "types/NiNode.h"
#include "types/NiPathInterpolator.h"
#include "global_names.h"  // global names
#include "types/NiStream.h"
// Opaque_140f71bc0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f71bc0_context;
namespace {
// Struct_140f71bc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f71bc0_node {
    unsigned char _pad_0[0x18];
    void* controllers;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xF8];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f71bc0_node) == 0x128, "Struct_140f71bc0_node layout");
}
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331ef00[];
extern "C" char DAT_14331ef30[];
extern "C" char DAT_14331eed0[];
extern "C" void NiOldAnimationConverter_ConvertRollController(void*);  // 140f722e0
extern "C" void NiOldAnimationConverter_ConvertLookAtController(void*);  // 140f71d40
extern "C" void NiOldAnimationConverter_ConvertPathController(void*);  // 140f72490
extern "C" void NiOldAnimationConverter_RecurseScene(Opaque_140f71bc0_context* context /* src: GUESS (low) */, Struct_140f71bc0_node* node /* src: GUESS (medium) */);
namespace {
// Virtual slot 0x10 on the object; result is treated as a type-list head.
__forceinline char* vcall10(void* o /* src: GUESS (low) */) {
    return (char*)(*(void* (**)(void*))(*(char**)o + 0x10))(o);
}
// Virtual slot 0x18 on the object; non-null result means the node has children.
__forceinline char* vcall18(void* o /* src: GUESS (low) */) {
    return (char*)(*(void* (**)(void*))(*(char**)o + 0x18))(o);
}
// Walks the list linked at +8 looking for t; returns true if found.
__forceinline bool listHas(char* v /* src: GUESS (low) */, char* t /* src: GUESS (low) */) {
    if (!v) return false;
    while (v != t) {
        v = *(char**)(v + 8);
        if (!v) return false;
    }
    return true;
}
}
namespace {
// Struct_140f71d40_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f71d40_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f71d40_vtbl) == 0x10, "Struct_140f71d40_vtbl layout");
}
namespace {
// Struct_140f71d40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f71d40_unk00 {
    unsigned char _pad_0[0x188];
    unsigned char unk188[0x8];  // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f71d40_unk00) == 0x190, "Struct_140f71d40_unk00 layout");
}
// Opaque_140f70e90_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f70e90_buf;
// Opaque_140f71d40_posKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f71d40_posKeys;
// Opaque_140f71d40_scaleKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f71d40_scaleKeys;
namespace {
// Struct_140f71d40_kfData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f71d40_kfData {
    unsigned char _pad_0[0x12];
    unsigned short positionKeyCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f71d40_kfData) == 0x18, "Struct_140f71d40_kfData layout");
}
namespace {
// Struct_140f71d40_kfData3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f71d40_kfData3 {
    unsigned char _pad_0[0x14];
    unsigned short scaleKeyCount;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140f71d40_kfData3) == 0x18, "Struct_140f71d40_kfData3 layout");
}
namespace {
// Struct_140f71d40_kfData2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f71d40_kfData2 {
    unsigned char _pad_0[0x12];
    unsigned short positionKeyCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned int positionKeyType;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    void* positionKeys;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f71d40_kfData2) == 0x38, "Struct_140f71d40_kfData2 layout");
}
namespace {
// Struct_140f71d40_kfData4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f71d40_kfData4 {
    unsigned char _pad_0[0x14];
    unsigned short scaleKeyCount;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0xA];
    unsigned int scaleKeyType;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    void* scaleKeys;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f71d40_kfData4) == 0x40, "Struct_140f71d40_kfData4 layout");
}
namespace {
// Struct_140f71d40_interp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f71d40_interp {
    Struct_140f71d40_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned short flags;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    void* lookAtTarget;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x28];
    void* posInterp;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    void* scaleInterp;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f71d40_interp) == 0x68, "Struct_140f71d40_interp layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331ec58[];
extern "C" char DAT_14331ebf8[];
extern "C" char DAT_14331d820[];
extern "C" void* vtbl_141a54250[];
extern "C" void* vtbl_14181fa18[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(void** self);  // 140edcbc0
extern "C" NiFloatInterpolator* NiFloatInterpolator_ctor_615f0(void* self, void* pkFloatData);  // 140f615f0
extern "C" void* NiTransformController_ctor(void* self);  // 140f69730
extern "C" long long NiLookAtInterpolator_ctor(void* self, void* lookAt, unsigned int a3, bool enable);  // 140f80330
extern "C" void NiLookAtInterpolator_assign_LookAtName(char* a, void* b);  // 140f81060
extern "C" NiPoint3Interpolator* NiPoint3Interpolator_ctor_84c30(void** self, void* posData);  // 140f84c30
extern "C" void NiOldAnimationConverter_SynchronizeTimeControllers(void* src, void* dst);  // 140f727d0
extern "C" void NiPosData_SetAnim(NiPosData* self, void* a2, unsigned int count, unsigned int type);  // 140f718f0
extern "C" void NiTransformData_SetPosAnim(void* self, Opaque_140f70e90_buf* a2, unsigned int len, unsigned int idx);
extern "C" void NiFloatData_SetAnim(void* self, void* a2, unsigned int elementCount, unsigned int keySizeIndex);  // 140f60d90
extern "C" void NiTransformData_SetScaleAnim(void* self, void* a2, unsigned int count, unsigned int index);  // 140f70f70
// 140f70f70
namespace {

struct RefObj {
    Struct_140f71d40_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x2C];
    char* unk38;  // 38
};

struct NiPtrGuard {
    RefObj* p;
    __forceinline NiPtrGuard(RefObj* ptr) : p(ptr) {
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
    }
    __forceinline ~NiPtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct MMBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct Obj50 : MMBase {
    char pad[0x50];
    __forceinline Obj50() { NiTransformController_ctor(this); }
};

struct Obj68 : MMBase {
    char pad[0x68];
    __forceinline Obj68() { NiLookAtInterpolator_ctor(this, nullptr, 0, false); }
};

struct Obj38 : MMBase {
    char pad[0x38];
    __forceinline Obj38() { NiPoint3Interpolator_ctor_84c30((void**)this, nullptr); }
};

struct Obj30 : MMBase {
    char pad[0x30];
    __forceinline Obj30() { NiFloatInterpolator_ctor_615f0(this, nullptr); }
};

struct NiPosDataObj : MMBase {
    void* vtbl;
    volatile long refCount;
    int pad0C;
    uint32_t f10;
    uint32_t pad14;
    uint64_t f18;
    uint32_t f20;
    uint8_t f24;
    char pad25[3];
    __forceinline NiPosDataObj() {
        NiObject_ctor((void**)this);
        vtbl = vtbl_141a54250;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f24 = 0;
    }
};

struct NiFloatDataObj : MMBase {
    void* vtbl;
    volatile long refCount;
    int pad0C;
    uint32_t f10;
    uint32_t pad14;
    uint64_t f18;
    uint32_t f20;
    uint8_t f24;
    char pad25[3];
    __forceinline NiFloatDataObj() {
        NiObject_ctor((void**)this);
        vtbl = vtbl_14181fa18;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f24 = 0;
    }
};

__forceinline bool IsExactOrDerived(void* obj, void* rttiTarget) {
    if (!obj)
        return false;
    void** rtti = (void**)((*(void*** (**)(void*))(*(char**)obj + 0x10))(obj));
    if (!rtti)
        return false;
    while (rtti != (void**)rttiTarget) {
        rtti = (void**)rtti[1];
        if (!rtti)
            return false;
    }
    return true;
}

}
namespace {
// Struct_140f722e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f722e0_unk00 {
    unsigned char _pad_0[0x188];
    unsigned char unk188[0x8];          // 188  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x8];          // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f722e0_unk00) == 0x198, "Struct_140f722e0_unk00 layout");
}
namespace {
// Struct_140f722e0_childObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f722e0_childObj {
    unsigned char _pad_0[0x8];
    Struct_140f722e0_childObj* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f722e0_childObj) == 0x10, "Struct_140f722e0_childObj layout");
}
namespace {
// Struct_140f722e0_targetObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f722e0_targetObj {
    unsigned char _pad_0[0x8];
    Struct_140f722e0_targetObj* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f722e0_targetObj) == 0x10, "Struct_140f722e0_targetObj layout");
}
namespace {
// Struct_140f722e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f722e0_target {
    Struct_140f722e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* rollInterpolator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f722e0_target) == 0x60, "Struct_140f722e0_target layout");
}
extern "C" char DAT_14331eee0[];
struct MemoryManager;
struct NiObjectNET;
struct NiTimeController;
extern "C" void NiObjectNET_RemoveController(NiObjectNET* a, NiTimeController* b);  // 140eeb3a0
namespace {
// Struct_140f72490_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f72490_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x190];         // 08  src: SHAPE (embedded object: address only)
    unsigned char unk198[0x8];          // 198  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f72490_vt) == 0x1A8, "Struct_140f72490_vt layout");
}
namespace {
// Struct_140f72490_vt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f72490_vt_2 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x60];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f72490_vt_2) == 0x1A8, "Struct_140f72490_vt_2 layout");
}
namespace {
// Struct_140f72490_vt_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f72490_vt_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f72490_vt_3) == 0x10, "Struct_140f72490_vt_3 layout");
}
namespace {
// Struct_140f72490_vt_4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f72490_vt_4 {
    unsigned char _pad_0[0x188];
    unsigned char unk188[0x8];  // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f72490_vt_4) == 0x190, "Struct_140f72490_vt_4 layout");
}
extern "C" void NiObjectNET_SetControllers(NiObjectNET* self, void* a2v);  // 140eeb360
extern "C" NiPathInterpolator* NiPathInterpolator_ctor(void* self, void* posData, void* floatData);  // 140f64f40
extern "C" void NiPathInterpolator_GetTotalPathLength_66a40(char* self);  // 140f66a40
// 140f727d0
namespace {

struct RefObj_140f72490 {
    Struct_140f72490_vt_3* vt;
    volatile long rc;
};

struct Obj50_140f72490 {
    void** vt;
    volatile long rc;
    int pad0C;
    char pad10[0x30];
    RefObj_140f72490* next;
    void* pad48;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj50_140f72490() {
        NiTransformController_ctor(this);
    }
};

struct Obj78 {
    Struct_140f72490_vt_4* vt;
    char pad08[0x10];
    uint16_t flags18;
    char pad1A[0x2A];
    float f44;
    float f48;
    uint16_t w4C;
    char pad4E[0x6];
    uint32_t d54;
    char pad58[0x20];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj78(void* a2, void* a3) {
        NiPathInterpolator_ctor(this, a2, a3);
    }
};

struct PtrGuard {
    Obj50_140f72490* p;
    __forceinline PtrGuard(Obj50_140f72490* v) : p(v) {
        if (v)
            _InterlockedIncrement(&v->rc);
    }
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};

__forceinline bool test_bit(uint8_t v, int shift) {
    return ((v >> shift) & 1) != 0;
}

}

// sub_140f71bc0  name: NiOldAnimationConverter::RecurseScene  // src: FO4_PDB (NiOldAnimationConverter::RecurseScene, grow rv6 G1)
// Recursive node visitor: type-list dispatch over a2's child list, then recurse into children.
// static
void NiOldAnimationConverter::RecurseScene(void* kStream__p, void* pkObject__p) {
    SKD_FN(140f71bc0);
    Opaque_140f71bc0_context* kStream /* name src: FO4_PDB */ = (Opaque_140f71bc0_context*)kStream__p;
    Struct_140f71bc0_node* pkObject /* name src: FO4_PDB */ = (Struct_140f71bc0_node*)pkObject__p;
    if (!pkObject) return;
    if (!listHas(vcall10(pkObject), NiAVObject_ms_RTTI)) return;
    NiTimeControllerRecord* child = (NiTimeControllerRecord*)pkObject->controllers;  // src: GUESS (medium)
    if (child) {
        do {
            // Capture the sibling link first; the dispatched callees may alter child.
            NiTimeControllerRecord* next = (NiTimeControllerRecord*)child->nextController;  // src: GUESS (medium)
            if (listHas(vcall10(child), NiRollController_ms_RTTI))
                NiOldAnimationConverter_ConvertRollController(child);
            else if (listHas(vcall10(child), NiLookAtController_ms_RTTI))
                NiOldAnimationConverter_ConvertLookAtController(child);
            else if (listHas(vcall10(child), NiPathController_ms_RTTI))
                NiOldAnimationConverter_ConvertPathController(child);
            child = next;
        } while (child);
    }
    if (vcall18(pkObject)) {
        // Second pass: recurse over the child array (count at +0x122, storage at +0x118).
        for (unsigned int index = 0; index < pkObject->childCount; ++index)  // src: GUESS (medium)
            NiOldAnimationConverter_RecurseScene(kStream, (Struct_140f71bc0_node*)(*(void**)((char*)pkObject->children + 8 * index)));
    }
}

// sub_140f71d40  name: NiOldAnimationConverter::ConvertLookAtController  // src: FO4_PDB (NiOldAnimationConverter::ConvertLookAtController, grow rv6 G1)
// sub_140f71d40: converts a legacy keyframe controller on a target node into a NiTransformController
// static
void NiOldAnimationConverter::ConvertLookAtController(NiTimeControllerRecord* pkController /* name src: FO4_PDB */) {
    SKD_FN(140f71d40);
    NiObjectNET* target = (NiObjectNET*)pkController->target;
    bool created = false;
    void** ctrl = (void**)target->GetController(NiTransformController_ms_RTTI);
    if (!ctrl || !IsExactOrDerived((*(void* (**)(void*, uint32_t))((char*)*ctrl + 0x198))(ctrl, 0), NiTransformInterpolator_ms_RTTI)) {
        created = true;
        ctrl = (void**)new Obj50();
        NiOldAnimationConverter_SynchronizeTimeControllers(pkController, ctrl);
    }

    Struct_140f71d40_interp* interp = (Struct_140f71d40_interp*)new Obj68();  // src: GUESS (medium) new interpolator object
    interp->lookAtTarget = pkController->unk50;
    NiLookAtInterpolator_assign_LookAtName((char*)interp, g_EmptyFS);
    if (pkController->flags & 1)
        interp->flags |= 1;
    else
        interp->flags &= 0xFFFEu;
    interp->flags ^= (*(uint16_t*)&pkController->flags ^ interp->flags) & 6;

    RefObj* oldInterp = (RefObj*)(*(void* (**)(void*, uint32_t))((char*)*ctrl + 0x198))(ctrl, 0);
    NiPtrGuard guard(oldInterp);

    if (IsExactOrDerived(oldInterp, NiTransformInterpolator_ms_RTTI)) {
        Struct_140f71d40_kfData* kfData = (Struct_140f71d40_kfData*)oldInterp->unk38;
        if (kfData && kfData->positionKeyCount != 0) {
            NiPoint3Interpolator* posInterp = (NiPoint3Interpolator*)new Obj38();
            Struct_140f71d40_kfData2* kfData2 = (Struct_140f71d40_kfData2*)oldInterp->unk38;
            uint16_t numPosKeys;
            uint32_t posKeyType;
            Opaque_140f71d40_posKeys* posKeys;
            if (kfData2 && (numPosKeys = kfData2->positionKeyCount,
                            posKeyType = kfData2->positionKeyType,
                            posKeys = (Opaque_140f71d40_posKeys*)kfData2->positionKeys,
                            numPosKeys != 0)) {
                if (posInterp->point3Data == nullptr) {
                    RefObj* newPosData = (RefObj*)new NiPosDataObj();
                    NiPosData* oldPosData = posInterp->point3Data;
                    if ((RefObj*)oldPosData != newPosData) {
                        if (newPosData)
                            _InterlockedIncrement(&newPosData->refCount);
                        *(void**)&posInterp->point3Data = newPosData;
                        if (oldPosData && _InterlockedExchangeAdd(&*(volatile long*)&oldPosData->_refCount, -1) == 1)
                            oldPosData->DeleteThis();
                    }
                }
                NiPosData_SetAnim(posInterp->point3Data, posKeys, numPosKeys, posKeyType);
                posInterp->lastIdx = 0;
            } else {
                NiPosData* curPosData = posInterp->point3Data;
                if (curPosData)
                    NiPosData_SetAnim(curPosData, nullptr, 0, 0);
            }
            NiTransformData_SetPosAnim(oldInterp->unk38, nullptr, 0, 0);
            RefObj* prevPosInterp = (RefObj*)interp->posInterp;
            if (prevPosInterp != (RefObj*)posInterp) {
                _InterlockedIncrement(&((RefObj*)posInterp)->refCount);
                interp->posInterp = posInterp;
                if (prevPosInterp && _InterlockedExchangeAdd(&prevPosInterp->refCount, -1) == 1)
                    ((NiRefObject*)prevPosInterp)->DeleteThis();
            }
        }

        Struct_140f71d40_kfData3* kfData3 = (Struct_140f71d40_kfData3*)oldInterp->unk38;
        if (kfData3 && kfData3->scaleKeyCount != 0) {
            NiFloatInterpolator* scaleInterp = (NiFloatInterpolator*)new Obj30();
            Struct_140f71d40_kfData4* kfData4 = (Struct_140f71d40_kfData4*)oldInterp->unk38;
            uint16_t numScaleKeys;
            uint32_t scaleKeyType;
            Opaque_140f71d40_scaleKeys* scaleKeys;
            if (kfData4 && (numScaleKeys = kfData4->scaleKeyCount,
                            scaleKeyType = kfData4->scaleKeyType,
                            scaleKeys = (Opaque_140f71d40_scaleKeys*)kfData4->scaleKeys,
                            numScaleKeys != 0)) {
                if (scaleInterp->floatData == nullptr) {
                    RefObj* newFloatData = (RefObj*)new NiFloatDataObj();
                    NiFloatData* oldFloatData = scaleInterp->floatData;
                    if ((RefObj*)oldFloatData != newFloatData) {
                        if (newFloatData)
                            _InterlockedIncrement(&newFloatData->refCount);
                        *(void**)&scaleInterp->floatData = newFloatData;
                        if (oldFloatData && _InterlockedExchangeAdd(&*(volatile long*)&oldFloatData->_refCount, -1) == 1)
                            oldFloatData->DeleteThis();
                    }
                }
                NiFloatData_SetAnim(scaleInterp->floatData, scaleKeys, numScaleKeys, scaleKeyType);
                scaleInterp->lastIndex = 0;
            } else {
                NiFloatData* curFloatData = scaleInterp->floatData;
                if (curFloatData)
                    NiFloatData_SetAnim(curFloatData, nullptr, 0, 0);
            }
            NiTransformData_SetScaleAnim(oldInterp->unk38, nullptr, 0, 0);
            RefObj* prevScaleInterp = (RefObj*)interp->scaleInterp;
            if (prevScaleInterp != (RefObj*)scaleInterp) {
                _InterlockedIncrement(&((RefObj*)scaleInterp)->refCount);
                interp->scaleInterp = scaleInterp;
                if (prevScaleInterp && _InterlockedExchangeAdd(&prevScaleInterp->refCount, -1) == 1)
                    ((NiRefObject*)prevScaleInterp)->DeleteThis();
            }
        }
    }

    (*(void (**)(void*, void*, uint32_t))((char*)*ctrl + 0x1a0))(ctrl, interp, 0);
    (*(void (**)(void*))(interp->vtbl)->unk188)(interp);
    if (created)
        (*(void (**)(void*, void*))((char*)*ctrl + 0x140))(ctrl, target);
    if (target)
        target->RemoveController((NiTransformController*)pkController);
}

// sub_140f722e0  name: NiOldAnimationConverter::ConvertRollController  // src: FO4_PDB (NiOldAnimationConverter::ConvertRollController, Diaphora partial match (Local affinity, ratio 0.750), agrees with candidate rank 1)
// static
void NiOldAnimationConverter::ConvertRollController(NiTimeControllerRecord* self /* src: GUESS (high) */) {
    SKD_FN(140f722e0);
    NiNode* ownerNode;  // src: GUESS (medium) (self->0x38, passed to sub_140eeb3a0 at the end)
    NiTimeController* child;  // src: GUESS (medium) (walks ownerNode child list via +0x40)
    Struct_140f722e0_childObj* childObj;  // src: GUESS (low) (object returned by child vtbl slot 0x10)
    char* handle;  // src: GUESS (low) (object returned by child vtbl slot 0x198)
    Struct_140f722e0_target* target;  // src: GUESS (medium) (its +0x58 handle is swapped)
    Struct_140f722e0_targetObj* targetObj;  // src: GUESS (low) (object returned by target vtbl slot 0x10)
    NiFloatData* newRef;  // src: GUESS (medium) (self->0x50, stored into target+0x58)
    NiFloatInterpolator* allocated;  // src: GUESS (medium) (result of sub_140cde250 allocation)
    NiFloatInterpolator* allocBlock;  // src: GUESS (low) (kept alive copy of allocated)
    NiRefObject* oldRef;  // src: GUESS (medium) (previous refcounted value at target+0x58)
    float timingA;  // src: GUESS (low) (out-param of target vtbl slot 0x190)
    float timingB;  // src: GUESS (low) (out-param of target vtbl slot 0x190)

    ownerNode = (NiNode*)self->target;
    child = ownerNode->controllers;
    if (child) {
        while (1) {
            childObj = (Struct_140f722e0_childObj*)child->GetRTTI();
            if (childObj) {
                while ((char*)childObj != NiTransformController_ms_RTTI) {
                    childObj = childObj->next;
                    if (!childObj)
                        goto LABEL_10;
                }
                handle = (char*)(*(void* (**)(char*, void*))(*(char**)child + 0x198))((char*)child, nullptr);
                target = (Struct_140f722e0_target*)handle;
                if (handle) {
                    targetObj = (Struct_140f722e0_targetObj*)(*(void* (**)(char*))(*(char**)handle + 0x10))(handle);
                    if (targetObj)
                        break;
                }
            }
        LABEL_10:
            child = child->next;
            if (!child)
                goto LABEL_25;
        }
        while ((char*)targetObj != NiLookAtInterpolator_ms_RTTI) {
            targetObj = targetObj->next;
            if (!targetObj)
                goto LABEL_10;
        }
        newRef = (NiFloatData*)self->unk50;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        allocated = (NiFloatInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30ull, 0u, false);
        allocBlock = allocated;
        if (allocated)
            allocated = allocated->Construct_140f615f0(newRef);
        oldRef = (NiRefObject*)target->rollInterpolator;
        // swap the refcounted ref at target+0x58; release the old one if this was its last reference
        if (allocated) {
            if ((volatile long*)oldRef != (volatile long*)allocated) {
                _InterlockedIncrement((volatile long*)&allocated->_refCount);
                target->rollInterpolator = allocated;
            LABEL_21:
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        } else if (oldRef) {
            target->rollInterpolator = 0;
            goto LABEL_21;
        }
        NiOldAnimationConverter_SynchronizeTimeControllers(self, child);
        (*(void (**)(char*, float*, float*))(target->vtbl)->unk190)((char*)target, &timingB, &timingA);
        ((NiInterpolator*)target)->GuaranteeTimeRange(timingB, timingA);
        (*(void (**)(char*))(*(char**)child + 0x1a8))((char*)child);
        (*(void (**)(char*))(target->vtbl)->unk188)((char*)target);
    }
LABEL_25:
    NiObjectNET_RemoveController(ownerNode, (NiTimeController*)self);
}

// sub_140f72490  name: NiOldAnimationConverter::ConvertPathController  // src: FO4_PDB (NiOldAnimationConverter::ConvertPathController, Diaphora partial match (Local affinity, ratio 0.772), agrees with candidate rank 1)
// sub_140f72490: allocates and initializes a 0x78 node, attaches it to an existing or newly allocated 0x50 container, and links it into the parent structure.
// static
void NiOldAnimationConverter::ConvertPathController(NiTimeControllerRecord* pkController /* name src: FO4_PDB */) {
    SKD_FN(140f72490);
    NiObjectNET* target = (NiObjectNET*)pkController->target;  // src: GUESS (medium)
    Obj50_140f72490* ctrl = (Obj50_140f72490*)target->GetController(NiTransformController_ms_RTTI);  // src: GUESS (medium)
    PtrGuard guard(ctrl);  // src: GUESS (medium)
    Obj50_140f72490* cur = guard.p;  // src: GUESS (medium)

    Obj78* node = new Obj78(pkController->unk58, pkController->unk60);  // src: GUESS (medium)

    if (test_bit(pkController->flags, 2))
        node->flags18 |= 4;
    else
        node->flags18 &= 0xFFFB;

    uint16_t flags = node->flags18;  // src: GUESS (medium)
    if (test_bit(pkController->flags, 3))
        flags |= 8;
    else
        flags &= 0xFFF7;
    node->flags18 = flags;

    node->d54 = pkController->bankDir;

    if (test_bit(pkController->flags, 4)) {
        node->flags18 = flags | 0x10;
        NiPathInterpolator_GetTotalPathLength_66a40((char*)node);
    } else {
        node->flags18 = flags & 0xFFEF;
    }

    if (test_bit(pkController->flags, 5))
        node->flags18 |= 0x20;
    else
        node->flags18 &= 0xFFDF;

    uint16_t flags2 = node->flags18;  // src: GUESS (medium)
    node->f44 = pkController->beginKeyTime;
    node->f48 = pkController->endKeyTime;
    node->w4C = pkController->followAxis;

    if (test_bit(pkController->flags, 6))
        flags2 |= 0x40;
    else
        flags2 &= 0xFFBF;
    node->flags18 = flags2;

    if (test_bit(pkController->flags, 1))
        flags2 |= 2;
    else
        flags2 &= 0xFFFD;
    node->flags18 = flags2;

    if (ctrl && (*(void* (**)(Obj50_140f72490*, int))((Struct_140f72490_vt*)ctrl->vt)->unk198)(ctrl, 0) == nullptr) {
        ((NiMultiTargetTransformController*)ctrl)->SetInterpolator((NiInterpolator*)node, 0);
        NiOldAnimationConverter_SynchronizeTimeControllers(pkController, ctrl);
    } else {
        Obj50_140f72490* fresh = new Obj50_140f72490();  // src: GUESS (medium)
        if (ctrl != fresh) {
            if (fresh)
                _InterlockedIncrement(&fresh->rc);
            cur = fresh;
            guard.p = fresh;
            if (ctrl) {
                if (_InterlockedExchangeAdd(&ctrl->rc, -1) == 1)
                    ((NiRefObject*)ctrl)->DeleteThis();
                cur = guard.p;
            }
        }
        (*(void (**)(Obj50_140f72490*, Obj78*, int))((Struct_140f72490_vt_2*)cur->vt)->unk1A0)(cur, node, 0);
        (*(void (**)(Obj50_140f72490*, char*))((Struct_140f72490_vt_2*)cur->vt)->unk140)(cur, (char*)target);
        NiOldAnimationConverter_SynchronizeTimeControllers(pkController, cur);

        RefObj_140f72490** slot = &cur->next;  // src: GUESS (medium)
        NiObjectNET_SetControllers(target, *slot);

        RefObj_140f72490* newLink = (RefObj_140f72490*)pkController->nextController;  // src: GUESS (medium)
        RefObj_140f72490* oldLink = *slot;  // src: GUESS (medium)
        if (oldLink != newLink) {
            if (newLink) {
                _InterlockedIncrement(&newLink->rc);
                cur = guard.p;
            }
            *slot = newLink;
            if (oldLink) {
                if (_InterlockedExchangeAdd(&oldLink->rc, -1) == 1)
                    ((NiRefObject*)oldLink)->DeleteThis();
                cur = guard.p;
            }
        }

        RefObj_140f72490* prevLink = (RefObj_140f72490*)pkController->nextController;  // src: GUESS (medium)
        if (prevLink != (RefObj_140f72490*)cur) {
            if (cur) {
                _InterlockedIncrement(&cur->rc);
                cur = guard.p;
            }
            pkController->nextController = cur;
            if (prevLink) {
                if (_InterlockedExchangeAdd(&prevLink->rc, -1) == 1)
                    ((NiRefObject*)prevLink)->DeleteThis();
                cur = guard.p;
            }
        }
    }

    (*(void (**)(Obj78*))(node->vt)->unk188)(node);
    if (target)
        target->RemoveController((NiTransformController*)pkController);
}

// sub_140f71bb0  name: NiOldAnimationConverter::Convert  // src: FO4_PDB (order: between 140f71990 and 140f71bc0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 3, here 3)
// sub_140f71bb0 -- nullsub (ret 0): the NiStream post-process function the animation library registers
// (sub_140f67230 -> sub_140ee5770). Not a function head in Ghidra/IDA; bytes c2 00 00. Written for the nif host (hosts2).
// static
void NiOldAnimationConverter::Convert(NiStream*, void*) {
    SKD_FN(140f71bb0);
}
