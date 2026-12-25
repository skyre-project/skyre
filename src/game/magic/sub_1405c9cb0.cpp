// name: `anonymous namespace'::FindAttachNode  // src: FO4_PDB (`anonymous namespace'::FindAttachNode, grow rv6 G1)
// sub_1405c9cb0: builds stack AttachLightHitEffectVisitor, dispatches via sub_1405bca00, returns result if flag set else 0.
#include "types/NiNode.h"
#include <stdint.h>
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418f8210[];

namespace {
struct AttachLightVisitor {
    void* vt;  // src: GUESS (medium) (vtable pointer loaded from DAT_1418f8210)
    long long arg;  // src: GUESS (low) (stored from second parameter)
    long long result;  // src: GUESS (medium) (returned when flag is set)
    unsigned char active;  // src: GUESS (medium) (gates the returned result)
};
}

extern "C" NiNode* sub_1405c9cb0(ActiveEffect* arEffect /* name src: FO4_PDB */,
                                 long long arg /* src: GUESS (low) */) {
    AttachLightVisitor visitor;  // src: GUESS (high) (stack visitor passed to dispatcher)
    visitor.vt = AttachLightHitEffectVisitor_vftable;
    visitor.arg = arg;
    visitor.result = 0;
    visitor.active = 1;
    try {
        arEffect->ForEachHitEffect(&visitor);
    } catch (...) {
        throw;
    }
    return (NiNode*)(visitor.active ? visitor.result : 0);
}
