// name: Setting_fOutsideDialogueAngleRotationDampen_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b86c8 is the setting "fOutsideDialogueAngleRotationDampen:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b86c8[];
extern "C" void dtor_14179f670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab8b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b86c8);
    atexit(dtor_14179f670);
}
