// name: Setting_sCleared_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad398 is the setting "sCleared")
// sub_14177d490: init global SettingT<GameSettingCollection> at 0x1420ad398, register with collection, then cleanup via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad398;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177d490() {
    DAT_1420ad398 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420ad398 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad398);
}
