// name: Setting_fLowHealthIModStrengthMin_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7670 is the setting "fLowHealthIModStrengthMin:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b7670[];
extern "C" void dtor_14179c200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a57b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7670);
    atexit(dtor_14179c200);
}
