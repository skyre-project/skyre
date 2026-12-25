// name: Setting_iXPLevelKillCreatureHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24a8 is the setting "iXPLevelKillCreatureHard")
// sub_14178be80: init global GameSetting object vptr, call vslot 0x10 on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420b24a8[];
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14178be80() {
    *(void**)&DAT_1420b24a8 = (void*)&SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420b24a8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b24a8);
}
