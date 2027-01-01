// CombatPathRequestStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestStandard.h
#include "static_name_hash.h"
#include "types/CombatPathRequestStandard.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143255954;
extern "C" unsigned DAT_143255950;

// sub_1408f0ab0  name: CombatPathRequestStandard::GetHash  // src: GUESS (confidence: medium) (static string literal hashed once, cached per thread)
// static
unsigned CombatPathRequestStandard::GetHash() {
    SKD_FN(1408f0ab0);
    static const unsigned type = BSCRC32_Hash("CombatPathRequestStandard");
    return type;
}
