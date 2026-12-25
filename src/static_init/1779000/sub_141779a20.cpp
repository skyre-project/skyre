// name: Setting_fShockSegmentLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab688 is the setting "fShockSegmentLength")
// SettingT<GameSettingCollection> init: set vptr global, virtual-register with collection, dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab688;
namespace {
struct Cleanup {
  __forceinline ~Cleanup() { ((Setting*)&DAT_1420ab688)->Destroy(); }
};
}
extern "C" void sub_141779a20(void) {
  Cleanup c;
  DAT_1420ab688 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ab688);
}
