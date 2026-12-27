// BSAttachTechniques__AttachTechniqueInput: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAttachTechniques__AttachTechniqueInput.h
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f6120[];
namespace {
struct Hold19 {
    long long* p;
    Hold19(long long* q) {
        p = q;
        if (p) _InterlockedIncrement((long*)&((NiRefObject*)p)->_refCount);
    }
    ~Hold19() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

// sub_1401f8bc0  name: BSAttachTechniques::AttachTechniqueInput::SetAttachedArt  // src: GUESS (confidence: medium) (refcounted swap of attachedArt field; called by RefreshAttachedNodes; Clear releases the same field)
// Refcounted pointer assign: *(a1+0x10) = a2 with add-ref on new and release on old.
void BSAttachTechniques__AttachTechniqueInput::SetAttachedArt(volatile long* newObj /* src: GUESS (medium) */) {
    SKD_FN(1401f8bc0);
    // Pin the new object first so it cannot be freed during the swap.
    if (newObj)
        _InterlockedIncrement(newObj + 2);
    NiNode* oldObj = this->attachedArt;  // src: GUESS (high)
    if (((volatile long*)oldObj) != newObj) {
        if (newObj)
            _InterlockedIncrement(newObj + 2);
        *(volatile long**)&this->attachedArt = newObj;
        // Release the previous object; the last reference destroys it via vtable slot 1.
        if (oldObj) {
            if (_InterlockedExchangeAdd((volatile long*)oldObj + 2, -1) == 1)
                oldObj->DeleteThis();
        }
    }
    // Drop the extra reference taken at entry.
    if (newObj) {
        if (_InterlockedExchangeAdd(newObj + 2, -1) == 1)
            ((NiRefObject*)newObj)->DeleteThis();
    }
}

// sub_1405c2a40  name: BSAttachTechniques::AttachTechniqueInput::`scalar deleting destructor'  // src: LE_MAP (??_GAttachTechniqueInput@BSAttachTechniques@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAttachTechniques::AttachTechniqueInput)
// sub_1405c2a40: calls sub_140fe0170(this); if (a2 & 1) sub_1415a743c(this, 0x20); returns this
BSAttachTechniques__AttachTechniqueInput* BSAttachTechniques__AttachTechniqueInput::Destruct_1405c2a40(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1405c2a40);
    this->Destruct_140fe0170();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140fe0170  name: BSAttachTechniques::AttachTechniqueInput::~AttachTechniqueInput  // src: EXE (RTTI BSAttachTechniques::AttachTechniqueInput; destructor stores vtbl_1418f6120)
// BSAttachTechniques::AttachTechniqueInput dtor: reset vptr, release refcounted members at +0x10 and +0x8.
void BSAttachTechniques__AttachTechniqueInput::Destruct_140fe0170() {
    SKD_FN(140fe0170);
    try {
        *((void**)this) = BSAttachTechniques_AttachTechniqueInput_vftable;
        // refcount object at +0x10; release and destroy when the count drops to zero
        NiRefObject* refAt10 = (NiRefObject*)this->attachedArt;  // src: GUESS (medium)
        if (refAt10) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt10->_refCount, -1) == 1)
                refAt10->DeleteThis();
        }
        // refcount object at +0x8; same release pattern
        NiRefObject* refAt8 = (NiRefObject*)this->current3DRoot;  // src: GUESS (medium)
        if (refAt8) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt8->_refCount, -1) == 1)
                refAt8->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

// sub_140fe01e0  name: BSAttachTechniques::AttachTechniqueInput::Clear  // src: LE_MAP (?Clear@AttachTechniqueInput@BSAttachTechniques@@UAEXXZ, matched by vtable slot 0x1 of BSAttachTechniques::AttachTechniqueInput)
__int64 BSAttachTechniques__AttachTechniqueInput::Clear() {
    SKD_FN(140fe01e0);
    __int64 ret = 0;  // src: GUESS (low)
    NiNode* root = this->current3DRoot;  // src: GUESS (medium)
    if (root) {
        this->current3DRoot = 0;
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&root->_refCount, -1);
        if ((int)ret == 1)
            ret = ((__int64 (*)(void*))(*(const NiNode_vtbl**)(root))->DeleteThis)(root);
    }
    NiNode* art = this->attachedArt;  // src: GUESS (medium)
    if (art) {
        this->attachedArt = 0;
        if (_InterlockedExchangeAdd((volatile long*)&art->_refCount, -1) == 1)
            ret = ((__int64 (*)(void*))(*(const NiNode_vtbl**)(art))->DeleteThis)(art);
    }
    this->attachPoint = 0;
    return ret;  // src: GUESS (low)
}

// sub_1405c3130  name: BSAttachTechniques::AttachTechniqueInput::SetRoot  // src: LE_MAP (?SetRoot@AttachTechniqueInput@BSAttachTechniques@@QAEXPAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405c3130 -- self->ptr(+8) = p through a temporary counted reference (addref p, assign with addref/release of
// the old value, vtable slot 1 on last release, then drop the temporary).
void BSAttachTechniques__AttachTechniqueInput::SetRoot(NiNode* newRoot /* src: GUESS (medium) */) {
    SKD_FN(1405c3130);
    Hold19 h((long long*)newRoot);  // temporary counted reference held for the whole assignment
    NiNode* oldRoot = this->current3DRoot;  // src: GUESS (high)
    if (oldRoot != newRoot) {
        if (newRoot) _InterlockedIncrement((long*)&newRoot->_refCount);
        this->current3DRoot = newRoot;
        if (oldRoot) {
            if (_InterlockedExchangeAdd((long*)&oldRoot->_refCount, -1) == 1) oldRoot->DeleteThis();
        }
    }
}
