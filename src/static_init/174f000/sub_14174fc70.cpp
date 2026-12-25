// name: Setting_fAIHeadTrackOffsetRandomValueMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00c8 is the setting "fAIHeadTrackOffsetRandomValueMax")
// Stores a SettingT vtable into DAT_1420a00c8, calls the singleton's vslot +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a00c8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174fc70() {
  try {
    *(void**)DAT_1420a00c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a00c8);
    ((Setting*)DAT_1420a00c8)->Destroy();
  } catch (...) {
    throw;
  }
}
