// name: Setting_fDialogueRotationPitchOffset_Dialogue_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b73a8 is the setting "fDialogueRotationPitchOffset:Dialogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b73a8[];
extern "C" void dtor_14179be40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a51b0() throw(...) {
    AddSetting<IniSettings>(fDialogueRotationPitchOffset_Dialogue_Setting);
    atexit(dtor_14179be40);
}
