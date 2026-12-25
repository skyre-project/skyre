// name: Setting_fActionPointsAimAdjustment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d58 is the setting "fActionPointsAimAdjustment")
// Initializes the GameSettingCollection setting global, dispatches via vtable+0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0d58;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingHolder {
    SettingHolder() { DAT_1420b0d58 = (void*)SettingT_GameSettingCollection_vftable; }
    ~SettingHolder() { ((Setting*)&DAT_1420b0d58)->Destroy(); }
};
}

extern "C" void sub_14178a540() {
    SettingHolder h;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420b0d58);
}
