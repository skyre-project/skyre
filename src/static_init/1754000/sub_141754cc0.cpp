// name: Setting_fSandboxCylinderBottom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08d8 is the setting "fSandboxCylinderBottom")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a08d8[];

extern "C" void sub_141754cc0() {
    DestroySetting<GameSettings>(fSandboxCylinderBottom_Setting);
}
