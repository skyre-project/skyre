// name: Setting_iClassRogue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99c0 is the setting "iClassRogue")
// sub_1417757e0: init global SettingT<GameSettingCollection> vptr, call virtual on sub_1401499e0 result, then destroy global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a99c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a99c0)->Destroy(); }
};
}

extern "C" void sub_1417757e0(void) {
    SettingGuard g;
    DAT_1420a99c0 = (void*)&SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a99c0);
}
