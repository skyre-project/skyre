// name: Setting_fHavokTauRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6110 is the setting "fHavokTauRatio")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b6110;
namespace {
struct Guard {
    __forceinline ~Guard() { ((Setting*)&DAT_1420b6110)->Destroy(); }
};
}
extern "C" void sub_141795810() {
    Guard g;
    DAT_1420b6110 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b6110);
}
