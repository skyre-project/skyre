// name: Setting_fAIStayonScriptHeadtrack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1028 is the setting "fAIStayonScriptHeadtrack")
// sub_141750d00: init global SettingT<GameSettingCollection> via singleton vfunc+0x10, then dtor via RAII guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1028[];
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_1420a1028)->Destroy(); }
};
}

extern "C" void sub_141750d00() {
  Guard g;
  *(void**)DAT_1420a1028 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(DAT_1420a1028);
}
