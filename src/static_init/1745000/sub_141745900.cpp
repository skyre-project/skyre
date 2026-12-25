// name: Setting_fHazardMinimumSpawnInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a850 is the setting "fHazardMinimumSpawnInterval")
// sub_141745900: init global setting vtable, call getter, vfunc+0x10 dispatch, then cleanup via RAII guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a850;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207a850)->Destroy(); }
};
}

extern "C" void sub_141745900() {
    SettingGuard g;
    DAT_14207a850 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14207a850);
}
