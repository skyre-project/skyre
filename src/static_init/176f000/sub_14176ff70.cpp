// name: Setting_fGameplayImpulseMultClutter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ea0 is the setting "fGameplayImpulseMultClutter")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9ea0;
extern "C" char DAT_1417e0360[];
namespace {
struct CleanupGuard {
    void* p;
    ~CleanupGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14176ff70() {
    CleanupGuard g = { &DAT_1420a9ea0 };
    DAT_1420a9ea0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9ea0);
}
