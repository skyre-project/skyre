// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14369a278;
extern "C" __int64 sub_1404c0480(__int64, __int64);
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) pointer to the TLS tag slot
    int old;  // src: GUESS (medium) saved value restored on scope exit
    TagScope(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1411df430  name: CombatAI_ProcessWithScopedTag  // src: GUESS (confidence: low) (sets a TLS tag slot to 0x4C, scoped restore, forwards self+0x40 to a callee)
// TLS tag scope (0x4C) around sub_1404c0480(a1+0x40, a2); returns callee result.
__int64 BSNavmesh::sub_1411df430(__int64 context /* src: GUESS (low) */) {
    SKD_FN(1411df430);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block
    TagScope tagScope((int*)&tlsBase->allocTag, 0x4C);  // src: GUESS (medium) scoped tag slot
    return sub_1404c0480((long long)&this->extraEdgeInfo, context);
}
