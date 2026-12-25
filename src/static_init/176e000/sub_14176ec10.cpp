// name: Setting_fConstructibleSkilluseExp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabf0 is the setting "fConstructibleSkilluseExp")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aabf0;

namespace {
struct SettingRef {
    ~SettingRef() { ((Setting*)&DAT_1420aabf0)->Destroy(); }
};
}

// sub_14176ec10: register SettingT<GameSettingCollection> vftable into global, dispatch via collection vfunc+0x10, dtor global
extern "C" void sub_14176ec10() {
    DAT_1420aabf0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingRef g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aabf0);
}
