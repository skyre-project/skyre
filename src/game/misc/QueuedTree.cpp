// QueuedTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedTree.h
#include "types/NiRefObject.h"
#include "types/TESModel.h"
#include "types/QueuedReference.h"
#include "types/QueuedTree.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include "mem_tag_ref_assign_new_base.h"
#include "types/BSLeafAnimNode.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_RelRef_refObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelRef_refObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1401982d0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401982d0_ref {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long baseObject;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401982d0_ref) == 0x48, "Struct_1401982d0_ref layout");
}

// Opaque_1401982d0_param_2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401982d0_param_2;

// Opaque_1401982d0_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401982d0_param_3;

// Opaque_1401982d0_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401982d0_param_4;
extern "C" char DAT_1417ef658[];
extern "C" char DAT_1417ef730[];
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*, unsigned, void*);  // 14017ed00
extern "C" void TESModel_QueueChildData(long long, QueuedReference*, unsigned);  // 1401eb580
extern "C" unsigned TES_GetLODMult(long long);  // 1401aa120
extern "C" char TESObjectREFR_GetVisibleDistant(long long);  // 1402e49c0
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles*, long long, void*);  // 1401d1790
extern "C" unsigned long long QueuedReference_BackgroundClone(long long self, void* param_2, void* param_3, void* param_4);  // 140193770
extern "C" void QueuedTree_InitializeSkinnedTree(void* a, void* b);  // 14043e4f0
extern "C" char DAT_1433d3cd8[];
extern "C" void* DAT_14219e5d8;
extern "C" char DAT_1433d3cc8[];
extern "C" void sub_14043eb50(char* self, char* target);
extern "C" void BSTreeManager_AddSkinnedTree(char* self, char* a2);  // 14043e630
extern "C" void QueuedReference_DoAttach_93d60(long long self);  // 140193d60
namespace {
struct RelRef {
    char* refObj;  // src: GUESS (medium)
    __forceinline ~RelRef() {
        if (refObj) {
            int nv = _InterlockedExchangeAdd((volatile long*)&((Struct_RelRef_refObj*)refObj)->unk28[0], -1) - 1;
            if ((nv & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RelRef_refObj*)refObj)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSLeafAnimNode;
// Opaque_1401985c0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401985c0_context;

// sub_140198280  name: QueuedTree::QueuedTree  // src: GUESS (confidence: high) (calls base init, writes primary vtable at offset 0 and secondary at +0x38, returns this)
// sub_140198280: QueuedTree ctor - base init via sub_140193040, set two vtables (primary and +0x38), return this.
QueuedTree* QueuedTree::Construct(unsigned* ahRef /* name src: FO4_PDB */, unsigned long long aePriority /* name src: FO4_PDB */) {
    SKD_FN(140198280);
    unsigned copy = *ahRef;  // local copy passed by address to the base init // src: GUESS (low)
    ((QueuedReference*)this)->Construct(&copy, aePriority);  // base ctor runs first, then vtables are overwritten
    (*(void**)this) = QueuedTree_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = QueuedTree_vftable_BSResource_IEntryDB_PostFlushNotify;  // secondary vtable slot; no named member at +0x38
    return this;
}

// sub_1401982d0  name: QueuedTree::QueueModels  // src: LE_MAP (?QueueModels@QueuedTree@@UAEXXZ, matched by vtable slot 0x13 of QueuedTree)
// sub_1401982d0 -- resolve the queued ref (TLS alloc-tag = self+0x18), register its model node
// (sub_1401eb580), pick a load priority (6 when disabled, else sub_1401aa120), submit the job
// (sub_1401d1790) and record the insertion index at +0x88. Releases the resolved ref.
void QueuedTree::QueueModels(Opaque_1401982d0_param_2* param_2, Opaque_1401982d0_param_3* param_3, Opaque_1401982d0_param_4* param_4) {
    SKD_FN(1401982d0);
    QueuedTree* const self_ = this;  // src: GUESS (medium)
    unsigned tagv = self_->context;  // src: GUESS (medium) (TLS alloc-tag)
    AutoMemContext ts((MEM_CONTEXT)tagv);

    unsigned handle[2];  // src: GUESS (medium) (smart-pointer handle words)
    handle[0] = self_->refHandle;
    Struct_1401982d0_ref* ref = 0;  // src: GUESS (medium) (resolved ref out-param)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref, tagv, param_4);

    if (ref != 0) {
        long long m = ref->baseObject;  // src: GUESS (medium) (model node)
        TESModel_QueueChildData(m + 0x30, this, tls_textureReadLevel);
        unsigned pri = TES_GetLODMult(m);  // src: GUESS (medium) (load priority)
        if (TESObjectREFR_GetVisibleDistant((long long)ref) != 0)
            pri = 6;
        unsigned spec[3];  // src: GUESS (medium) (job spec: priority, 3, flags)
        spec[0] = pri;
        spec[1] = 3;
        spec[2] = 0x1010001;
        unsigned before = self_->entryCount;  // src: GUESS (medium) (queue size before submit)
        TESModel* arg = (TESModel*)((m != 0) ? (m + 0x30) : 0);  // src: GUESS (medium)
        TESModelDB_TESQueuedHandles_AddRequest(this, (long long)arg, spec);
        if (before < self_->entryCount)
            self_->baseModelIndex = before;
    }

    if (ref != 0) {
        // drop the reference taken by GetSmartPointer; destroy when the count reaches zero
        long prev = _InterlockedExchangeAdd((long*)&ref->refCount, -1);  // src: GUESS (medium)
        if (((prev - 1) & 0x3ff) == 0) {
            NiRefObject* base = (NiRefObject*)&ref->handleRefObject;  // src: GUESS (medium)
            base->DeleteThis();
        }
    }
}

// sub_140198410  name: QueuedTree::BackgroundClone  // src: LE_MAP (?BackgroundClone@QueuedTree@@UAE_NXZ, matched by vtable slot 0x18 of QueuedTree)
long long QueuedTree::UpdateLeafAnimNode() {
    SKD_FN(140198410);
    // ok: result of the helper call on this, truncated to a byte as in the original
    unsigned char ok = ((unsigned long long (*)(long long))QueuedReference_BackgroundClone)((long long)this);  // src: GUESS (low)
    // leaf: node hanging off this->unk2C8, checked for type and a flag before the update call
    BSLeafAnimNode* leaf = (BSLeafAnimNode*)this->cloned3D;  // src: GUESS (medium)
    if (ok && leaf && (char*)leaf->GetRTTI() == BSTreeNode_ms_RTTI && leaf->children.size) {
        QueuedTree_InitializeSkinnedTree(BSTSingletonSDMBase_QInstancePtr_pinstanceS, leaf);
    }
    return ok;
}

// sub_140198480  name: QueuedTree::DoAttach  // src: LE_MAP (?DoAttach@QueuedTree@@UAEXXZ, matched by vtable slot 0x14 of QueuedTree)
int QueuedTree::ProcessLeafAndFinish() {
    SKD_FN(140198480);
    // Guard releases the ref-counted object acquired below when this scope exits.
    RelRef guard;  // src: GUESS (medium)
    guard.refObj = 0;
    unsigned handle = this->refHandle;  // src: GUESS (medium)
    char* refObj = 0;  // src: GUESS (medium)
    char lookupResult = ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &refObj);  // src: GUESS (medium)
    guard.refObj = refObj;
    if (refObj) {
        // Dispatch on the leaf node's RTTI; the two targets are chosen by its class.
        BSLeafAnimNode* leafNode = (BSLeafAnimNode*)(this->cloned3D);  // src: GUESS (medium)
        if (leafNode) {
            if ((char*)leafNode->GetRTTI() == BSTreeNode_ms_RTTI) {
                BSTreeManager_AddSkinnedTree((char*)BSTSingletonSDMBase_QInstancePtr_pinstanceS, (char*)leafNode);
            } else if ((char*)leafNode->GetRTTI() == BSLeafAnimNode_ms_RTTI) {
                sub_14043eb50((char*)BSTSingletonSDMBase_QInstancePtr_pinstanceS, (char*)leafNode);
            }
        }
        QueuedReference_DoAttach_93d60((long long)this);
    }
    return lookupResult;  // src: GUESS (low)
}

// sub_14019c360  name: QueuedTree::~QueuedTree  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedTree, by order between named slots)
// Scalar deleting destructor: base dtor, optional sized free (size 0x2e0) when flags&1, returns this.
QueuedTree* QueuedTree::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14019c360);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x2e0u);
    return this;
}

