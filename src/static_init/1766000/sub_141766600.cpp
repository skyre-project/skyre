// name: Setting_fDeathForceMassBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75d8 is the setting "fDeathForceMassBase")
// sub_141766600: init DAT_1420a75d8 to GameSettingCollection vftable, call vslot 0x10 on sub_1401499e0() result, then sub_140fc2320 teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a75d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    Setting* p;
    __forceinline ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141766600() {
    DAT_1420a75d8 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420a75d8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a75d8);
}
