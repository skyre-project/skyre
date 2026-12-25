// name: Setting_fSneakAmbushNonTargetMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fac8 is the setting "fSneakAmbushNonTargetMod")
// Store SettingT<GameSettingCollection> vtable into global, call getter, virtual-dispatch slot +0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fac8;

extern "C" void sub_141755710() {
  struct G {
    ~G() { ((Setting*)&DAT_14209fac8)->Destroy(); }
  } g;
  DAT_14209fac8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove((void*)&DAT_14209fac8);
}
