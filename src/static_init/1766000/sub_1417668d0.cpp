// name: Setting_fDetectionEventExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44d0 is the setting "fDetectionEventExpireTime")
// sub_1417668d0: stamps the SettingT vftable into a global, calls a virtual init on the singleton, then releases the global via a guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a44d0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)Setting_fDetectionEventExpireTime)->Destroy(); }
};
}

extern "C" void sub_1417668d0() {
    *(void**)Setting_fDetectionEventExpireTime = SettingT_GameSettingCollection_vftable;
    SettingRelease g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(Setting_fDetectionEventExpireTime);
}
