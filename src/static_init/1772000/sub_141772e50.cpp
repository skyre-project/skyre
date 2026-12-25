// name: Setting_fPlayerDropDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9af8 is the setting "fPlayerDropDistance")
// Sets global SettingT<GameSettingCollection> vtable, registers it via vcall +0x10, then releases it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9af8;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&Setting_fPlayerDropDistance)->Destroy(); }
};
}

extern "C" void sub_141772e50(void) {
    SettingScope guard;
    Setting_fPlayerDropDistance = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&Setting_fPlayerDropDistance);
}
