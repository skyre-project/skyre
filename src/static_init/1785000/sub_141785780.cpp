// name: Setting_sRSMNameWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af120 is the setting "sRSMNameWarning")
// sub_141785780: set SettingT<GameSettingCollection> vtable on global, virtual-dispatch on singleton, then cleanup dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af120;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af120)->Destroy(); }
};
}

extern "C" void sub_141785780() {
    SettingGuard g;
    DAT_1420af120 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420af120);
}
