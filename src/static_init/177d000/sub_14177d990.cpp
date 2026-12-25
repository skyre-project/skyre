// name: Setting_sConjuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7b8 is the setting "sConjuration")
// sub_14177d990: set global vtable ptr, call singleton getter, virtual slot +0x10 registration, then teardown via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad7b8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ad7b8)->Destroy(); }
};
}

extern "C" void sub_14177d990() {
    Guard g;
    DAT_1420ad7b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad7b8);
}
