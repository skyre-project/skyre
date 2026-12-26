// name: Setting_fDragonMaxAngleBeforeTurn_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3e98 is the setting "fDragonMaxAngleBeforeTurn:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e98[];
extern "C" void dtor_141790940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090eb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3e98);
    atexit(dtor_141790940);
}
