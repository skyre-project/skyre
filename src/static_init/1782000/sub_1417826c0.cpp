// name: Setting_sNoEatQuestItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7b0 is the setting "sNoEatQuestItem")
// Static-init thunk: sets DAT_1420af7b0 to the SettingT vtable, calls vfunc+0x10 on sub_1401499e0() result, then dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af7b0;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420af7b0)->Destroy(); }
};
}

extern "C" void sub_1417826c0() {
    Guard g;
    DAT_1420af7b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af7b0);
}
