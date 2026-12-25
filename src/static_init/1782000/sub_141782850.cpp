// name: Setting_sNoFastTravelHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7f8 is the setting "sNoFastTravelHostileActorsNear")
// sub_141782850: init global SettingT<GameSettingCollection> vtable ptr, call getter + vtbl[+0x10] registration, then guard dtor cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af7f8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af7f8)->Destroy(); }
};
}

extern "C" void sub_141782850(void) {
    SettingGuard g;
    DAT_1420af7f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af7f8);
}
