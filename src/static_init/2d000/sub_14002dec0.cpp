// name: Setting_fPickPocketTargetSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a11c0 is the setting "fPickPocketTargetSkillBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a11c0[];
extern "C" void dtor_1417543b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dec0() throw(...) {
    AddSetting<GameSettings>(desc_1420a11c0);
    atexit(dtor_1417543b0);
}
