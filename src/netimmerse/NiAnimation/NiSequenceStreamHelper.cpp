// NiSequenceStreamHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSequenceStreamHelper.h
#include "mem_context.h"
#include "types/NiSequenceStreamHelper.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a5b918[];
MADE_BY(NiObjectNET, 0x30, 140eeb940);
namespace made {
namespace {
struct NiSequenceStreamHelper : NiObjectNET {
    __forceinline NiSequenceStreamHelper() { vtable = NiSequenceStreamHelper_vftable; }
};
}
}  // namespace made
// sub_140f88310: calls sub_140eeabc0(self); if (flags & 1) sub_1415a743c(self, 0x30); returns self.
struct Node;
extern "C" void* NiObjectNET_dtor_eabc0(void* self);  // 140eeabc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140f881b0_mem: an object the code only passes on; src: SHAPE (class not known)
extern "C" int DAT_14369a278;
struct MemoryManager;
struct NiObjectNET;
extern "C" char DAT_141a5b918[];
// 140eeb940

// sub_140f88310  name: NiSequenceStreamHelper::`scalar deleting destructor'  // src: LE_MAP (??_GNiSequenceStreamHelper@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiSequenceStreamHelper::~NiSequenceStreamHelper (src: FNV_XBOX_PDB))
// sub_140f88310: calls sub_140eeabc0(self); if (flags & 1) sub_1415a743c(self, 0x30); returns self.
NiSequenceStreamHelper* NiSequenceStreamHelper::DeletingDtor(unsigned int flags) {
    SKD_FN(140f88310);
    Node* self = (Node*)this;
    NiObjectNET_dtor_eabc0(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30u);
    return (NiSequenceStreamHelper*)self;
}

// sub_140f881b0  name: NiSequenceStreamHelper::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object via MemoryManager, runs base ctor, sets vtable, returns it)
// Makes one NiSequenceStreamHelper.
// static
NiSequenceStreamHelper* NiSequenceStreamHelper::Create() {
    SKD_FN(140f881b0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiSequenceStreamHelper*)new made::NiSequenceStreamHelper;
}

// sub_140f88260  name: NiSequenceStreamHelper::Create  // src: GUESS (confidence: medium) (0x30-byte allocation with ctor and vtable)
// Makes one NiSequenceStreamHelper.
// static
NiSequenceStreamHelper* NiSequenceStreamHelper::Create_140f88260() {
    SKD_FN(140f88260);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiSequenceStreamHelper*)new made::NiSequenceStreamHelper;
}
