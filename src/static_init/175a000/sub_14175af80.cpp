// name: Setting_fCombatDetectionLostRemoveTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3980 is the setting "fCombatDetectionLostRemoveTime")
// sub_14175af80: init GameSettingCollection setting global (vtable store, vfunc call, dtor on scope exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3980;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a3980)->Destroy(); }
};
}

extern "C" void sub_14175af80() {
    DAT_1420a3980 = (void*)vtbl_1417e0360;
    SettingCleanup g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3980);
}
