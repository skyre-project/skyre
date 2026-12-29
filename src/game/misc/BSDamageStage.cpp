// BSDamageStage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDamageStage.h
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include "types/BSDamageStage.h"
#include <windows.h>
#include "types/NiStream.h"
#include <intrin.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a6c628[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSNiNode_dtor_05370(void* a);  // 141005370
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140fdfeb0  name: BSDamageStage::CreateClone  // src: FO4_PDB (BSDamageStage::CreateClone, vttail_end sim 0.78)
// BSDamageStage factory: lazy-init MM, allocate 0x130 object, set vtable, call sub_140fdd480.
BSDamageStage* BSDamageStage::CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140fdfeb0);
    BSDamageStage* stage;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    stage = (BSDamageStage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130u, 0, 0);  // src: GUESS (low)
    if (stage) {
        stage->Construct();  // src: GUESS (low)
        (*(void**)(stage)) = BSDamageStage_vftable;  // install BSDamageStage vtable
    } else {
        stage = 0;
    }
    this->CopyMembers(stage, arCloneData);  // src: GUESS (low)
    return stage;  // src: GUESS (low)
}

// sub_140fdff80  name: BSDamageStage::RegisterStreamables  // src: FO4_PDB (BSDamageStage::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
bool BSDamageStage::RegisterStreamables(NiStream* data /* src: GUESS (low) */) {
    SKD_FN(140fdff80);
    bool result = this->BSRangeNode::RegisterStreamables(data);  // src: GUESS (medium)
    _ReadWriteBarrier();  // compiler-only barrier, kept to match the original code
    return result != false;
}

// sub_140fe0120  name: BSDamageStage::`scalar deleting destructor'  // src: LE_MAP (??_GBSDamageStage@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSDamageStage::~BSDamageStage (src: FNV_XBOX_PDB))
// sub_140fe0120: calls sub_141005370(a1); if (deleteFlags & 1) calls sub_1415a743c(a1, 0x130); returns a1.
BSDamageStage* BSDamageStage::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fe0120);
    BSNiNode_dtor_05370(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x130);
    return this;
}

// sub_140fdffc0  name: BSDamageStage::Create  // src: GUESS (confidence: medium) (0x130-byte allocation, vtable set after init)
// sub_140fdffc0: lazy-init MM, allocate 0x130-byte BSDamageStage, run sub_140fdd7e0, set vtable.
// static
BSDamageStage* BSDamageStage::Create() {
    SKD_FN(140fdffc0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSRangeNode* stage = (BSRangeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
        if (!stage)
            return nullptr;
        stage->Construct();  // src: GUESS (low)
        *(void**)stage = BSDamageStage_vftable;
        return (BSDamageStage*)stage;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fe00a0  name: BSDamageStage::Create  // src: GUESS (confidence: medium) (allocates 0x130-byte object via MemoryManager, runs base ctor BSRangeNode, sets vtable, returns it)
// sub_140fe00a0: lazy-init MM singleton, allocate 0x130-byte BSDamageStage, run init, set vtable; returns object or null.
// static
BSDamageStage* BSDamageStage::Create_140fe00a0() {
    SKD_FN(140fe00a0);
    try {
        // one-time init of the memory manager singleton
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSRangeNode* stage = (BSRangeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
        if (!stage)
            return nullptr;
        stage->Construct();  // src: GUESS (low)
        // install the class vtable
        *(void**)stage = BSDamageStage_vftable;
        return (BSDamageStage*)stage;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
