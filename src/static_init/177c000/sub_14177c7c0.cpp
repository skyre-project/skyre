// name: Setting_sAutoSavingLong_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5d0 is the setting "sAutoSavingLong")
// sub_14177c7c0: install GameSettingCollection vftable in DAT_1420af5d0, call getter + vslot 0x10, then cleanup via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af5d0;

namespace {
struct SettingRestore {
    Setting* s;
    ~SettingRestore() { s->Destroy(); }
};
}

extern "C" void sub_14177c7c0() {
    DAT_1420af5d0 = (void*)vtbl_1417e0360;
    SettingRestore g = { (Setting*)&DAT_1420af5d0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af5d0);
}
