// name: Setting_sAutosaveAbbrev_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae520 is the setting "sAutosaveAbbrev")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae520[];
extern "C" void dtor_14177c810();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d1f0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae520);
    atexit(dtor_14177c810);
}
