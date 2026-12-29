// name: Setting_bSAODownscaled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8830 is the setting "bSAODownscaled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8830[];
extern "C" void dtor_1417c4610();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105310() throw(...) {
    AddSetting<IniSettings>(bSAODownscaled_Display_Setting);
    crt_atexit(dtor_1417c4610);
}
