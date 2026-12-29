// name: Setting_iShadowMapResolution_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9000 is the setting "iShadowMapResolution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9000[];
extern "C" void Setting_iShadowMapResolution_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108d20() throw(...) {
    AddSetting<IniPrefSettings>(iShadowMapResolution_Display_Setting);
    crt_atexit(Setting_iShadowMapResolution_Display_AtExit);
}
