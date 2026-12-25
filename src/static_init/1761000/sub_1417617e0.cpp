// name: Setting_fAIFleeConfBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4410 is the setting "fAIFleeConfBase")
// Static init: set GameSettingCollection setting global vtable, register via vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4410;

extern "C" void sub_1417617e0() {
  struct Done {
    ~Done() { ((Setting*)&DAT_1420a4410)->Destroy(); }
  } done;
  DAT_1420a4410 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a4410);
}
