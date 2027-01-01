// BSDamageStage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDamageStage.h
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include "types/BSDamageStage.h"
#include <windows.h>
#include "types/NiStream.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a6c628[];
MADE_BY(BSRangeNode, 0x130, 140fdd7e0);
namespace made {
namespace {
struct BSDamageStage : BSRangeNode {
    __forceinline BSDamageStage() { vtable = BSDamageStage_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" char DAT_141a6c628[];
extern "C" void BSNiNode_dtor_05370(void* a);  // 141005370
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace made {
namespace {
struct BSDamageStage_2 : BSRangeNode {
    __forceinline BSDamageStage_2() {
        ::BSDamageStage* stage = (::BSDamageStage*)this;  // src: GUESS (low)
        (*(void**)(stage)) = BSDamageStage_vftable;  // install BSDamageStage vtable
    }
};
}
}  // namespace made

// sub_140fdfeb0  name: BSDamageStage::CreateClone  // src: FO4_PDB (BSDamageStage::CreateClone, vttail_end sim 0.78)
// BSDamageStage factory: lazy-init MM, allocate 0x130 object, set vtable, call sub_140fdd480.
BSDamageStage* BSDamageStage::CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140fdfeb0);
    BSDamageStage* stage = (BSDamageStage*)new made::BSDamageStage_2;  // src: GUESS (low)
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
// Makes one BSDamageStage.
// static
BSDamageStage* BSDamageStage::Create() {
    SKD_FN(140fdffc0);
    return (BSDamageStage*)new made::BSDamageStage;
}

// sub_140fe00a0  name: BSDamageStage::Create  // src: GUESS (confidence: medium) (allocates 0x130-byte object via MemoryManager, runs base ctor BSRangeNode, sets vtable, returns it)
// Makes one BSDamageStage.
// static
BSDamageStage* BSDamageStage::Create_140fe00a0() {
    SKD_FN(140fe00a0);
    return (BSDamageStage*)new made::BSDamageStage;
}
