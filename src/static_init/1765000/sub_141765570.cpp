// name: Setting_fCombatTeammateFollowRadiusBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bc0 is the setting "fCombatTeammateFollowRadiusBase")
// sub_141765570: stores SettingT vtable into DAT_1420a4bc0, invokes obj->vfn[+0x10](obj,&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4bc0;

extern "C" void sub_141765570() {
    try {
        DAT_1420a4bc0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4bc0);
        ((Setting*)&DAT_1420a4bc0)->Destroy();
    } catch (...) {
        throw;
    }
}
