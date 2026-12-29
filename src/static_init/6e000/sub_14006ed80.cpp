// name: Setting_sContractedDisease_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af8b8 is the setting "sContractedDisease")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af8b8[];
extern "C" void dtor_14177dbc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ed80() throw(...) {
    AddSetting<GameSettings>(sContractedDisease_Setting);
    atexit(dtor_14177dbc0);
}
