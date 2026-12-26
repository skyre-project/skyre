// name: Setting_fFreeCameraTranslationSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba1f0 is the setting "fFreeCameraTranslationSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba1f0[];
extern "C" void dtor_1417a34f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1e50() throw(...) {
    AddSetting<IniSettings>(desc_1420ba1f0);
    atexit(dtor_1417a34f0);
}
