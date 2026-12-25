// name: Setting_sDownloadsNotAvail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1e8 is the setting "sDownloadsNotAvail")
// sub_14177e750: set SettingT<GameSettingCollection> global, invoke vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad1e8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad1e8)->Destroy(); }
};
}

extern "C" void sub_14177e750() {
    SettingGuard g;
    DAT_1420ad1e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad1e8);
}
