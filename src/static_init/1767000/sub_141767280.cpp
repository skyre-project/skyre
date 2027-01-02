// name: Setting_fGunSpreadCrouchBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77a0 is the setting "fGunSpreadCrouchBase")
// sub_141767280: set off_1420A77A0 to GameSettingCollection vftable, call via result vslot 0x10, then finalize.
#include "types/SettingInit.h"
#include "global_names.h"
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420a77a0[];

extern "C" void sub_141767280() {
    DestroySetting<GameSettings>(fGunSpreadCrouchBase_Setting);
}
