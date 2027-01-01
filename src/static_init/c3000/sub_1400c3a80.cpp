// name: Setting_fHUDOpacity_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc818 is the setting "fHUDOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" extern const float DAT_1418a6e54;
extern "C" extern float DAT_1420bc820;
extern "C" char desc_1420bc818[];
extern "C" void dtor_1417ad340();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3a80() throw(...) {
    fHUDOpacity = kFloat_1_copy6;
    AddSetting<IniPrefSettings>(desc_1420bc818);
    atexit(dtor_1417ad340);
}
