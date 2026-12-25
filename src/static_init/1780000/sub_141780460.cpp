// name: Setting_sHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5c0 is the setting "sHealth")
// sub_141780460: init global SettingT<GameSettingCollection> vptr, call virtual +0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad5c0;

namespace {
struct Cleanup {
    Setting* p;
    ~Cleanup() { p->Destroy(); }
};
}

extern "C" void sub_141780460() {
    DAT_1420ad5c0 = (void*)SettingT_GameSettingCollection_vftable;
    Cleanup g = { (Setting*)&DAT_1420ad5c0 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad5c0);
}
