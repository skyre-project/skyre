// name: Setting_sMenuDisplayQuicksaveName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac300 is the setting "sMenuDisplayQuicksaveName")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac300;
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ac300)->Destroy(); }
};
}
// Sets SettingT vptr on global, dispatches virtual +0x10 on the collection singleton, then tears down the global.
extern "C" void sub_141781cc0() {
    DAT_1420ac300 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac300);
}
