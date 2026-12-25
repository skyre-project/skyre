// name: Setting_fRumbleStruckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9768 is the setting "fRumbleStruckTime")
// sub_141773a30: init static SettingT global via singleton vfunc+0x10, then destroy it on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9768;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9768)->Destroy(); }
};
}

extern "C" void sub_141773a30() {
    SettingGuard g;
    DAT_1420a9768 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a9768);
}
