// ActiveEffectFactory__AutoAERegistrar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffectFactory__AutoAERegistrar.h
#include "types/ActiveEffectFactory__AutoAERegistrar.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1405d0880 -- register slot `index` of three parallel global tables (DAT_143211470 / DAT_1432115f0 /
// DAT_143211770, 8 bytes per slot); returns its first argument unchanged. Called by ~47 static initialisers.
// Opaque_1405d0880_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d0880_self;
extern "C" char DAT_143211470[];
extern "C" char DAT_1432115f0[];
extern "C" char DAT_143211770[];

// sub_1405d0880  name: ActiveEffectFactory::AutoAERegistrar::AutoAERegistrar  // src: FO4_PDB (order: between 1405d07f0 and 1405d0be0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 51, here 51)
void* ActiveEffectFactory__AutoAERegistrar::AutoAERegistrar(int index /* src: GUESS (medium) */, s64 a /* src: GUESS (low) */, s64 b /* src: GUESS (low) */, s64 c /* src: GUESS (low) */) {
    SKD_FN(1405d0880);
    Opaque_1405d0880_self* self = (Opaque_1405d0880_self*)this;
    s64 slot = index;  // src: GUESS (medium) -- sign-extended table index
    ((long long*)g_MagicTarget_AddTargetData_CheckAddEffect_d1c10_data)[slot] = c;
    ((long long*)InstantiateFunctionsA)[slot] = a;
    ((long long*)CheckCastFunctionsA)[slot] = b;
    return self;
}
