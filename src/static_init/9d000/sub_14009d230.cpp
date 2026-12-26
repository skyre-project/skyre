// name: Setting_iUnstableFrameTimeHistorySize_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5840 is the setting "iUnstableFrameTimeHistorySize:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b5840[];
extern "C" void dtor_141795fe0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d230() throw(...) {
    AddSetting<IniSettings>(desc_1420b5840);
    atexit(dtor_141795fe0);
}
