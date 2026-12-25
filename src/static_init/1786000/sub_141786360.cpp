// name: Setting_sReportModCat_Profanity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0278 is the setting "sReportModCat_Profanity")
// SettingT<GameSettingCollection> vtable store, vfunc+0x10 notify on GameSettingCollection, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420b0278[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786360() {
  try {
    *(void**)DAT_1420b0278 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420b0278);
    ((Setting*)DAT_1420b0278)->Destroy();
  } catch (...) {
    throw;
  }
}
