// name: Setting_sBack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd00 is the setting "sBack")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420abd00, registers it via vtable slot 0x10 of the singleton, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abd00;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177c860() {
    DAT_1420abd00 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { reinterpret_cast<Setting*>(&DAT_1420abd00) };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abd00);
}
