// QueuedReference: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedReference.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with QueuedReference.cpp.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"
#include "types/AttachDistant3DTask.h"
#include "types/BSModelDB__QueuedHandles.h"
#include "types/QueuedReference.h"
#include "mem_tag_ref_assign_new_base.h"
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "types/QueuedTree.h"
#include "types/BGSLargeRefData.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"

namespace {
// Struct_niRel20_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_niRel20_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1401942d0_slotOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401942d0_slotOffset {
    unsigned char _pad_0[0x108];
    unsigned char* modelPath;  // 108  src: GUESS (medium)
};
}

namespace {
// Struct_140193d60_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140193d60_a1 {
    unsigned char _pad_0[0x28];
    long long modelNode;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1401930e0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401930e0_ref {
    unsigned char _pad_0[0x38];
    unsigned char animationGraphHolder[0x30];  // +38  src: GUESS (medium)
    long long loadedData;  // 68  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1401930e0_ref) == 0x70, "Struct_1401930e0_ref layout");
}

namespace {
// Struct_1401930e0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401930e0_buf {
    unsigned char _pad_0[0x2D0];
    long long heldRef;  // 2D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1401930e0_buf) == 0x2D8, "Struct_1401930e0_buf layout");
}

namespace {
// Struct_1401930e0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401930e0_a {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1401930e0_a) == 0xC, "Struct_1401930e0_a layout");
}
struct IAnimationGraphManagerHolder;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" bool IAnimationGraphManagerHolder_HasAnimationGraphManager(IAnimationGraphManagerHolder* self);  // 140552eb0
extern "C" void AnimationSystemUtils_QueuedReferenceAnimationTask_ctor_46620(void*, void*, void*, int, int);  // 140546620
extern "C" void IAnimationGraphManagerLoadingTask_dtor(void*);  // 140554780
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*);  // 1415a7e5c
extern "C" void QueueData_dtor(void*);  // 14019aa10
extern "C" char vtbl_1417e2dc8[], vtbl_1417e2e68[], vtbl_1417ef2e8[], vtbl_1417ef3c0[];
// Drops one reference on a refcounted object (count at +0x28); frees via vtable slot 1 at +0x20 when it hits zero.
static __forceinline void niRel20(long long obj /* src: GUESS (medium) (refcounted object, count at +0x28) */) {
    long prev = _InterlockedExchangeAdd((long*)&((Struct_niRel20_a0*)obj)->unk28[0], -1);
    if (((prev - 1) & 0x3ff) == 0) {
        long long b = obj + 0x20;
        ((NiRefObject*)b)->DeleteThis();
    }
}
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSString_Assign_9ebc0(long long, void*, int);  // 14019ebc0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_141b58020[];
namespace {
// Struct_140193d60_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140193d60_r {
    unsigned char _pad_0[0x18];
    unsigned int value;  // 18  src: GUESS (low) (field of BSXFlags)
};
static_assert(sizeof(Struct_140193d60_r) == 0x1C, "Struct_140193d60_r layout");
}
namespace {
// Struct_140193d60_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140193d60_m {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140193d60_m) == 0xF8, "Struct_140193d60_m layout");
}
namespace {
// Struct_140193d60_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140193d60_s {
    unsigned char _pad_0[0xC];
    unsigned int loadStateFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140193d60_s) == 0x10, "Struct_140193d60_s layout");
}
struct TESObjectCELL;
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" long long NiObjectNET_GetExtraData(long long, void*);  // 140eeae90
extern "C" void ModelLoader_LoadAddons(long long, long long);  // 140197aa0
extern "C" char BGSLargeRefData_ShouldAttachLargeRef(long long*);  // 140291110
extern "C" void TES_AttachModel(long long, long long*, long long, QueuedReference*, char, long long);  // 1401a5d30
extern "C" void TESObjectCELL_DecQueuedRefCount(void* data);  // 1402c9760
extern "C" char TESObjectREFR_Is3DCritical(long long*);  // 1402e6600
extern "C" void TESObjectCELL_DecCriticalQueuedRefCount(long long);  // 1402c9800
extern "C" char TESObjectREFR_GetVisibleDistant(long long*);  // 1402e49c0
extern "C" long long TES_GetWorldSpace(long long);  // 1401a2610
extern "C" void TESObjectCELL_LoadedVisibleDistantRef(long long, long long*);  // 1402c5ca0
extern "C" void TESObjectREFR_AttachToParentRef3D(long long*);  // 140303590
extern "C" void TESObjectREFR_AttachAllChildRef3D(long long*);  // 1403037b0
extern "C" void sub_140290f90(long long, long long*);
extern "C" void ModelLoader_RemoveReferenceFromMap(long long, void*);  // 140196cc0
extern "C" long long DAT_1432303b8, DAT_14219e5e8;
extern "C" char DAT_143327878[];

