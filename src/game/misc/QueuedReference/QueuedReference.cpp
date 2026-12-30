// QueuedReference: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedReference.h
#include "types/BSHandleRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObject.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESModelTextureSwap.h"
#include "types/Struct_1405466d0.h"
#include "types/Struct_1401944d0.h"
#include "types/AttachDistant3DTask.h"
#include "types/TESObjectREFR.h"
#include "types/TESModel.h"
#include "types/QueuedReference.h"
#include <new>
#include "types/NiObject.h"
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "mem_tag_ref_assign_new_base.h"
#include <math.h>
#include "types/NiNode.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESBoundObject.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include "types/QueuedCharacter.h"
#include "skd_ints.h"
#include "types/BSTask.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/QueuedFile.h"

namespace {
// Struct_140194180_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140194180_data_el_b {
    long long entry;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140193040_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140193040_unk90_el {
    unsigned char unk00[0x118];  // 00
};
}

namespace {
// Struct_QueuedReference_unk60_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_QueuedReference_unk60_el {
    long long unk00;                    // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140194180_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140194180_data_el {
    long long entry;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140194180_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140194180_data {
    unsigned char _pad_0[0x28];
    void* modelNode;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140194180_spref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140194180_spref {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140194880_unk2D0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140194880_unk2D0 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140194050_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140194050_ref {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140193380_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140193380_DAT_143230530 {
    unsigned char _pad_0[0x28];
    unsigned int mainThreadId;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140193380_DAT_143230530) == 0x2C, "Struct_140193380_DAT_143230530 layout");
}

namespace {
// Struct_140193380_DAT_14219e5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140193380_DAT_14219e5e8 {
    unsigned char _pad_0[0xA8];
    long long taskQueue;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140193380_DAT_14219e5e8) == 0xB0, "Struct_140193380_DAT_14219e5e8 layout");
}

namespace {
// Struct_140193680_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140193680_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_140193680_unk40) == 0x1B, "Struct_140193680_unk40 layout");
}

namespace {
// Struct_1401944d0_collection: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401944d0_collection {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* queuedFile;                        // 08  src: GUESS (medium)
    void* owner;                        // 10  src: GUESS (medium)
    unsigned int queueIndex;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x144];
    long long unk160;                   // 160
    unsigned int unk168;                // 168
    unsigned char _pad_16C[0x114];
    long long unk280;                   // 280
    unsigned int unk288;                // 288
    unsigned char _pad_28C[0x114];
    long long unk3A0;                   // 3A0
    unsigned int unk3A8;                // 3A8
    unsigned char _pad_3AC[0x114];
    long long unk4C0;                   // 4C0
    unsigned int unk4C8;                // 4C8
    unsigned char _pad_4CC[0x4];
};
static_assert(sizeof(Struct_1401944d0_collection) == 0x4D0, "Struct_1401944d0_collection layout");
}

namespace {
// Struct_1401944d0_modelPath: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401944d0_modelPath {
    unsigned char _pad_0[0x8];
    unsigned short length;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401944d0_modelPath) == 0xA, "Struct_1401944d0_modelPath layout");
}

namespace {
// Struct_140194880_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140194880_buf {
    unsigned char _pad_0[0x2D0];
    long long pendingTask;  // 2D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140194880_buf) == 0x2D8, "Struct_140194880_buf layout");
}

namespace {
// Struct_140193380_newTask: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140193380_newTask {
    unsigned char _pad_0[0x8];
    unsigned int refCount;                 // 08  src: GUESS (low) (field of AttachDistant3DTask)
    unsigned int taskState;                 // 0C  src: GUESS (low) (field of AttachDistant3DTask)
    unsigned char _pad_10[0x2];
    unsigned char unk12;  // 12
    unsigned char _pad_13[0x1];
};
static_assert(sizeof(Struct_140193380_newTask) == 0x14, "Struct_140193380_newTask layout");
}

namespace {
// Struct_140193680_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140193680_smartPtr {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_18[0x28];
    Struct_140193680_unk40* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140193680_smartPtr) == 0x48, "Struct_140193680_smartPtr layout");
}

// Opaque_140193770_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140193770_arg2;

// Opaque_140193770_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140193770_arg3;

// Opaque_140193770_resolveCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140193770_resolveCtx;

// Opaque_1401939e0_resolveCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401939e0_resolveCtx;

// Opaque_1401939e0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401939e0_unusedArg2;

// Opaque_1401939e0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401939e0_unusedArg3;

// Opaque_140193b90_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140193b90_ctx2;

// Opaque_140193b90_ctx3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140193b90_ctx3;

// Opaque_140193b90_ctx4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140193b90_ctx4;

// Opaque_140194180_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140194180_arg2;

// Opaque_140194180_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140194180_arg3;

namespace {
struct Struct_1401938b0_entry;
}

namespace {
// Struct_140193270_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140193270_target {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140193270_target) == 0x48, "Struct_140193270_target layout");
}

namespace {
// Struct_140193380_releaseRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140193380_releaseRef {
    unsigned char _pad_0[0x54];
    unsigned int x;                 // 54  src: GUESS (medium)
    unsigned int y;                 // 58  src: GUESS (medium)
    unsigned int z;                 // 5C  src: GUESS (medium)
    void* parentCell;                        // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140193380_releaseRef) == 0x68, "Struct_140193380_releaseRef layout");
}

namespace {
// Struct_1401938b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401938b0_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401938b0_entry) == 0x30, "Struct_1401938b0_entry layout");
}

namespace {
// Struct_1401938b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401938b0_slot {
    Struct_1401938b0_entry* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401938b0_slot) == 0x8, "Struct_1401938b0_slot layout");
}

