// name: Setting_fProjectedUVDiffuseNormalTilingScale_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8db8 is the setting "fProjectedUVDiffuseNormalTilingScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8db8[];
extern "C" void dtor_1417c5980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107210() throw(...) {
    AddSetting<IniPrefSettings>(fProjectedUVDiffuseNormalTilingScale_Display_Setting);
    atexit(dtor_1417c5980);
}
