// name: Setting_fProjectedUVNormalDetailTilingScale_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8dd0 is the setting "fProjectedUVNormalDetailTilingScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8dd0[];
extern "C" void Setting_fProjectedUVNormalDetailTilingScale_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107290() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d8dd0);
    crt_atexit(Setting_fProjectedUVNormalDetailTilingScale_Display_AtExit);
}
