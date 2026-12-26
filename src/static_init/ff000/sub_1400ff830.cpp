// name: Setting_fLeafAnimDampenDistStart_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d67a8 is the setting "fLeafAnimDampenDistStart:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d67a8[];
extern "C" void dtor_1417c0f90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff830() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d67a8);
    atexit(dtor_1417c0f90);
}
