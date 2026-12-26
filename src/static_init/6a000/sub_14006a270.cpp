// name: Setting_fLegendarySkillResetValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aebf8 is the setting "fLegendarySkillResetValue")
#include "types/SettingInit.h"
extern "C" char desc_1420aebf8[];
extern "C" void dtor_14177a7e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a270() throw(...) {
    AddSetting<GameSettings>(desc_1420aebf8);
    atexit(dtor_14177a7e0);
}
