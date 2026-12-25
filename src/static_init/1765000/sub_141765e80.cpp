// name: Setting_fDamageMeleeWeapCondBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7068 is the setting "fDamageMeleeWeapCondBase")
// Stores SettingT<GameSettingCollection> vtable into global setting, calls getter + vfunc(+0x10), then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a7068[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141765e80() {
    *(void**)DAT_1420a7068 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)DAT_1420a7068 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a7068);
}
