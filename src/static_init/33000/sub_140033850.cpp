// name: Setting_iStealWarnings_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eaf0 is the setting "iStealWarnings")
#include "types/SettingInit.h"
extern "C" char desc_14209eaf0[];
extern "C" void dtor_141757e20();
extern "C" int atexit(void (*)());

extern "C" void sub_140033850() throw(...) {
    AddSetting<GameSettings>(desc_14209eaf0);
    atexit(dtor_141757e20);
}
