// BGSMultiTechniqueAttach__DetachPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMultiTechniqueAttach__DetachPolicy.h
#include "types/BGSMultiTechniqueAttach__DetachPolicy.h"
#include "types/NiNode.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct RefAttachTechniqueInput;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fcb20[];
extern "C" bool BGSAttachTechniquesUtil_ProcessAttachTechniques(RefAttachTechniqueInput* self, void* visitor);  // 1401f6390
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" char DAT_1417fc968[];
extern "C" char DAT_1417fc938[];
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
struct Holder {
    RefObj** data;
    char pad[8];
    unsigned size;
};
__forceinline void Rel(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
        ((void (*)(RefObj*))p->vt[1])(p);
}
struct Hold {
    RefObj* p;
    ~Hold() { Rel(p); }
};
}

// sub_1401f7f00  name: BGSMultiTechniqueAttach::ActionPolicy::~ActionPolicy  // src: EXE (RTTI BGSMultiTechniqueAttach::ActionPolicy; scalar deleting destructor stores vtbl_1417fcb20)
// BGSMultiTechniqueAttach::ActionPolicy scalar deleting dtor (vftable store + conditional delete).
BGSMultiTechniqueAttach__DetachPolicy* BGSMultiTechniqueAttach__DetachPolicy::Destruct_1401f7f00(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7f00);
    *((void**)this) = BGSMultiTechniqueAttach_ActionPolicy_vftable;
    // bit 0 of flags requests freeing the object after its vftable is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1401f8660  name: BGSMultiTechniqueAttach::DetachPolicy::Process  // src: LE_MAP (?Process@DetachPolicy@BGSMultiTechniqueAttach@@EAE_NAAPAV?$BSTArray@V?$NiPointer@VNiAVObject@@@@VBSTArrayHeapAllocator@@@@AAURefAttachTechniqueInput@@@Z, matched by vtable slot 0x1 of BGSMultiTechniqueAttach::DetachPolicy)
// sub_1401f8660: refresh self's ref-held node against holder entries; returns whether node's type id matches holder count.
unsigned int BGSMultiTechniqueAttach__DetachPolicy::RefreshAttachedNodes(void** holderRef /* src: GUESS (medium) */, BSAttachTechniques__AttachTechniqueInput* self /* src: GUESS (high) */) {
    SKD_FN(1401f8660);
    (void)((void*)this);
    NiNode* attachedObj = self->attachedArt;  // src: GUESS (medium) NiPointer<NiNode> held by the ref
    NiNode* attachedNodeRef = attachedObj->AsNode();  // src: GUESS (medium)
    if (attachedNodeRef)
        _InterlockedIncrement(&*(volatile long*)&attachedNodeRef->_refCount);
    Hold nodeGuard = {(RefObj*)attachedNodeRef};  // src: GUESS (medium) keeps one ref on the node until return
    Holder* holder = (Holder*)*holderRef;  // src: GUESS (medium)
    RefObj** entryIt = holder->size ? holder->data : nullptr;  // src: GUESS (medium)
    for (;;) {
        Holder* holderIter = (Holder*)*holderRef;  // src: GUESS (medium)
        RefObj** entryEnd = holderIter->size ? holderIter->data + holderIter->size : nullptr;  // src: GUESS (medium)
        if (entryIt == entryEnd)
            break;
        RefObj* entry = *entryIt;  // src: GUESS (medium)
        if (entry)
            _InterlockedIncrement(&entry->rc);
        volatile RefObj* entrySpill[2];  // src: GUESS (low) two copies of the entry for the visitor
        entrySpill[0] = entry;
        entrySpill[1] = entry;
        if (entry)
            _InterlockedIncrement(&entry->rc);
        RefObj* oldAttached = (RefObj*)self->attachedArt;  // src: GUESS (medium)
        if (oldAttached != entry) {
            if (entry)
                _InterlockedIncrement(&entry->rc);
            *(RefObj**)&self->attachedArt = entry;
            Rel(oldAttached);
        }
        Rel(entry);
        void* visitTag = BGSAttachTechniquesUtil_DetachTechniquesFunctor_vftable;  // src: GUESS (low)
        BGSAttachTechniquesUtil_ProcessAttachTechniques((RefAttachTechniqueInput*)self, &visitTag);
        attachedNodeRef->AttachChild((NiAVObject*)entry, true);
        visitTag = BGSAttachTechniquesUtil_ProcessTechniquesFunctor_vftable;
        Rel(entry);
        ++entryIt;
    }
    self->SetAttachedArt((volatile long*)attachedNodeRef);
    NiNode* attachedObj2 = self->attachedArt;  // src: GUESS (medium)
    NiNode* attachedNode = attachedObj2->AsNode();  // src: GUESS (low)
    Holder* holderOut = (Holder*)*holderRef;  // src: GUESS (medium)
    unsigned holderCount = holderOut->size;  // src: GUESS (medium)
    bool typeMatches = attachedNode->children.size == holderCount;  // src: GUESS (medium)
    if (holderOut->data) {
        if (holderCount) {
            unsigned remaining = holderCount;  // src: GUESS (medium)
            RefObj** slot = holderOut->data;  // src: GUESS (medium)
            do {
                Rel(*slot);
                ++slot;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holderOut);
        holderOut->size = 0;
    }
    return (unsigned int)(bool)(typeMatches);
}
