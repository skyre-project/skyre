// name: Setting_fGameplayImpulseMultTrap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e58 is the setting "fGameplayImpulseMultTrap")
// sub_141770060: static init of a GameSettingCollection setting global, with its teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420a9e58;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141770060() {
    DAT_1420a9e58 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420a9e58 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9e58);
}
