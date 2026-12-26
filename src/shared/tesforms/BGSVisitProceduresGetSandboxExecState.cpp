// BGSVisitProceduresGetSandboxExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVisitProceduresGetSandboxExecState.h
#include "types/BGSVisitProceduresGetSandboxExecState.h"
#include "types/IProcedure.h"
namespace {
}

// sub_140496610  name: BGSVisitProceduresGetSandboxExecState::Visit  // src: FO4_PDB (BGSVisitProceduresGetSandboxExecState::Visit, exact hash of the masked bytes, unique on both sides)
// Virtual-slot-gated copy: if vtbl[+0xC0](a2) is true, a1->+8 = a3->+8; returns the call result.
__int64 BGSVisitProceduresGetSandboxExecState::Visit(IProcedure* gate /* src: FO4_PDB */ /* src: GUESS (medium) */, void* arContext__p) {
    SKD_FN(140496610);
    BGSVisitProceduresGetSandboxExecState* dst /* src: GUESS (medium) */ = this;
    BGSVisitProceduresGetSandboxExecState* arContext /* name src: FO4_PDB */ = (BGSVisitProceduresGetSandboxExecState*)arContext__p;
    __int64 ret = (*(__int64 (**)(void*))(*(char**)gate + 0xC0))(gate);  // src: GUESS (low)
    if ((unsigned char)ret) {
        ret = arContext->result;
        dst->result = ret;
    }
    return ret;  // src: GUESS (low)
}
