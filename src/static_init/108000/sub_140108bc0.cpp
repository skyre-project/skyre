// name: Setting_ffocusShadowMapDoubleEveryXUnit_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9018 is the setting "ffocusShadowMapDoubleEveryXUnit:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420d9018[];
extern "C" void Setting_ffocusShadowMapDoubleEveryXUnit_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140108bc0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420d9018);
    crt_atexit(Setting_ffocusShadowMapDoubleEveryXUnit_Display_AtExit);
}
