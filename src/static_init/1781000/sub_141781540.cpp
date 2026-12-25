// name: Setting_sLoadingLOD_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2f8 is the setting "sLoadingLOD")
// sub_141781540: init SettingT<GameSettingCollection> global vtable slot, register via virtual call, then cleanup on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae2f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ae2f8)->Destroy(); }
};
}

extern "C" void sub_141781540() {
    SettingGuard g;
    DAT_1420ae2f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ae2f8);
}
