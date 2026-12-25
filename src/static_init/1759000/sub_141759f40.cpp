// name: Setting_fCombatCastImmediateOffensiveMagicChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b58 is the setting "fCombatCastImmediateOffensiveMagicChanceMax")
// sub_141759f40: install SettingT<GameSettingCollection> vtable in global, call singleton vfunc+0x10, then release it.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names

namespace {
// Struct_141759f40_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141759f40_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141759f40_vt) == 0x18, "Struct_141759f40_vt layout");
}
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a2b58[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141759f40(void) {
  try {
    *(void**)DAT_1420a2b58 = (void*)SettingT_GameSettingCollection_vftable;
    void* v0 = GameSettingCollection_GetSingleton();
    Struct_141759f40_vt* vt = (Struct_141759f40_vt*)*(void***)v0;
    ((GameSettingCollection*)v0)->Remove((void*)DAT_1420a2b58);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)DAT_1420a2b58)->Destroy();
  } catch (...) {
    throw;
  }
}
