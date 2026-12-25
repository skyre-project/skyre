// name: Setting_fMagicBoltOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b68 is the setting "fMagicBoltOptimalDistance")
// sub_14173cba0: sets global Setting vtable, calls GameSettingCollection vfunc+0x10 with it, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076b68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173cba0() {
  struct G {
    ~G() { ((Setting*)&DAT_142076b68)->Destroy(); }
  } g;
  DAT_142076b68 = vtbl_1417e0360;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_142076b68);
}