// sub_1401930e0  name: QueuedReference::~QueuedReference  // src: GUESS (confidence: high) (destructor: vtable restores, releases, sub_140fc9870 chain)
// sub_1401930e0 -- QueuedReference destructor: resolve the pending ref; if it's loaded and
// its model is ready, run a finalisation pass (sub_140546620) and release its temp handle;
// release the resolved ref and two owned sub-objects; destroy the 2-element queued-handle
// array; restore the TESQueuedHandles base vtables and chain to sub_140fc9870.
void QueuedReference::Destruct() {
    SKD_FN(1401930e0);
    (*(void**)this) = vtbl_1417e2dc8;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1417e2e68;

    unsigned handle[4];  // src: GUESS (medium) (smart-pointer handle taken from unk2C0)
    handle[0] = this->refHandle;
    Struct_1401930e0_ref* ref = 0;  // src: GUESS (medium) (resolved ref out of GetSmartPointer)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref);

    if (ref != 0 && ref->loadedData == 0 && IAnimationGraphManagerHolder_HasAnimationGraphManager((IAnimationGraphManagerHolder*)&ref->animationGraphHolder[0]) != 0) {
        char buf[0x2d8];  // src: GUESS (medium) (0x2d8-byte temp object for the finalisation pass)
        AnimationSystemUtils_QueuedReferenceAnimationTask_ctor_46620(buf, &ref, this->projectToLoadA, 2, 3);
        long long tmp = ((Struct_1401930e0_buf*)buf)->heldRef;  // src: GUESS (low) (temp ref-counted handle)
        if (tmp != 0)
            niRel20(tmp);
        IAnimationGraphManagerLoadingTask_dtor(buf);
    }

    if (ref != 0)
        niRel20((long long)ref);

    AttachDistant3DTask* a = this->attachDistant3DTask;  // src: GUESS (medium) (refcounted owned sub-object)
    if (a != 0) {
        long prev = _InterlockedExchangeAdd((long*)&a->refCount, -1);
        if ((int)prev == 1)
            ((PolymorphicObject*)a)->DeletingDtor(1);
    }

    BSFadeNode* b = this->cloned3D;  // src: GUESS (medium) (second refcounted owned sub-object)
    if (b != 0) {
        long prev = _InterlockedExchangeAdd((long*)&b->_refCount, -1);
        if ((int)prev == 1)
            b->DeleteThis();
    }

    CRT_EHVectorDestructorIterator(this->projectToLoadA, 0x118, 2, (void*)QueueData_dtor);  // destroy queued-handle array
    (*(void**)this) = vtbl_1417ef2e8;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1417ef3c0;
    this->Destruct_140fc9870();
}

