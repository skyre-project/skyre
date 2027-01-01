// NiPSysVortexFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysVortexFieldModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysVortexFieldModifier.cpp.
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysVortexFieldModifier.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
#include "mem_context.h"

struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a673a0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140fbc010  name: NiPSysVortexFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysVortexFieldModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysVortexFieldModifier::CopyMembers(NiPSysVortexFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbc010);
    this->NiPSysFieldModifier::CopyFields((char*)pkDest, (void*)kCloning);
    // unk50..unk58 are copied as raw dwords, so the words are accessed as int
    NiPSysVortexFieldModifier* srcWords = this;  // this: GUESS (medium)
    NiPSysVortexFieldModifier* dstWords = pkDest;  // this: GUESS (medium)
    dstWords->direction.x = srcWords->direction.x;
    dstWords->direction.y = srcWords->direction.y;
    int lastValue = *(int*)&srcWords->direction.z;  // this: GUESS (medium)
    *(int*)&dstWords->direction.z = lastValue;
    return lastValue;
}

MADE_BY(NiPSysFieldModifier, 0x60, 140fc12a0);
namespace made {
namespace {
struct NiPSysVortexFieldModifier : NiPSysFieldModifier {
    __forceinline NiPSysVortexFieldModifier() {
        ::NiPSysVortexFieldModifier* modifier = (::NiPSysVortexFieldModifier*)this;  // src: GUESS (medium)
        (*(void**)modifier) = NiPSysVortexFieldModifier_vftable;
        modifier->direction.x = NiPoint3_ZERO;
        modifier->direction.y = g_HighProcessData_ctor_float;
        modifier->direction.z = g_HighProcessData_ctor_float_2;
    }
};
}
}  // namespace made

// sub_140fbcef0  name: NiPSysVortexFieldModifier::Create  // src: GUESS (confidence: medium) (no-arg allocator for 0x60-byte object, calls base ctor, sets vtable and default vector fields, retur)
// Allocates and initialises an NiPSysVortexFieldModifier (0x60 bytes); returns null on alloc failure, with TLS tag save/restore.
// static
NiPSysVortexFieldModifier* NiPSysVortexFieldModifier::Create() {
    SKD_FN(140fbcef0);
    AutoMemContext context(MC_GB_PARTICLES);
    NiPSysVortexFieldModifier* modifier = (NiPSysVortexFieldModifier*)new made::NiPSysVortexFieldModifier;  // src: GUESS (medium)
    return modifier;
}
