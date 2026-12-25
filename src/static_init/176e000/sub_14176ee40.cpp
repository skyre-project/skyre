// name: Setting_fCrimeDispTresspass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e50 is the setting "fCrimeDispTresspass")
// sub_14176ee40: init global SettingT<GameSettingCollection> vtable, call getter + vfunc +0x10, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8e50[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8e50)->Destroy(); }
};
}

extern "C" void sub_14176ee40(void) {
    SettingGuard g;
    *(void**)&DAT_1420a8e50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8e50);
}
