// name: Setting_sActivationChoiceMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7e0 is the setting "sActivationChoiceMessage")
// sub_14177bc30: static init for SettingT<GameSettingCollection> global; registers teardown via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af7e0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af7e0)->Destroy(); }
};
}

extern "C" void sub_14177bc30() {
    SettingGuard guard;
    DAT_1420af7e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420af7e0);
}
