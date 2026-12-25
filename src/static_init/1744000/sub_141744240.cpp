// name: Setting_sHolidayEmperorsBirthday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4f8 is the setting "sHolidayEmperorsBirthday")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a4f8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingSlotGuard {
    ~SettingSlotGuard() { ((Setting*)&DAT_14207a4f8)->Destroy(); }
};
}

// SettingT<GameSettingCollection> slot init: publish vftable, register with collection, tear down slot on exit.
extern "C" void sub_141744240() {
    SettingSlotGuard g;
    DAT_14207a4f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a4f8);
}
