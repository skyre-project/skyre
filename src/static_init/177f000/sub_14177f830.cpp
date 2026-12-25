// name: Setting_sGeneralSubtitles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2c8 is the setting "sGeneralSubtitles")
// sub_14177f830: set GameSettingCollection vtable into global, call vfunc +0x10 on singleton, release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae2c8;

namespace {
struct Guard {
    void** p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177f830() {
    DAT_1420ae2c8 = SettingT_GameSettingCollection_vftable;
    Guard g{ &DAT_1420ae2c8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae2c8);
}