// sub_1401942d0  name: QueuedReference::PopulateProjectToLoadArray  // src: FO4_PDB (order: between 140194180 and 1401944d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 417, here 416)
// sub_1401942d0 -- decide whether a ref needs its model-swap name list rebuilt: if its name
// (srcRef+0x38) is empty but the process has a base name (self+0x198), bail with 1; else
// pull up to 2 model entries from the ref (vfunc[0x390]) into a scrap array, push each model
// path string into the process's name slots (self+0x90, stride 0x118), clean up, and return
// the vfunc's result.
unsigned long long QueuedReference::PopulateProjectToLoadArray(long long* srcRef /* src: GUESS (medium) */, BSFadeNode* ctx /* src: GUESS (low) */) {
    SKD_FN(1401942d0);
    if (IAnimationGraphManagerHolder_HasAnimationGraphManager((IAnimationGraphManagerHolder*)(srcRef + 7)) == 0) {
        unsigned long long len;  // src: GUESS (medium)
        if (this->animationProjectPathLength == 0xffff) {
            len = -1;
            do { ++len; } while (*(char*)(this->animationProjectPath + len) != 0);
        } else {
            len = this->animationProjectPathLength;
        }
        if ((int)len != 0)
            return 1;
    }

    // ONE BSScrapArray (retail rsp+0x38): ScrapHeap +0, data +8, capacity +0x10, size +0x18 (rsp+0x50). The size was
    // a separate local, so vfunc 0x390 (which fills &scrap) wrote the count past our 0x18-byte header.
    struct {
        long long a;
        long long data;
        unsigned cap;
        unsigned pad14;
        unsigned size;
        unsigned pad1c;
    } scrap = {};  // src: GUESS (high)
    static_assert(sizeof(scrap) == 0x20, "BSScrapArray");
    BSTArrayBase_ctor(&scrap.size);
    struct {
        void* vft;
        void* back;
    } functor;  // src: GUESS (medium)
    functor.vft = vtbl_1417efb40;
    functor.back = &scrap;
    BSTArrayBase_InitialReserve(&scrap.size, &functor, 2, 0x118);
    functor.vft = vtbl_1417e1408;

    // Result of the ref's vfunc 0x390 (fills the scrap array with model entries).
    unsigned char vfResult = ((TESObjectREFR*)srcRef)->PopulateGraphProjectsToLoad(ctx, (char*)&scrap);  // src: GUESS (medium)

    // Number of name slots to fill, capped at 2.
    u64 nameCount = (scrap.size < 2) ? scrap.size : 2;  // src: GUESS (medium)
    if ((int)nameCount != 0) {
        long long nameSlot = (unsigned long long)&this->projectToLoadA;  // src: GUESS (medium)
        long long slotOffset = 0;  // src: GUESS (medium)
        do {
            unsigned char* modelPath = ((Struct_1401942d0_slotOffset*)((char*)slotOffset + scrap.data))->modelPath;  // src: GUESS (medium)
            unsigned char* pathStr = (modelPath != 0) ? modelPath : (unsigned char*)str_Empty_19;  // src: GUESS (medium)
            BSString_Assign_9ebc0(nameSlot, pathStr, 0);
            nameSlot += 0x118;
            slotOffset += 0x118;
            --nameCount;
        } while (nameCount != 0);
    }

    // Clear the entry pointers at +0x108 of each scrap element, then release the array.
    u64 remaining = scrap.size;  // src: GUESS (medium)
    if (scrap.data != 0) {
        if (scrap.size != 0) {
            long long* entry = (long long*)(scrap.data + 0x108);  // src: GUESS (medium)
            do {
                if (*entry != 0) *entry = 0;
                entry += 0x23;
                --remaining;
            } while (remaining != 0);
        }
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrap.size);
    return vfResult;  // src: GUESS (low)
}

