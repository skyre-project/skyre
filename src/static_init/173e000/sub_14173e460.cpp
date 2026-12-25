// name: Setting_sHealthDataPrefixArmo6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775a8 is the setting "sHealthDataPrefixArmo6")
// sub_14173e460: init global setting vtable, call vslot+0x10 on singleton, then release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420775a8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420775a8)->Destroy(); }
};
}

extern "C" void sub_14173e460(void) {
    SettingRelease guard;
    DAT_1420775a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420775a8);
}
