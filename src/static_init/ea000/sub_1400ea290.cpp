// name: Setting_iSize_H_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02c8 is the setting "iSize H:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d02c8[];
extern "C" void Setting_iSize_H_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea290() throw(...) {
    AddSetting<IniPrefSettings>(iSize_H_Display_Setting);
    crt_atexit(Setting_iSize_H_Display_AtExit);
}
