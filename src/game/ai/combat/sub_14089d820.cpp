// name: GetCombatPathDestinationRefID  // src: GUESS (confidence: medium) (TLS-guarded lazy cache of a unsigned ID from a fixed string lookup "CombatPathDestinationRef")
// sub_14089d820: TLS-guarded lazy init of DAT_143254b30 ("CombatPathDestinationRef" lookup); returns cached dword.
#include "combat_type_hashes.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254b34;
extern "C" unsigned DAT_143254b30;

extern "C" unsigned sub_14089d820() throw(...) {
    return CombatPathDestinationRefHash();
}
