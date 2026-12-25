// name: `dynamic initializer for 'hkpRemoveTerminalsMoppModifierTypeInfo''  // src: LE_MAP (??__EhkpRemoveTerminalsMoppModifierTypeInfo@@YAXXZ, matched by unique string "!hkpRemoveTerminalsMoppModifier")
// sub_1400d62e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261b40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e650, object size)
// for the Havok class "hkpRemoveTerminalsMoppModifier".
#include "global_names.h"  // global names
struct Opaque_1400d62e0_r;
extern "C" void* GetGlobal_3e650(void);  // 140b3e650
extern "C" void hkpRemoveTerminalsMoppModifier_dtor_3d370(void);  // 140b3d370
extern "C" void sub_140b3d3a0(void);

namespace {
struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_143261b40;

extern "C" void sub_1400d62e0(void) {
  Opaque_1400d62e0_r* r = (Opaque_1400d62e0_r*)(GetGlobal_3e650());
  hkpRemoveTerminalsMoppModifierTypeInfo.name = "hkpRemoveTerminalsMoppModifier";
  hkpRemoveTerminalsMoppModifierTypeInfo.scopedName = "!hkpRemoveTerminalsMoppModifier";
  hkpRemoveTerminalsMoppModifierTypeInfo.ctor = hkpRemoveTerminalsMoppModifier_dtor_3d370;
  hkpRemoveTerminalsMoppModifierTypeInfo.dtor = sub_140b3d3a0;
  hkpRemoveTerminalsMoppModifierTypeInfo.result = r;
  hkpRemoveTerminalsMoppModifierTypeInfo.size = 0x30;
}
