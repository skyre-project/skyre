// name: Setting_fPickPocketTargetSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a11d8 is the setting "fPickPocketTargetSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a11d8[];
extern "C" void dtor_141754400();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002df40() throw(...) {
    AddSetting<GameSettings>(desc_1420a11d8);
    atexit(dtor_141754400);
}
