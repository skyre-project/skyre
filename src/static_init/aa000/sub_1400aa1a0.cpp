// name: Setting_fDialogueHardStopAngle1P_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8698 is the setting "fDialogueHardStopAngle1P:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8698[];
extern "C" void dtor_14179e810();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa1a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8698);
    atexit(dtor_14179e810);
}
