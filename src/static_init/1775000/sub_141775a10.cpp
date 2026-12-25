// name: Setting_iCrimeDaysInPrisonMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e80 is the setting "iCrimeDaysInPrisonMod")
// sub_141775a10: init global Setting vtable, virtual-call registrar with &global, then destroy global via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8e80;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141775a10(void) {
    SettingGuard g = { (Setting*)&DAT_1420a8e80 };
    DAT_1420a8e80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8e80);
}
