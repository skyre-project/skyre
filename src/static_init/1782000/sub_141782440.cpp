// name: Setting_sNewSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae460 is the setting "sNewSave")
// Stores vtable into DAT_1420ae460, calls virtual slot +0x10 on sub_1401499e0() result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ae460[];
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420ae460)->Destroy(); }
};
}

extern "C" void sub_141782440() {
    Guard g;
    *(void**)DAT_1420ae460 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420ae460);
}
