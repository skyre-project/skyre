// name: Setting_iGameplayiSpeakingEmotionListenValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f00 is the setting "iGameplayiSpeakingEmotionListenValue")
// sub_141775ec0: init GameSettingCollection setting global, virtual call on singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a9f00[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141775ec0() {
  *(void**)DAT_1420a9f00 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g = { (Setting*)DAT_1420a9f00 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a9f00);
}
