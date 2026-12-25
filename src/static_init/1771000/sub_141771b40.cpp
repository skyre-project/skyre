// name: Setting_fPartialPickVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8a8 is the setting "fPartialPickVeryEasy")
// sub_141771b40: set off_1420AA8A8 to a vtable, call vfunc+0x10 on sub_1401499e0's result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa8a8;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&Setting_fPartialPickVeryEasy)->Destroy(); }
};
}

extern "C" void sub_141771b40() {
    Guard g;
    Setting_fPartialPickVeryEasy = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fPartialPickVeryEasy);
}
