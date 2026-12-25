// name: Setting_fArrowWeakGravity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7470 is the setting "fArrowWeakGravity")
// sub_141762460: init GameSettingCollection setting global via vcall, then destroy it on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7470;
namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_1420a7470)->Destroy(); }
};
}
extern "C" void sub_141762460() {
    GlobalSettingGuard g;
    DAT_1420a7470 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7470);
}
