// name: Setting_fDialogZoomInSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad980 is the setting "fDialogZoomInSeconds")
// sub_14177a600: init static SettingT<GameSettingCollection> global, register via vfunc +0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad980;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420ad980)->Destroy(); }
};
}

extern "C" void sub_14177a600(void) {
    SettingDtorGuard g;
    DAT_1420ad980 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad980);
}
