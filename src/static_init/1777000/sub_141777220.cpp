// name: Setting_fMagicAbsorbDistanceReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae18 is the setting "fMagicAbsorbDistanceReachMult")
// sub_141777220: init global setting vtable, virtual call on singleton with &global, then sub_140fc2320(&global) on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aae18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141777220() {
    SettingGuard g = { (void**)&DAT_1420aae18 };
    DAT_1420aae18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aae18);
}
