// name: Setting_fReflectionsIntensityScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d86c0 is the setting "fReflectionsIntensityScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d86c0[];
extern "C" void dtor_1417c4430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105040() throw(...) {
    AddSetting<IniSettings>(fReflectionsIntensityScale_Display_Setting);
    atexit(dtor_1417c4430);
}
