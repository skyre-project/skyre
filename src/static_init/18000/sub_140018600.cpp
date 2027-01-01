// name: `anonymous namespace'::`dynamic initializer for 'WEAPON_PROJECTILE_NODE_BACKUP''  // src: LE_MAP (??__EWEAPON_PROJECTILE_NODE_BACKUP@?A0x7a070819@@YAXXZ, matched by unique string "##ProjectileNode"; was: UnkClass25700::TESObjectWEAP_GetFireNode (src: FNV_XBOX_PDB))
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a56b8[];
extern "C" void BSFixedString_Release_On_471f0();

extern "C" void sub_140018600() {
    static_object::String(g_strProjectileNode_2, "##ProjectileNode", BSFixedString_Release_On_471f0);
}
