// name: Setting_sArmorWeightLight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207af70 is the setting "sArmorWeightLight")
// Stores the SettingT<GameSettingCollection> vftable into a global, calls a virtual method on the object from sub_1401499e0, then runs the setting's destructor via an RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207af70;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141746a70(void) {
    DAT_14207af70 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_14207af70 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14207af70);
}
