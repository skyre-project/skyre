// name: Setting_sDownload_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea00 is the setting "sDownload")
// sub_14177e6b0: stores the GameSettingCollection vtable into DAT_1420aea00, calls sub_1401499e0 and its vtable slot +0x10 with the global's address, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aea00;

namespace {
struct Holder {
    ~Holder() { ((Setting*)&DAT_1420aea00)->Destroy(); }
};
}

extern "C" void sub_14177e6b0() {
    Holder h;
    DAT_1420aea00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aea00);
}
