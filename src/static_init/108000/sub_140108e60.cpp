// name: Setting_bWarnOnMaterialCollisions_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d90f0 is the setting "bWarnOnMaterialCollisions:General")
#include "types/SettingInit.h"
extern "C" char desc_1420d90f0[];
extern "C" void Setting_bWarnOnMaterialCollisions_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108e60() throw(...) {
    AddSetting<IniSettings>(desc_1420d90f0);
    crt_atexit(Setting_bWarnOnMaterialCollisions_General_AtExit);
}
