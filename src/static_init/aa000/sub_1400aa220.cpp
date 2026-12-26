// name: Setting_fDialogueHardStopAngle3P_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b86b0 is the setting "fDialogueHardStopAngle3P:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b86b0[];
extern "C" void dtor_14179e860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa220() throw(...) {
    AddSetting<IniSettings>(desc_1420b86b0);
    atexit(dtor_14179e860);
}