extern "C" void sub_14019a060(void*);
extern "C" void QueueData_dtor(void*);  // 14019aa10
extern "C" char vtbl_1417ef2e8[];
extern "C" char vtbl_1417ef3c0[];
namespace {
struct Elem {
    char d[0x118];
    Elem() { sub_14019a060(this); }
    ~Elem() { QueueData_dtor(this); }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, void* out);  // 14017ed00
extern "C" void GetFarModelPath(char* Str, void* form);  // 1401eb490
extern "C" bool BSModelDB_Demand_c9560(char* buf, char** out);  // 140fc9560
extern "C" void BSFadeNode_SetLODMultType(char* a, char* b);  // 1414e6a10
namespace {
struct RefGuard {
    char* p;  // src: GUESS (low)
    ~RefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned* TESObjectREFR_GetOrientation(long long, void*);  // 1402eedd0
extern "C" float TESObjectREFR_GetScale(long long);  // 1402e6f30
extern "C" void TESObjectREFR_Set3DSimple(long long, BSFadeNode*);  // 1402eb8f0
extern "C" void TES_AttachModel(long long, long long, void*, void*, char, void*);  // 1401a5d30
extern "C" void TESObjectREFR_SetHasTemp3D(long long, int);  // 1402e4a30
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, long long);  // 140199fa0
extern "C" long long SynchronizedQueue_GetThreadInterface(long long);  // 14019cd20
extern "C" void sub_14019d350(long long, void*);
extern "C" long long DAT_143230530, DAT_1432303b8, DAT_14219e5e8;
extern "C" int DAT_14331f568;
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_1417ef1c8[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_142078218[];
extern "C" char DAT_1417ef618[];
namespace {
struct RefGuard_140193680 {
    char* p;
    ~RefGuard_140193680() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" char TES_CanAttach3D(long long, long long*);  // 1401a5c50
extern "C" NiNode* TESObjectREFR_Get3D2(long long*);  // 1402ebce0
extern "C" void NiPointer_NiAVObject_assign(long long*, long long);  // 14019b940
extern "C" long long DAT_1432303b8;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" unsigned char TESObjectREFR_GetVisibleDistant(char* a);  // 1402e49c0
namespace {
struct RefGuard_1401938b0 {
    char* p;
    __forceinline RefGuard_1401938b0() : p(nullptr) {}
    __forceinline ~RefGuard_1401938b0() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct TagScope_1401938b0 {
    unsigned old;
    __forceinline TagScope_1401938b0(unsigned tag /* src: GUESS (high) */) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1401938b0() {
        tls_memContext = old;
    }
};
}
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
extern "C" void TESModel_QueueChildData(long long*, QueuedReference*, unsigned);  // 1401eb580
extern "C" long long GetModelForBoundObject(TESBoundObject*, long long);  // 14019ce40
extern "C" unsigned TES_GetLODMult(void*);  // 1401aa120
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles*, long long, void*);  // 1401d1790
extern "C" void BGSDestructibleObjectForm_QueueFiles(long long, TESBoundObject*, long long, long long);  // 1401d5820
extern "C" void TESObjectREFR_Set3DVerySimple(long long*, long long);  // 1402ebb20
extern "C" void TESObjectCELL_DecQueuedRefCount(void* cell);  // 1402c9760
extern "C" char TESObjectREFR_Is3DCritical(long long*);  // 1402e6600
extern "C" void TESObjectCELL_DecCriticalQueuedRefCount(long long);  // 1402c9800
extern "C" void ModelLoader_RemoveReferenceFromMap(long long, void*);  // 140196cc0
extern "C" void QueuedReference_QueueAnimationData(long long, void*, int);  // 1401944d0
extern "C" void QueuedReference_DoTaskFinishedWork(QueuedReference*);  // 140194050
extern "C" long long* sub_14019b980(void*);
extern "C" void BShkbHkxDB_QueuedHandles_SetCallback(long long, long long*, void*);  // 140bc5aa0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSFixedString_ctor_b0f90(long long, void*);  // 140eb0f90
extern "C" void BipedAnim_CollectBipedAnimationProjects(int*, void*);  // 14021a280
extern "C" char AnimationSystemUtils_QueueAnimationsForProject_466d0(long long, void*, void*);  // 1405466d0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BipedAnim_dtor(void*);  // 140217d30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void QueuedFile_QueueMe(void* obj);  // 140fc7a60
extern "C" char vtbl_1417ef648[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" char IAnimationGraphManagerHolder_HasAnimationGraphManager(long long);  // 140552eb0
extern "C" void AnimationSystemUtils_QueuedReferenceAnimationTask_ctor_46620(void*, long long*, long long, int, int);  // 140546620
extern "C" void IAnimationGraphManagerLoadingTask_AttemptForceProcess(void*);  // 140554990
extern "C" void BipedAnim_LoadBipedAnimationGraphs(int*);  // 14021a1e0
extern "C" void IAnimationGraphManagerLoadingTask_dtor(void*);  // 140554780
struct NiNode;
struct QueuedReference;
struct TES;
struct TESObjectREFR;
// 14017ed00
struct TESObjectCELL;
extern "C" void QueuedReference_CreateAnimationGraph(QueuedReference* self, void* param_2);  // 140194880
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void sub_14019c3a0(void*, QueuedReference*);
extern "C" long long BSHandleRefObject_DecRefHandle(void*);  // 14019c490
extern "C" int DAT_14219e55c;
extern "C" long long DAT_1431df300;

// sub_140193040  name: QueuedReference::QueuedReference  // src: FO4_PDB (QueuedReference::QueuedReference, vtref sim 0.68)
// sub_140193040 -- QueuedReference constructor: base ctor sub_140192f70(this, x), set the two
// vtables (+0 and +0x38), construct the two 0x118-byte element objects at +0x90, copy the id from
// *p into +0x2c0 and clear the remaining fields.
QueuedReference* QueuedReference::Construct(unsigned* ahRef /* name src: FO4_PDB */, unsigned aePriority /* name src: FO4_PDB */) {
    SKD_FN(140193040);
    // base ctor runs first; vtables are written after it
    this->QueuedModel::Construct((void*)aePriority);
    *(void**)this = vtbl_1417ef2e8;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1417ef3c0;
    for (int i = 0; i < 2; ++i) sub_14019a060((char*)&((Struct_140193040_unk90_el*)(&this->projectToLoadA[0]))[i]);
    this->refHandle = *ahRef;
    this->cloned3D = nullptr;
    this->attachDistant3DTask = nullptr;
    this->queuedAnimations = 0;
    return this;
}

// sub_140193270  name: QueuedReference::UseDistant3D  // src: LE_MAP (?UseDistant3D@QueuedReference@@UAEXXZ, matched by vtable slot 0x15 of QueuedReference +4 more)
// sub_140193270: looks up a1's key, resolves a temp object, dispatches via vtbl+0xB0, releases refs.
char QueuedReference::Load3D() {
    SKD_FN(140193270);
    int handle = this->refHandle;  // src: GUESS (medium)
    long long ptrOut = 0;  // src: GUESS (medium)
    char result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handle, &ptrOut);  // src: GUESS (low)
    RefGuard g = {(char*)ptrOut};  // src: GUESS (low)
    Struct_140193270_target* target = (Struct_140193270_target*)g.p;  // src: GUESS (low)
    if (target) {
        NiObject* outObj = nullptr;  // src: GUESS (medium)
        char buf[312];  // src: GUESS (low)
        GetFarModelPath(buf, target->baseForm);
        result = BSModelDB_Demand_c9560(buf, (char**)&outObj);
        if (result && outObj) {
            NiObject* clone = outObj->Clone();  // src: GUESS (high)
            // vtbl slot 005: AsFadeNode
            if (clone->AsFadeNode())
                BSFadeNode_SetLODMultType((char*)clone, (char*)6);
            // vtbl slot 016 (+0xB0), untyped in the header
            result = ((char (*)(void*, void*))(*(const QueuedReference_vtbl**)this)->AttachDistant3D)(this, clone);
        }
        if (outObj) {
            long old = _InterlockedExchangeAdd((volatile long*)&outObj->_refCount, -1);  // src: GUESS (medium)
            if (old == 1)
                result = ((char (*)(void*))(*(const NiObject_vtbl**)outObj)->DeleteThis)(outObj);
        }
    }
    return result;
}

// sub_140193380  name: QueuedReference::AttachDistant3D  // src: LE_MAP (?AttachDistant3D@QueuedReference@@UAEXPAVNiNode@@@Z, matched by vtable slot 0x16 of QueuedReference +4 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140193380 -- apply a queued reference's transform to a target (param_2): copy position,
// the 3x3 orientation (sub_1402eedd0) and a scale flag; then either attach distant 3D inline
// (on the main thread) or, off-thread, allocate an AttachDistant3DTask (TLS alloc-tag 0x59),
// install it as the pending task (param_1+0x2d0), and enqueue it on the task graph. Releases
// the resolved ref.
void QueuedReference::AttachDistant3D(BSFadeNode* target /* src: GUESS (high) */) {
    SKD_FN(140193380);
    unsigned handle[2];  // resolve key taken from this->unk2C0
    handle[0] = this->refHandle;
    long long* task = 0;
    Struct_140193380_releaseRef* resolvedRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &resolvedRef);
    long long releaseRef = (long long)resolvedRef;  // src: GUESS (medium) -- ref to release at the end

    if (resolvedRef != 0) {
        // copy position
        *(unsigned*)((long long)target + 0x6c) = resolvedRef->x;
        *(unsigned*)((long long)target + 0x70) = resolvedRef->y;
        *(unsigned*)((long long)target + 0x74) = resolvedRef->z;

        // copy 3x3 orientation
        char orientBuffer[0x30];
        unsigned* orient = TESObjectREFR_GetOrientation((long long)resolvedRef, orientBuffer);  // src: GUESS (medium)
        unsigned orientCopy = orient[1], u6 = orient[2], u7 = orient[3];
        *(unsigned*)((long long)target + 0x48) = orient[0];
        *(unsigned*)((long long)target + 0x4c) = orientCopy;
        *(unsigned*)((long long)target + 0x50) = u6;
        *(unsigned*)((long long)target + 0x54) = u7;
        orientCopy = orient[5];
        u6 = orient[6];
        u7 = orient[7];
        *(unsigned*)((long long)target + 0x58) = orient[4];
        *(unsigned*)((long long)target + 0x5c) = orientCopy;
        *(unsigned*)((long long)target + 0x60) = u6;
        *(unsigned*)((long long)target + 0x64) = u7;
        *(unsigned*)((long long)target + 0x68) = orient[8];

        // absolute scale
        float scale = TESObjectREFR_GetScale((long long)resolvedRef);  // src: GUESS (medium)
        *(float*)((long long)target + 0x78) = fabsf(scale);

        if (((Struct_140193380_DAT_143230530*)appMain)->mainThreadId == GetCurrentThreadId()) {
            // main thread: attach inline
            TESObjectREFR_Set3DSimple((long long)resolvedRef, target);
            TES_AttachModel(g_tes, (long long)resolvedRef, resolvedRef->parentCell, 0, 0, 0);
            TESObjectREFR_SetHasTemp3D((long long)resolvedRef, 1);
        } else {
            // off-thread: build AttachDistant3DTask and enqueue it
            TagScope allocTag(0x59);  // src: GUESS (low)
            Struct_140193380_newTask* newTask = (Struct_140193380_newTask*)MMAlloc(0x28);  // src: GUESS (medium)
            if (newTask != 0) {
                ((long long*)newTask)[0] = (long long)vtbl_1417eeea8;
                newTask->refCount = 0;
                newTask->taskState = 0;
                ((long long*)newTask)[2] = 0;
                _InterlockedExchangeAdd((long*)&g_QueuedReference_AttachDistant3D_data, 1);
                newTask->unk12 = 0;
                ((long long*)newTask)[0] = (long long)vtbl_1417ef1c8;
                ((long long*)newTask)[3] = (long long)resolvedRef;
                ((long long*)newTask)[4] = (long long)target;
                _InterlockedExchangeAdd((long*)((long long)target + 8), 1);
                task = (long long*)newTask;
                releaseRef = (long long)resolvedRef;
            }

            // swap in as the pending task (this->unk2D0), releasing the old one
            AttachDistant3DTask* oldTask = this->attachDistant3DTask;  // src: GUESS (medium)
            if ((long long*)oldTask != task) {
                if (task != 0)
                    _InterlockedExchangeAdd((long*)(task + 1), 1);
                *(long long**)&this->attachDistant3DTask = task;
                if (oldTask != 0) {
                    long prevCount = _InterlockedExchangeAdd((long*)&oldTask->refCount, -1);  // src: GUESS (medium)
                    if ((int)prevCount == 1)
                        ((PolymorphicObject*)oldTask)->DeletingDtor(1);
                }
            }

            // enqueue the pending task on the task graph
            AttachDistant3DTask* pendingTask = this->attachDistant3DTask;  // src: GUESS (medium)
            if (pendingTask != 0)
                _InterlockedExchangeAdd((long*)&pendingTask->refCount, 1);
            long long taskGraph = ((Struct_140193380_DAT_14219e5e8*)ModelLoader_pInstance)->taskQueue;  // src: GUESS (medium)
            AttachDistant3DTask* taskArg = pendingTask;  // src: GUESS (low)
            unsigned* lockState = 0;  // src: GUESS (low) -- lock record for the queue
            BSAutoLock_BSSpinLock_ctor(&lockState, taskGraph + 0x34);
            long long queue = SynchronizedQueue_GetThreadInterface(taskGraph);  // src: GUESS (low)
            sub_14019d350(queue, &taskArg);

            // release the queue lock if this thread holds it
            if (lockState != 0 && *lockState == GetCurrentThreadId()) {
                if (lockState[1] == 1) {
                    *lockState = 0;
                    _InterlockedCompareExchange((long*)(lockState + 1), 0, 1);
                } else {
                    _InterlockedExchangeAdd((long*)(lockState + 1), -1);
                }
            }

            if (pendingTask != 0) {
                long prevCount = _InterlockedExchangeAdd((long*)&pendingTask->refCount, -1);  // src: GUESS (low)
                if ((int)prevCount == 1)
                    ((PolymorphicObject*)pendingTask)->DeletingDtor(1);
            }
        }
    }

    // release the resolved ref
    if (releaseRef != 0) {
        long prevRefs = _InterlockedExchangeAdd((long*)(releaseRef + 0x28), -1);  // src: GUESS (medium)
        if (((prevRefs - 1) & 0x3ff) == 0) {
            long long handleBase = releaseRef + 0x20;  // src: GUESS (low)
            ((NiRefObject*)handleBase)->DeleteThis();
        }
    }
}

// sub_140193680  name: QueuedReference::GetDescription  // src: LE_MAP (?GetDescription@QueuedReference@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedReference +4 more)
// Formats a "Queued ref" description of the handle's ref into a buffer, then releases the ref.
long long QueuedReference::GetDebugString(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */) {
    SKD_FN(140193680);
    unsigned char result = 0;  // src: GUESS (high)
    if ((int32_t)this->taskState != 6) {
        unsigned handle = this->refHandle;  // src: GUESS (medium)
        Struct_140193680_smartPtr* smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &smartPtr);
        RefGuard_140193680 g = {(char*)smartPtr};  // src: GUESS (low) (scope guard that releases the ref on exit)
        if (smartPtr) {
            const char* name = *(const char**)(g_pszNONE + (unsigned long long)(smartPtr->baseObject)->unk1A * 24);  // src: GUESS (low)
            int id = smartPtr->formID;  // src: GUESS (low)
            const char* desc = (*(const char* (**)(void*))(*(char**)smartPtr + 0x190))(smartPtr);  // src: GUESS (medium)
            crt_sprintf_s_18990(dst, cap, str_QueuedRefSXOfTypeS, desc, id, name);
            result = 1;
        }
    }
    return result;
}

// sub_140193770  name: QueuedReference::BackgroundClone  // src: LE_MAP (?BackgroundClone@QueuedReference@@MAE_NXZ, matched by vtable slot 0x18 of QueuedReference +1 more)
// sub_140193770 -- under a TLS alloc-tag scope (tag = self+0x18), resolve the queued ref;
// if it reports ready (vfunc[0x368]) and is registered but not yet attached, run the attach
// (sub_140194880), take a new handle (vfunc[0x350]) and store it at self+0x2c8, releasing the
// old one. Returns 1 when the ref was ready. Releases the resolved ref.
unsigned long long QueuedReference::BackgroundClone(Opaque_140193770_arg2* arg2 /* src: GUESS (low) */, Opaque_140193770_arg3* arg3 /* src: GUESS (low) */, Opaque_140193770_resolveCtx* resolveCtx /* src: GUESS (low) */) {
    SKD_FN(140193770);
    u64 result /* src: GUESS (medium) */ = 0;
    unsigned tagv /* src: GUESS (medium) */ = this->context;
    TagScope ts /* src: GUESS (low) */ (tagv);

    unsigned handle[2] /* src: GUESS (medium) */;
    handle[0] = this->refHandle;
    TESObjectREFR* ref /* src: GUESS (medium) */ = 0;  // src: GUESS (confidence: medium) (read off the code: class TESObjectREFR)
    ((void (*)(void*, void*, unsigned, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, &ref, tagv, resolveCtx);

    if (ref != 0 && ref->ShouldBackgroundClone() != 0) {
        if (TES_CanAttach3D(g_tes, (long long*)ref) != 0 && TESObjectREFR_Get3D2((long long*)ref) == 0) {
            this->CreateAnimationGraph((long long*)&ref);
            long long newHandle /* src: GUESS (medium) */ = ((long long (*)(long long*, int))(*(const TESObjectREFR_vtbl**)ref)->Load3D)((long long*)ref, 1);
            NiPointer_NiAVObject_assign((long long*)&this->cloned3D, newHandle);
            BSFadeNode* old /* src: GUESS (medium) */ = this->cloned3D;
            if (old != 0) {
                long prevCount /* src: GUESS (high) */ = _InterlockedExchangeAdd((long*)&old->_refCount, -1);
                if ((int)prevCount == 1)
                    old->DeleteThis();
            }
        }
        result = 1;
    }

    if (ref != 0) {
        long prevCount /* src: GUESS (high) */ = _InterlockedExchangeAdd((long*)&ref->_refCount, -1);
        if (((prevCount - 1) & 0x3ff) == 0) {
            BSHandleRefObject* base /* src: GUESS (low) */ = (BSHandleRefObject*)((long long)ref + 0x20);
            base->DeleteThis();
        }
    }

    return result;
}

// sub_1401938b0  name: QueuedReference::DoRequestHandles  // src: LE_MAP (?DoRequestHandles@QueuedReference@@MAEXXZ, matched by vtable slot 0xe of QueuedReference +1 more)
// sub_1401938b0: resolves handle at +0x2c0, runs virtual callbacks +0xa8/+0x98, and dispatches sub_1401942d0 on indexed entry.
void QueuedReference::DoRequestHandles_1401938b0() {
    SKD_FN(1401938b0);
    unsigned handle = this->refHandle;  // src: GUESS (high) (handle read from +0x2c0)
    RefGuard_1401938b0 ref;  // src: GUESS (medium) (releases the resolved refcounted object)
    char* out = nullptr;  // src: GUESS (medium) (out-param of sub_14017ed00)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &out);
    ref.p = out;
    TESObjectREFR* obj = (TESObjectREFR*)out;  // src: GUESS (medium) (resolved object, same pointer as out)
    if (obj) {
        TagScope_1401938b0 tag(this->context);
        if (TESObjectREFR_GetVisibleDistant((char*)obj) && !obj->Get3D2()) {
            this->UseDistant3D();
        }
        this->QueueModels();
        unsigned idx = this->baseModelIndex;  // src: GUESS (medium) (index into the entry table)
        if (idx != 0xFFFFFFFFu) {
            char* base = (char*)&this->entryData;  // src: GUESS (medium) (table base, inline or heap)
            if (this->entryCapacity >= 0) {
                base = (char*)this->entryData;
            }
            Struct_1401938b0_slot* slot = (Struct_1401938b0_slot*)&((Struct_QueuedReference_unk60_el*)base)[(unsigned long long)idx];  // src: GUESS (medium) (16-byte entry slot)
            Struct_1401938b0_entry* entry = slot->entry;  // src: GUESS (medium) (entry record pointer)
            if (entry) {
                unsigned flags = entry->flags;  // src: GUESS (medium) (entry flag word)
                obj = (TESObjectREFR*)out;
                if ((((flags & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
                    this->PopulateProjectToLoadArray((long long*)obj, (BSFadeNode*)slot->entry->modelNode);
                }
            }
        }
    }
}

// sub_1401939e0  name: QueuedReference::QueueModels  // src: LE_MAP (?QueueModels@QueuedReference@@MAEXXZ, matched by vtable slot 0x13 of QueuedReference)
// sub_1401939e0 -- under a TLS alloc-tag scope (tag = self->unk18), resolve the queued ref and,
// if its 3D is present and flagged ready, register it (sub_1401eb580), choose a load priority
// (6 when disabled/high-priority, else sub_1401aa120), submit it (sub_1401d1790), and kick a
// child-load pass (sub_1401d5820). Releases the resolved ref.
void QueuedReference::QueueModels(Opaque_1401939e0_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_1401939e0_unusedArg3* unusedArg3 /* src: GUESS (low) */, Opaque_1401939e0_resolveCtx* resolveCtx /* src: GUESS (low) */) {
    SKD_FN(1401939e0);
    unsigned tagValue = this->context;  // src: GUESS (medium)
    TagScope tagScope(tagValue);  // src: GUESS (medium)

    unsigned resolvedHandle[2];  // src: GUESS (medium)
    resolvedHandle[0] = this->refHandle;
    TESObjectREFR* resolvedRef = 0;  // src: GUESS (medium)
    ((void (*)(void*, void*, unsigned, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(resolvedHandle, &resolvedRef, tagValue, resolveCtx);

    if (resolvedRef != 0) {
        TESBoundObject* model3D = resolvedRef->data.objectReference;  // src: GUESS (medium)
        long long* loadedObj = (long long*)resolvedRef->GetTESModel();  // src: GUESS (medium)
        if (loadedObj != 0) {
            char* readyFlag = (char*)((TESModelTextureSwap*)loadedObj)->GetModel();  // src: GUESS (medium) [retyped vcall TESModelTextureSwap: GUESS (confidence: medium), read off the code]
            if (*readyFlag != 0) {
                unsigned tlsFlags = tls_textureReadLevel;  // src: GUESS (low)
                TESModel_QueueChildData(loadedObj, this, tlsFlags);
                TESModel* loadRequest = (TESModel*)GetModelForBoundObject(model3D, (long long)resolvedRef);  // src: GUESS (low)

                unsigned priority;  // src: GUESS (medium)
                char disabled = ((char (*)(long long))TESObjectREFR_GetVisibleDistant)((long long)resolvedRef);  // src: GUESS (medium)
                if (disabled == 0) {
                    bool highPriority = false;  // src: GUESS (medium)
                    long long* ref40 = (long long*)resolvedRef->data.objectReference;  // src: GUESS (medium)
                    if (ref40 != 0) {
                        char readyCheck = ((TESObject*)ref40)->IsMarker();  // src: GUESS (low)
                        if (readyCheck != 0) highPriority = true;
                    }
                    priority = highPriority ? 6u : TES_GetLODMult(model3D);
                } else {
                    priority = 6;
                }

                unsigned loadSpec[3];  // src: GUESS (medium)
                loadSpec[0] = priority;
                loadSpec[1] = tlsFlags;
                loadSpec[2] = 0x1010001;
                unsigned prevLoadState = this->entryCount;  // src: GUESS (medium)
                TESModelDB_TESQueuedHandles_AddRequest(this, (long long)loadRequest, loadSpec);
                if (prevLoadState < this->entryCount)
                    this->baseModelIndex = prevLoadState;

                long long childPass = (long long)model3D->GetModelComponent();  // src: GUESS (medium)
                if (childPass != 0)
                    BGSDestructibleObjectForm_QueueFiles(childPass, model3D, ((unsigned long long)this->taskKey >> 0x10) & 0xff, (long long)this);
            }
        }
    }

    if (resolvedRef != 0) {
        long prevRefCount = _InterlockedExchangeAdd((long*)&resolvedRef->_refCount, -1);  // src: GUESS (medium)
        if (((prevRefCount - 1) & 0x3ff) == 0) {
            BSHandleRefObject* releaseTarget = (BSHandleRefObject*)((long long)resolvedRef + 0x20);  // src: GUESS (medium)
            releaseTarget->DeleteThis();
        }
    }
}

// sub_140193b90  name: QueuedReference::DoOnCanceled  // src: LE_MAP (?DoOnCanceled@QueuedReference@@MAEXXZ, matched by vtable slot 0xc of QueuedReference +4 more)
// sub_140193b90 -- finalise a queued reference load: cancel any pending attach task, resolve
// the ref, and (if a prior handle exists) run its vfunc[0x360] finalise under the ref's
// re-entrant per-thread lock; then post-process the loaded 3D (shader/cell hooks) and notify
// the queue (sub_140196cc0). Releases the resolved ref.
void QueuedReference::DoOnCanceled(Opaque_140193b90_ctx2* ctx2 /* src: GUESS (low) */, Opaque_140193b90_ctx3* ctx3 /* src: GUESS (low) */, Opaque_140193b90_ctx4* ctx4 /* src: GUESS (low) */) {
    SKD_FN(140193b90);
    // Cancel the pending attach task, if any.
    if (this->attachDistant3DTask != nullptr)
        *(unsigned*)&this->attachDistant3DTask->taskState = 6;

    unsigned refHandle[2];  // src: GUESS (medium)
    refHandle[0] = this->refHandle;
    TESObjectREFR* resolved = 0;  // src: GUESS (medium)
    ((void (*)(void*, void*, void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(refHandle, &resolved, ctx3, ctx4);
    TESObjectREFR* loaded = resolved;  // src: GUESS (medium)

    if (resolved != 0) {
        if (this->cloned3D != nullptr) {
            TESObjectREFR_Set3DVerySimple((long long*)resolved, (long long)this->cloned3D);
            BSFadeNode* oldHandle = this->cloned3D;  // src: GUESS (medium)
            TESObjectREFR* lockOwner = resolved;  // src: GUESS (low)
            if (oldHandle != 0) {
                this->cloned3D = 0;
                long prevRefCount = _InterlockedExchangeAdd((long*)&oldHandle->_refCount, -1);  // src: GUESS (medium)
                lockOwner = resolved;
                if ((int)prevRefCount == 1) {
                    oldHandle->DeleteThis();
                    lockOwner = resolved;
                }
            }

            // Re-entrant per-thread lock on the ref (owner thread at +0x90, count at +0x94).
            unsigned long* ownerThread = (unsigned long*)&lockOwner->referenceLock;  // src: GUESS (medium)
            unsigned long curThread = GetCurrentThreadId();  // src: GUESS (medium)
            loaded = resolved;
            bool acquired = true;  // src: GUESS (medium)
            if (*ownerThread == curThread) {
                _InterlockedExchangeAdd((long*)&lockOwner->referenceLock.lockCount, 1);
            } else {
                long oldLock = _InterlockedCompareExchange((long*)&lockOwner->referenceLock.lockCount, 1, 0);  // src: GUESS (medium)
                acquired = (oldLock == 0);
                if (acquired) *ownerThread = curThread;
            }

            if (acquired) {
                ((void (*)(long long*, int, int))(*(const TESObjectREFR_vtbl**)resolved)->Set3D)((long long*)resolved, 0, 0);
                curThread = GetCurrentThreadId();
                if (*ownerThread == curThread) {
                    loaded = resolved;
                    if ((int)lockOwner->referenceLock.lockCount == 1) {
                        *ownerThread = 0;
                        _InterlockedCompareExchange((long*)&lockOwner->referenceLock.lockCount, 0, 1);
                    } else {
                        _InterlockedExchangeAdd((long*)&lockOwner->referenceLock.lockCount, -1);
                    }
                }
            }
        }

        // Post-process the loaded 3D: shader/cell hooks.
        if (loaded->parentCell != nullptr) {
            TESObjectCELL_DecQueuedRefCount(loaded->parentCell);
            if (TESObjectREFR_Is3DCritical((long long*)loaded) != 0)
                TESObjectCELL_DecCriticalQueuedRefCount((long long)loaded->parentCell);
            if (((char (*)(long long*))TESObjectREFR_GetVisibleDistant)((long long*)loaded) != 0 &&
                ((loaded->data.objectReference->formFlags >> 6) & 1) == 0 &&
                loaded->data.objectReference->formType != '&')
                loaded->parentCell->DecQueuedDistantRefCount(loaded);
        }
    }

    // Notify the queue.
    unsigned notifyHandle[4];  // src: GUESS (medium)
    notifyHandle[0] = this->refHandle;
    ModelLoader_RemoveReferenceFromMap((ModelLoader_pInstance), notifyHandle);

    // Release the resolved ref.
    if (loaded != 0) {
        long prevRefCount = _InterlockedExchangeAdd((long*)&loaded->_refCount, -1);  // src: GUESS (medium)
        if (((prevRefCount - 1) & 0x3ff) == 0) {
            BSHandleRefObject* refCountBase = (BSHandleRefObject*)((long long)loaded + 0x20);  // src: GUESS (medium)
            refCountBase->DeleteThis();
        }
    }
}

// sub_140194180  name: QueuedReference::DoOnCollectionFinished  // src: LE_MAP (?DoOnCollectionFinished@QueuedReference@@EAEXXZ, matched by vtable slot 0xd of QueuedReference +4 more)
// sub_140194180 -- unless the process is state 6, resolve the queued ref; if the active slot's
// node is live and sub_1401942d0 accepts it (and no suppression flag at +0x2d8, and the name at
// +0x198 is non-empty), hand off via sub_1401944d0; otherwise fall back to sub_140194050.
// Releases the resolved ref.
void QueuedReference::DoOnCollectionFinished(Opaque_140194180_arg2* arg2 /* src: GUESS (low) -- not read */, Opaque_140194180_arg3* arg3 /* src: GUESS (low) -- forwarded to resolver */, QueuedCharacter* charCtx /* src: GUESS (low) -- forwarded to resolver as void* */) {
    SKD_FN(140194180);
    if ((int32_t)this->taskState == 6)
        return;

    unsigned handle[2];  // src: GUESS (medium) -- queued-ref handle passed to the resolver
    handle[0] = this->refHandle;
    long long spref /* name src: FO4_PDB */ = 0;  // name was: ref (GUESS medium) -- resolved ref, released at the end
    ((void (*)(void*, void*, void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, &spref, arg3, charCtx);

    if (spref != 0) {
        bool handled = false;  // src: GUESS (medium) -- set when the hand-off path ran
        unsigned idx = this->baseModelIndex;  // src: GUESS (medium) -- active slot index
        if (idx != 0xffffffff) {
            long long data = (-1 < this->entryCapacity)
                                 ? (long long)this->entryData
                                 : ((long long)this + 0x60);  // src: GUESS (low) -- slot table base
            Struct_1401938b0_entry* slot = (Struct_1401938b0_entry*)((Struct_140194180_data_el*)data)[(unsigned long long)idx].entry;  // src: GUESS (medium) -- active slot entry
            if (slot != 0 &&
                ((slot->flags & 0x70000000) + 0xd0000000 & 0xefffffff) == 0 &&
                (char)this->QueuedReference::PopulateProjectToLoadArray((long long*)spref, (BSFadeNode*)((Struct_140194180_data*)(((Struct_140194180_data_el_b*)data)[(unsigned long long)idx].entry))->modelNode) != 0 &&
                this->queuedAnimations == 0) {
                unsigned long long len;  // src: GUESS (medium) -- length of the name at +0x198
                if (this->animationProjectPathLength == 0xffff) {
                    len = -1;
                    do { ++len; } while (*(char*)(this->animationProjectPath + len) != 0);
                } else {
                    len = this->animationProjectPathLength;
                }
                if ((int)len != 0) {
                    QueuedReference_QueueAnimationData((long long)this, &spref, 1);
                    handled = true;
                }
            }
        }
        if (!handled)
            QueuedReference_DoTaskFinishedWork(this);
    }

    if (spref != 0) {
        long prev = _InterlockedExchangeAdd((long*)&((Struct_140194180_spref*)spref)->refCount[0], -1);  // src: GUESS (medium) -- refcount value before decrement
        if (((prev - 1) & 0x3ff) == 0) {
            long long base = spref + 0x20;  // src: GUESS (medium) -- object whose vtable slot 1 is the release call
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

// sub_1401944d0  name: QueuedReference::QueueAnimationData  // src: LE_MAP (?QueueAnimationData@QueuedReference@@AAEXABV?$NiPointer@VTESObjectREFR@@@@_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1401944d0 -- queue+apply a ref's behaviour-graph (hkx) resources (TLS alloc-tag 0x3a):
// gather up to 2 model-path strings into a scrap array, open a BShkbHkxDB auto-queued
// collection, resolve each queued handle (sub_1405466d0) and, when ready, hand it to the ref
// via vfunc[200] and mark it applied; then release the DB handle, scrap array and collection.
void QueuedReference::QueueAnimationData(long long* owner /* src: GUESS (medium) */, char applyNow /* src: GUESS (medium) */) {
    SKD_FN(1401944d0);
    TagScope ts(0x3a);
    if (*owner == 0)
        return;

    Struct_1401944d0_modelPath* modelPath = (Struct_1401944d0_modelPath*)(((long long*)this) + 0x33);  // process BSString at +0x198  // src: GUESS (medium)
    unsigned long long pathLen;  // src: GUESS (medium)
    if (((QueuedReference*)((long long*)this))->animationProjectPathLength == 0xffff) {
        pathLen = -1;
        do { ++pathLen; } while (*(char*)(*(long long*)modelPath + pathLen) != 0);
    } else {
        pathLen = ((QueuedReference*)((long long*)this))->animationProjectPathLength;
    }
    if ((int)pathLen == 0)
        return;

    char collection[0x4d0];  // retail rsp+0x48..0x518: last dword store at +0x4c8  // src: GUESS (medium)
    ((Struct_1401944d0_collection*)collection)->vtbl = vtbl_1417ef648;
    ((Struct_1401944d0_collection*)collection)->queuedFile = 0;
    ((Struct_1401944d0_collection*)collection)->owner = this;
    ((Struct_1401944d0_collection*)collection)->queueIndex = (((QueuedReference*)((long long*)this))->taskKey >> 0x10) & 0xff;
    ((Struct_1401944d0_collection*)collection)->unk160 = 0;
    ((Struct_1401944d0_collection*)collection)->unk168 = 0;
    ((Struct_1401944d0_collection*)collection)->unk280 = 0;
    ((Struct_1401944d0_collection*)collection)->unk288 = 0;
    ((Struct_1401944d0_collection*)collection)->unk3A0 = 0;
    ((Struct_1401944d0_collection*)collection)->unk3A8 = 0;
    ((Struct_1401944d0_collection*)collection)->unk4C0 = 0;
    ((Struct_1401944d0_collection*)collection)->unk4C8 = 0;

    if (applyNow != 0) {
        Struct_1405466d0* r = (Struct_1405466d0*)sub_14019b980(collection);
        BShkbHkxDB_QueuedHandles_SetCallback((long long)r->queuedHandles, ((long long*)this), (void*)QueuedReference_DoTaskFinishedWork);
    }

    // ONE BSScrapArray as retail lays it out: ScrapHeap +0, data +8, capacity +0x10, size +0x18 (the size
    // was a separate local `arr`; retail passes array+0x18 to sub_140ce0970/09f0/0a20/0ca0)
    struct {
        long long a;
        long long data;
        unsigned cap;
        unsigned pad14;
        unsigned size;
        unsigned pad1c;
    } scrapArr = {};  // src: GUESS (high)
    static_assert(sizeof(scrapArr) == 0x20, "BSScrapArray");
    BSTArrayBase_ctor(&scrapArr.size);
    struct {
        void* vft;
        void* back;
    } functor;  // src: GUESS (high)
    functor.vft = vtbl_1417efb40;
    functor.back = &scrapArr;
    BSTArrayBase_InitialReserve(&scrapArr.size, &functor, 6, 8);
    functor.vft = vtbl_1417e1408;

    unsigned pathIdx = 0;  // src: GUESS (medium)
    do {
        unsigned long long len;  // src: GUESS (medium)
        if (modelPath->length == 0xffff) {
            len = -1;
            do { ++len; } while (*(char*)(*(long long*)modelPath + len) != 0);
        } else {
            len = modelPath->length;
        }
        if ((int)len == 0) break;
        unsigned char* pathStr = (*(unsigned char**)modelPath != 0) ? *(unsigned char**)modelPath  // src: GUESS (medium)
                                                                    : (unsigned char*)str_Empty_19;
        struct {
            void* vft;
            void* back;
        } functor2;  // src: GUESS (high)
        functor2.vft = vtbl_1417efb40;
        functor2.back = &scrapArr;
        unsigned slot = BSTArrayBase_AddUninitialized(&scrapArr.size, &functor2, scrapArr.cap, 8);  // src: GUESS (medium)
        if (slot != 0xffffffff)
            BSFixedString_ctor_b0f90(scrapArr.data + (unsigned long long)slot * 8, pathStr);
        ++pathIdx;
        modelPath += 28;
    } while (pathIdx < 2);

    int* dbHandle = 0;  // src: GUESS (medium)
    Struct_1401944d0* queuedHandles = (Struct_1401944d0*)((TESObjectREFR*)(*owner))->GetBiped2();  // this = *owner (retail)  // src: GUESS (medium)
    int* dbRef = 0;  // src: GUESS (medium)
    int* hkxDb = (int*)queuedHandles->biped;  // src: GUESS (medium)
    if (hkxDb != 0) {
        _InterlockedExchangeAdd((long*)hkxDb, 1);
        dbHandle = hkxDb;
        BipedAnim_CollectBipedAnimationProjects(hkxDb, &scrapArr);  // retail 0x257: rdx = rsp+0x20 = the scrap array (callee appends to it)
        dbRef = hkxDb;
    }

    if (scrapArr.size != 0) {
        unsigned resIdx = 0;  // src: GUESS (medium)
        do {
            long long* resource = 0;  // src: GUESS (medium)
            char ready = AnimationSystemUtils_QueueAnimationsForProject_466d0(((long long*)scrapArr.data)[(long long)resIdx], collection, &resource);  // src: GUESS (medium)
            if (ready != 0) {
                ((void (*)(long long*, long long**, void*))(*(const QueuedReference_vtbl**)this)->QueueAdditionalAnimations)(((long long*)this), &resource, collection);
                (*(unsigned char*)&((QueuedReference*)((long long*)this))->queuedAnimations) = 1;
            }
            BSFixedString_Release((clib::BSFixedString*)&resource);
            ++resIdx;
        } while (resIdx < scrapArr.size);
    }

    if (dbRef != 0) {
        long prevRef = _InterlockedExchangeAdd((long*)dbRef, -1);  // src: GUESS (medium)
        if ((int)prevRef == 1) {
            BipedAnim_dtor(dbHandle);
            operator_delete_sized(dbHandle, 0x2778);
        }
    }

    if (scrapArr.data != 0) {
        if (scrapArr.size != 0) {
            u64 remaining = scrapArr.size;  // src: GUESS (medium)
            long long cur = scrapArr.data;  // src: GUESS (medium)
            do {
                BSFixedString_Release((clib::BSFixedString*)cur);
                cur += 8;
                --remaining;
            } while (remaining != 0);
        }
        BSScrapArrayAllocator_Deallocate(&scrapArr);
        scrapArr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrapArr.size);

    ((Struct_1401944d0_collection*)collection)->vtbl = vtbl_1417ef648;
    long long* obj = (long long*)((Struct_1401944d0_collection*)collection)->queuedFile;  // src: GUESS (medium)
    if (obj != 0) {
        QueuedFile_QueueMe(obj);  // retail 0x140194818: rcx = collection+8 ([rsp+0x50])
        obj = (long long*)((Struct_1401944d0_collection*)collection)->queuedFile;
        if (obj != 0) {
            long prevObj = _InterlockedExchangeAdd((long*)&((QueuedFile*)obj)->refCount, -1);  // src: GUESS (medium)
            if ((int)prevObj == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
}

// sub_140194880  name: QueuedReference::CreateAnimationGraph  // src: FO4_PDB (order: between 1401944d0 and 140194a20; position, no other candidate close, 1 direct neighbour paired; FO4 size 448, here 381)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140194880 -- attach a ref's behaviour-graph resources when its name slot is empty but the
// process has a base name (TLS alloc-tag 0x3a): run the gather/finalise pass (sub_140546620 +
// sub_140554990), take and immediately drop the DB handle (vfunc[0x3f8]), release the temp
// handle inside the pass output, and tear the pass down.
void QueuedReference::CreateAnimationGraph(long long* refHolder /* src: GUESS (low) */) {
    SKD_FN(140194880);
    TagScope ts(0x3a);  // src: GUESS (low) RAII alloc-tag scope

    if (*refHolder != 0 && IAnimationGraphManagerHolder_HasAnimationGraphManager(*refHolder + 0x38) == 0) {
        unsigned long long len;  // src: GUESS (medium) length of the base name string
        if (this->animationProjectPathLength == 0xffff) {
            // length not cached: scan for the NUL terminator
            len = -1;
            do { ++len; } while (*(char*)(this->animationProjectPath + len) != 0);
        } else {
            len = this->animationProjectPathLength;
        }
        if ((int)len != 0) {
            char buf[0x2d8];  // src: GUESS (medium) gather/finalise pass state
            AnimationSystemUtils_QueuedReferenceAnimationTask_ctor_46620(buf, refHolder, (unsigned long long)&this->projectToLoadA, 2, 3);
            IAnimationGraphManagerLoadingTask_AttemptForceProcess(buf);

            int* keep = 0;  // src: GUESS (medium) DB handle held for the scope
            Struct_1401944d0* qh = (Struct_1401944d0*)((TESObjectREFR*)(*refHolder))->GetBiped2();  // src: GUESS (low) DB handle wrapper
            int* db = (int*)qh->biped;  // src: GUESS (low) refcounted DB object
            if (db != 0) {
                _InterlockedExchangeAdd((long*)db, 1);
                BipedAnim_LoadBipedAnimationGraphs(db);
                keep = db;
            }
            if (keep != 0) {
                long prev = _InterlockedExchangeAdd((long*)keep, -1);  // src: GUESS (medium) old refcount
                if ((int)prev == 1) {
                    BipedAnim_dtor(keep);
                    operator_delete_sized(keep, 0x2778);
                }
            }

            long long pendingTask = ((Struct_140194880_buf*)buf)->pendingTask;  // src: GUESS (low) refcounted temp handle
            if (pendingTask != 0) {
                long prev = _InterlockedExchangeAdd((long*)&((Struct_140194880_unk2D0*)pendingTask)->refCount[0], -1);  // src: GUESS (medium) old refcount
                if (((prev - 1) & 0x3ff) == 0) {
                    long long base = pendingTask + 0x20;  // src: GUESS (low) embedded object to release
                    ((NiRefObject*)base)->DeleteThis();
                }
            }
            IAnimationGraphManagerLoadingTask_dtor(buf);
        }
    }
}

// sub_14019c2b0  name: QueuedReference::~QueuedReference  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedReference, by order between named slots)
// sub_14019c2b0: call sub_1401930e0(self); if (flag & 1) sub_1415a743c(self, 0x2e0); return self.
QueuedReference* QueuedReference::DeletingDtor(unsigned int flag) {
    SKD_FN(14019c2b0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x2e0u);
    return this;
}

// sub_140194050  name: QueuedReference::DoTaskFinishedWork  // src: LE_MAP (?DoTaskFinishedWork@QueuedReference@@CAXPAX@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140194050: resolve self+0x2C0 handle, dispatch to ctor/cleanup helpers, then release the result ref.
// static
long long QueuedReference::DoTaskFinishedWork(QueuedReference* self) {
    SKD_FN(140194050);
    int* handlePtr;  // src: GUESS (medium) pointer to the 0x2C0 handle slot
    long long result;
    unsigned index;  // src: GUESS (low) slot index read from unk88
    long long base;  // src: GUESS (low) base of the slot array
    long long refHolder;  // src: GUESS (low) sub-object at result+0x20
    int handle;  // src: GUESS (medium) handle value passed to the resolver
    long long ref;  // src: GUESS (medium) resolved reference pointer

    handlePtr = (int*)&self->refHandle;
    if (!self)
        handlePtr = &BSUntypedPointerHandle_16_10_hNull;
    handle = *handlePtr;
    ref = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &ref);
    result = ref;
    if (ref) {
        index = self->baseModelIndex;
        if (index == 0xFFFFFFFFu)
            goto L13;
        base = (unsigned long long)&self->entryData;
        if (self->entryCapacity >= 0)
            base = self->entryData;
        if (!((Struct_QueuedReference_unk60_el*)base)[(long long)index].unk00 || ref == TESObjectREFR_pPlayerRefr || !TES_IsCellLoaded((TES*)g_tes, (TESObjectCELL*)*(long long*)&((TESObjectREFR*)ref)->parentCell, 0) || !((bool (*)(TES* p1, TESObjectREFR* p2))TES_CanAttach3D)((TES*)g_tes, (TESObjectREFR*)ref) || ((NiNode * (*)(void* ref)) TESObjectREFR_Get3D2)((char*)ref)) {
        L13:
            QueuedReference_CreateAnimationGraph(self, &ref);
            BSHandleRefObject_DecRefHandle(self);
        } else {
            sub_14019c3a0((void*)(*(long long*)&ModelLoader_pInstance), self);
        }
        result = ref;
    }
    if (result) {
        refHolder = result + 0x20;
        result = (unsigned)_InterlockedDecrement((volatile long*)&((Struct_140194050_ref*)result)->refCount[0]);
        if ((result & 0x3FF) == 0)
            return ((long long (*)(long long))(*(const NiRefObject_vtbl**)refHolder)->DeleteThis)(refHolder);
    }
    return result;
}

// sub_140193660  name: QueuedReference::Process  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IOTask; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
bool QueuedReference::Process() {
    SKD_FN(140193660);
    void*** a = (void***)this;
    return ((bool (*)(void*))((const QueuedReference_vtbl*)(*a))->BackgroundClone)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}
