// name: Setting_sClose_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed30 is the setting "sClose")
// sub_14177d4e0: install SettingT<GameSettingCollection> vftable into global, register via vslot 0x10, cleanup on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aed30;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aed30)->Destroy(); }
};
}

extern "C" void sub_14177d4e0(void) {
    SettingGuard g;
    DAT_1420aed30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aed30);
}
