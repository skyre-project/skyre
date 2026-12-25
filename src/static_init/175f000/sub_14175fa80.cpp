// name: Setting_fCombatSearchCheckDestinationDistanceMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b18 is the setting "fCombatSearchCheckDestinationDistanceMid")
// sub_14175fa80: init DAT_1420a3b18 vftable ptr, call vfunc+0x10 on singleton, then sub_140fc2320 on it at exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a3b18[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3b18)->Destroy(); }
};
}
extern "C" void sub_14175fa80(void) {
    SettingGuard g;
    *(void**)DAT_1420a3b18 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a3b18);
}
