// name: Setting_fDialogZoomOutSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad998 is the setting "fDialogZoomOutSeconds")
// sub_14177a650: install SettingT<GameSettingCollection> vtable in global, call vfunc+0x10 on singleton, then run the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad998;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad998)->Destroy(); }
};
}

extern "C" void sub_14177a650(void) {
    SettingGuard g;
    DAT_1420ad998 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad998);
}
