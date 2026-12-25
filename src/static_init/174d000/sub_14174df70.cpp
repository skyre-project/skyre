// name: Setting_fWeatherCloudSpeedMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e538 is the setting "fWeatherCloudSpeedMax")
// Static initializer: sets up SettingT<GameSettingCollection> global and registers it, with dtor on unwind.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14209e538[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    char* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174df70() {
    *(void**)DAT_14209e538 = SettingT_GameSettingCollection_vftable;
    Guard g = { DAT_14209e538 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14209e538);
}