// sub_140193d60  name: QueuedReference::DoAttach  // src: LE_MAP (?DoAttach@QueuedReference@@EAEXXZ, matched by vtable slot 0x14 of QueuedReference +3 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140193d60 -- final load step for a queued ref (TLS alloc-tag = self+0x18): if not
// already culled, run vfunc[0x370], and when the cell accepts it (sub_1401a2200) optionally
// clear a draw flag on the matched decal node, mark the 3D ready (vfunc[0x380] + flag &~1) and
// register it (sub_1401a5d30); then post-process the 3D, run cell/shader hooks, and mark done.
void QueuedReference::DoAttach_140193d60() {
    SKD_FN(140193d60);
    QueuedTree* treeSelf = (QueuedTree*)this;
    QueuedReference* const self_ = treeSelf;  // src: GUESS (high)
    unsigned tagv = self_->context;  // src: GUESS (medium)
    AutoMemContext ts((MEM_CONTEXT)tagv);  // src: GUESS (medium)

    unsigned handle[2];  // src: GUESS (medium)
    handle[0] = self_->refHandle;
    TESObjectREFR* ref = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref);
    TESObjectREFR* attachedRef = ref;  // src: GUESS (low)

    if (ref != 0) {
        unsigned fl = ref->formFlags;  // src: GUESS (high)
        if (((fl >> 0xb) & 1) == 0 && ((fl >> 5) & 1) == 0) {
            ((void (*)(long long*))(*(TESObjectREFR_vtbl**)ref)->IsReadyForAttach)((long long*)ref);
            char accepted = TES_IsCellLoaded(g_tes, ref->parentCell, 0);  // src: GUESS (medium)
            if (accepted != 0) {
                if (self_->baseModelIndex != 0xffffffff && self_->entryCount != 0) {
                    long long dataBase = (-1 < self_->entryCapacity)  // src: GUESS (medium)
                                             ? self_->entryData
                                             : (long long)&treeSelf->entryData;
                    s64* slot = (s64*)((unsigned long long)(*(uint32_t*)&self_->baseModelIndex) * 0x10 + dataBase);  // src: GUESS (medium)
                    Struct_140193d60_s* s = (Struct_140193d60_s*)*slot;  // src: GUESS (low)
                    attachedRef = ref;
                    if (s != 0 &&
                        ((s->loadStateFlags & 0x70000000) + 0xd0000000 & 0xefffffff) == 0 &&
                        (s = (Struct_140193d60_s*)((Struct_140193d60_a1*)(*slot))->modelNode) != 0) {
                        Struct_140193d60_r* r = (Struct_140193d60_r*)NiObjectNET_GetExtraData((long long)s, BSXFlags_TagS);  // src: GUESS (low)
                        attachedRef = ref;
                        if (r != 0 && ((r->value >> 4) & 1) != 0 &&
                            ((ref->formFlags >> 7) & 1) == 0) {
                            ModelLoader_LoadAddons(ModelLoader_pInstance, (long long)s);
                            attachedRef = ref;
                        }
                    }
                }
                Struct_140193d60_m* m = (Struct_140193d60_m*)((long long (*)(long long*))(*(TESObjectREFR_vtbl**)attachedRef)->Get3D2)((long long*)attachedRef);  // src: GUESS (low)
                if (m != 0 && BGSLargeRefData::IsLargeRef(attachedRef) != 0 && BGSLargeRefData_ShouldAttachLargeRef((long long*)attachedRef) != 0) {
                    m = (Struct_140193d60_m*)((long long (*)(long long*))(*(TESObjectREFR_vtbl**)attachedRef)->Get3D2)((long long*)attachedRef);
                    m->flags &= 0xfffffffe;
                }
                TES_AttachModel(g_tes, (long long*)attachedRef, (long long)ref->parentCell, self_, 0, 0);
            }
        }

        if (attachedRef->parentCell != nullptr) {
            TESObjectCELL_DecQueuedRefCount(attachedRef->parentCell);  // retail 0x140193f10: rcx = attachedRef+0x60
            if (TESObjectREFR_Is3DCritical((long long*)attachedRef) != 0)
                TESObjectCELL_DecCriticalQueuedRefCount((long long)attachedRef->parentCell);
            if (TESObjectREFR_GetVisibleDistant((long long*)attachedRef) != 0 &&
                ((attachedRef->data.objectReference->formFlags >> 6) & 1) == 0 &&
                attachedRef->data.objectReference->formType != '&')
                attachedRef->parentCell->DecQueuedDistantRefCount(attachedRef);
        }

        if (TESObjectREFR_GetVisibleDistant((long long*)attachedRef) != 0 && TES_GetWorldSpace(g_tes) != 0 && attachedRef->parentCell != nullptr)
            TESObjectCELL_LoadedVisibleDistantRef((long long)attachedRef->parentCell, (long long*)attachedRef);

        if (((*(unsigned char*)&attachedRef->inGameFormFlags >> 2) & 1) != 0) {
            TESObjectREFR_AttachToParentRef3D((long long*)attachedRef);
            TESObjectREFR_AttachAllChildRef3D((long long*)attachedRef);
        }

        if (TES_GetWorldSpace(g_tes) != 0 && BGSLargeRefData::IsLargeRef(attachedRef) != 0) {
            long long worldSpace = TES_GetWorldSpace(g_tes);  // src: GUESS (low)
            sub_140290f90(worldSpace + 0x250, (long long*)attachedRef);
        }

        attachedRef->modelState = 2;
    }

    unsigned removeHandle[2];  // src: GUESS (medium)
    removeHandle[0] = self_->refHandle;
    ModelLoader_RemoveReferenceFromMap(ModelLoader_pInstance, removeHandle);

    if (attachedRef != 0) {
        long prevCount = _InterlockedExchangeAdd((long*)&attachedRef->_refCount, -1);  // src: GUESS (medium)
        if (((prevCount - 1) & 0x3ff) == 0) {
            long long base = (long long)&static_cast<BSHandleRefObject&>(*attachedRef);  // src: GUESS (low)
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}
