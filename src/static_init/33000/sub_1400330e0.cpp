// name: Setting_iPickPocketWarnings_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb08 is the setting "iPickPocketWarnings")
#include "types/SettingInit.h"
extern "C" char desc_14209eb08[];
extern "C" void dtor_1417578d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400330e0() throw(...) {
    AddSetting<GameSettings>(desc_14209eb08);
    atexit(dtor_1417578d0);
}
