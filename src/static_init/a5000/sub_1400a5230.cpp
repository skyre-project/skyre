// name: Setting_fDialogueRotationSecs_Dialogue_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7390 is the setting "fDialogueRotationSecs:Dialogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7390[];
extern "C" void dtor_14179be90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5230() throw(...) {
    AddSetting<IniSettings>(fDialogueRotationSecs_Dialogue_Setting);
    atexit(dtor_14179be90);
}
