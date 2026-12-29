// name: Setting_bUseAllNonDefaultLoadScreensFirst_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baf20 is the setting "bUseAllNonDefaultLoadScreensFirst:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf20[];
extern "C" void dtor_1417a7580();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400b9d20() throw(...) {
    AddSetting<IniSettings>(bUseAllNonDefaultLoadScreensFirst_Interface_Setting);
    crt_atexit(dtor_1417a7580);
}
