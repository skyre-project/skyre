// name: Setting_fFloatQuestMarkerMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad818 is the setting "fFloatQuestMarkerMinDistance")
// sub_14177a740: init global SettingT vtable ptr, call vfunc+0x10 on sub_1401499e0() result, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad818;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  Setting* s;
  ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14177a740() {
  DAT_1420ad818 = SettingT_GameSettingCollection_vftable;
  SettingGuard g{ (Setting*)&DAT_1420ad818 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420ad818);
}
