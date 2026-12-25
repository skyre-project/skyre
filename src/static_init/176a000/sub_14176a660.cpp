// name: Setting_fVATSGrenadeDistAimZMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5598 is the setting "fVATSGrenadeDistAimZMult")
// sub_14176a660: set GameSettingCollection vftable into DAT_1420a5598, call vfunc+0x10 on sub_1401499e0() result, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5598;

extern "C" void sub_14176a660() {
  struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420a5598)->Destroy(); }
  } guard;
  DAT_1420a5598 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a5598);
}
