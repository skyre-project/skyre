// name: Setting_fPartialPickVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa908 is the setting "fPartialPickVeryHard")
// Stores SettingT vtable into DAT_1420aa908, calls virtual +0x10 on the GameSettingCollection singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa908;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fPartialPickVeryHard)->Destroy(); }
};
}
extern "C" void sub_141771b90() {
    SettingGuard g;
    Setting_fPartialPickVeryHard = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fPartialPickVeryHard);
}
