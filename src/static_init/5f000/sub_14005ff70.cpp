// name: Setting_fSkillUseCurve_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ca0 is the setting "fSkillUseCurve")
#include "types/SettingInit.h"
extern "C" char g_1420a8ca0[];
extern "C" void dtor_141773da0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ff70() throw(...) {
    AddSetting<GameSettings>(g_1420a8ca0);
    atexit(dtor_141773da0);
}
