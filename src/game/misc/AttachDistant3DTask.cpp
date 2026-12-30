// AttachDistant3DTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttachDistant3DTask.h
#include "types/TES.h"
#include "types/BSFadeNode.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/AttachDistant3DTask.h"
#include <intrin.h>
#include "types/BSTask.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiNode;
struct TESObjectREFR;

namespace {
// Struct_140192e40_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140192e40_ref {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140192e40_ref) == 0x68, "Struct_140192e40_ref layout");
}
struct TES;

extern "C" void TESObjectREFR_Set3DSimple(TESObjectREFR* self, NiAVObject* a);  // 1402eb8f0
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" void TESObjectREFR_SetHasTemp3D(TESObjectREFR* self, bool b);  // 1402e4a30
extern "C" TES* DAT_1432303b8;
extern "C" void BSTask_dtor_c26b0(BSTask* self) throw(...);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_140192e40  name: AttachDistant3DTask::PostProcess  // src: LE_MAP (?PostProcess@AttachDistant3DTask@@UAEXXZ, matched by vtable slot 0x6 of AttachDistant3DTask)
// sub_140192e40: release/refcount helper on struct +0x18 (object) / +0x20 (refcounted ptr); else-branch re-init and tail call.
void AttachDistant3DTask::PostProcess_140192e40() {
    SKD_FN(140192e40);
    TESObjectREFR* ref = (TESObjectREFR*)(this->ref);  // src: GUESS (medium)
    if (!ref || TESObjectREFR_Get3D2(ref)) {
        // unk20 holds a refcounted object; drop our reference when it is released
        BSFadeNode* refCounted = this->node;  // src: GUESS (medium)
        if (refCounted) {
            this->node = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
                ((NiRefObject*)refCounted)->DeleteThis();
        }
    } else {
        // ref is still loaded but not yet attached: finish the attach and lock its 3D
        TESObjectREFR_Set3DSimple((TESObjectREFR*)this->ref, this->node);
        g_tes->AttachModel((TESObjectREFR*)this->ref, (TESObjectCELL*)((Struct_140192e40_ref*)this->ref)->parentCell, 0, false, 0);
        TESObjectREFR_SetHasTemp3D((TESObjectREFR*)this->ref, true);
    }
}

namespace {
// the reference held in the node slot, dropped when its scope ends
struct NodeRef_14019bda0 {
    BSFadeNode* node;
    ~NodeRef_14019bda0() {
        if (node && _InterlockedExchangeAdd((volatile long*)&node->_refCount, -1) == 1)
            ((NiRefObject*)node)->DeleteThis();
    }
};
// the base task destructor, run when its scope ends
struct BaseDtor_14019bda0 {
    BSTask* task;
    ~BaseDtor_14019bda0() { BSTask_dtor_c26b0(task); }
};
// the block of the task, freed when its scope ends
struct FreeBlock_14019bda0 {
    void* block;
    unsigned long long size;
    ~FreeBlock_14019bda0() { operator_delete_sized(block, size); }
};
}

// sub_14019bda0  name: AttachDistant3DTask::~AttachDistant3DTask  // src: FNV_XBOX_PDB (vtable slot 0x0 of AttachDistant3DTask, by order between named slots)
// body: MUDCRAB (bsmain/AttachDistant3DTask_19bda0.cpp)
AttachDistant3DTask* AttachDistant3DTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019bda0);
    {
        NodeRef_14019bda0 held{this->node};
    }
    {
        BaseDtor_14019bda0 base{this};
    }
    if (flags & 1) {
        FreeBlock_14019bda0 freed{this, 0x28};
    }
    return this;
}
