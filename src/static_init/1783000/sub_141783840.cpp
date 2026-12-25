// name: Setting_sOpen_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed18 is the setting "sOpen")
// sub_141783840: init static SettingT<GameSettingCollection> at DAT_1420aed18, register it, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aed18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingFinGuard {
    void* p;
    ~SettingFinGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141783840() {
    DAT_1420aed18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingFinGuard g = { (void*)&DAT_1420aed18 };
    v0->Remove((void*)&DAT_1420aed18);
}
