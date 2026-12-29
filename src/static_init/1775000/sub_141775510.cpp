// name: Setting_iClassCharactergenClass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a80 is the setting "iClassCharactergenClass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a80[];

extern "C" void sub_141775510() {
    DestroySetting<GameSettings>(iClassCharactergenClass_Setting);
}
