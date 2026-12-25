// name: Setting_fAIHeadTrackOffsetRandomValueMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00b0 is the setting "fAIHeadTrackOffsetRandomValueMin")
// sub_14174fcc0: set DAT_1420a00b0 to the SettingT<GameSettingCollection> vtable, call vfunc+0x10 on the collection singleton, then release the setting via a guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a00b0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174fcc0() {
  struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a00b0)->Destroy(); }
  } g;
  DAT_1420a00b0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a00b0);
}
