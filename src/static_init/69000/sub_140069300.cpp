// name: Setting_fWortFailSkillUseMagnitude_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab118 is the setting "fWortFailSkillUseMagnitude")
#include "types/SettingInit.h"
extern "C" char Setting_fWortFailSkillUseMagnitude[];
extern "C" void dtor_141779d90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069300() throw(...) {
    AddSetting<GameSettings>(Setting_fWortFailSkillUseMagnitude);
    atexit(dtor_141779d90);
}
