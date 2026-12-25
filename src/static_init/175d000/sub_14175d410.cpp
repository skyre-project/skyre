// name: Setting_fCombatInventoryMinEquipTimeStaff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32d8 is the setting "fCombatInventoryMinEquipTimeStaff")
// sub_14175d410: store SettingT vftable into global, call virtual on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a32d8[];
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    char* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175d410() {
    Guard g{ DAT_1420a32d8 };
    *(void**)DAT_1420a32d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a32d8);
}
