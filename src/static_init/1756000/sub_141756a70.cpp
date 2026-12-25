// name: Setting_iAIMaxSocialDistanceToTriggerEvent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f918 is the setting "iAIMaxSocialDistanceToTriggerEvent")
// sub_141756a70: init SettingT<GameSettingCollection> global vtable, dispatch virtual +0x10 on singleton, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f918;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_14209f918)->Destroy(); }
};
}

extern "C" void sub_141756a70() {
    SettingGlobalGuard g;
    DAT_14209f918 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209f918);
}
