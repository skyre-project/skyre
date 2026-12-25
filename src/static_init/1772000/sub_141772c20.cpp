// name: Setting_fPersuasionMinDispostion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9000 is the setting "fPersuasionMinDispostion")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9000;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9000)->Destroy(); }
};
}
extern "C" void sub_141772c20() {
    SettingGuard g;
    DAT_1420a9000 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a9000);
}