// sub_1401985c0  name: QueuedTree::AddTreeToManager  // src: FO4_PDB (QueuedTree::AddTreeToManager, Diaphora partial match (Same rare KOKA hash, ratio 0.868), agrees with candidate rank 1)
// sub_1401985c0: null-checked vtable-slot dispatch on a2 (tail-call to sub_14043e630 or call sub_14043eb50).
void QueuedTree::AddTreeToManager(NiObject* ap3D /* name src: FO4_PDB */) {
    SKD_FN(1401985c0);
    Opaque_1401985c0_context* context /* src: GUESS (low) */ = (Opaque_1401985c0_context*)this;
    if (ap3D) {
        // vtable slot 2 returns a type tag; the tag selects which handler runs
        if ((char*)ap3D->GetRTTI() == BSTreeNode_ms_RTTI) {
            ((void (*)(void* a, void* b))BSTreeManager_AddSkinnedTree)(BSTSingletonSDMBase_QInstancePtr_pinstanceS, ap3D);
        } else if ((char*)ap3D->GetRTTI() == BSLeafAnimNode_ms_RTTI) {
            ((void (*)(void* a, BSLeafAnimNode* b))sub_14043eb50)(BSTSingletonSDMBase_QInstancePtr_pinstanceS, (BSLeafAnimNode*)ap3D);
        }
    }
}
