// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include "types/CombatUtilities.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESObjectWEAP.h"
#include <stdint.h>
#include "types/Actor.h"
#include "field_vcall_fixed_strings_ref.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <stddef.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" float sub_1406874a0(char* a);
extern "C" float ScaleFloatByGlobalFactor(float v);
extern "C" TESObjectWEAP* DAT_1431df2c0;

// sub_140866b20  name: CombatUtilities::GetWeaponReach  // src: LE_MAP (order: between 140866a70 and 140866ea0, callees or strings agree)
// static
float CombatUtilities::GetWeaponReach(TESObjectREFR* self_140866b20, TESObjectWEAP* other /* src: GUESS (low) */) {
    SKD_FN(140866b20);
    Actor* self /* src: GUESS (high) */ = (Actor*)self_140866b20;
    float scale = ((TESObjectREFR*)self)->GetScale();  // TESObjectREFR::GetScale of self; src: GUESS (high)
    float factor;  // src: GUESS (medium)
    if (!other || ((char*)other) == (char*)pUnarmed) {
        factor = sub_1406874a0((char*)self);
    } else {
        // out-of-range level byte: skip the per-other factor and use the 128.0f fallback
        if ((unsigned)(*(signed char*)&other->weaponData.animationType + 1) > 7)
            return scale * 128.0f;
        factor = ScaleFloatByGlobalFactor(other->weaponData.reach);
    }
    return factor * scale;
}
