// name: Setting_iClassAcrobat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9858 is the setting "iClassAcrobat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9858[];
extern "C" void dtor_1417752e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062140() throw(...) {
    AddSetting<GameSettings>(iClassAcrobat_Setting);
    atexit(dtor_1417752e0);
}
