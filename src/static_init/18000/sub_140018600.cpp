// name: `anonymous namespace'::`dynamic initializer for 'WEAPON_PROJECTILE_NODE_BACKUP''  // src: LE_MAP (??__EWEAPON_PROJECTILE_NODE_BACKUP@?A0x7a070819@@YAXXZ, matched by unique string "##ProjectileNode"; was: UnkClass25700::TESObjectWEAP_GetFireNode (src: FNV_XBOX_PDB))
// sub_140018600 -- static-initializer thunk: init(&DAT_1431a56b8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140018600, size 39; string-literal descriptor "##ProjectileNode".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_471f0(void);  // 1417471f0
extern "C" char DAT_1431a56b8[];

extern "C" void sub_140018600(void) {
  BSFixedString_ctor_b0f90(g_strProjectileNode_2, "##ProjectileNode");
  atexit((void (*)(void))BSFixedString_Release_On_471f0);
}
