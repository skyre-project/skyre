// name: Setting_fIdleChatterCommentTimerMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa68 is the setting "fIdleChatterCommentTimerMax")
// Static initializer: sets DAT_14209fa68 to SettingT vtable, registers it via getter vcall, dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fa68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209fa68)->Destroy(); }
};
}

extern "C" void sub_141753690() {
    SettingGuard g;
    DAT_14209fa68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209fa68);
}
