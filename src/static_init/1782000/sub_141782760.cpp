// name: Setting_sNoFastTravelCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acac8 is the setting "sNoFastTravelCell")
// Sets the GameSettingCollection setting global via a virtual call, then tears it down through its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acac8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420acac8)->Destroy(); }
};
}

extern "C" void sub_141782760() {
    SettingGuard g;
    DAT_1420acac8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420acac8);
}
