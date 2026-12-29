// name: Setting_sDefaultCellName_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b9c0 is the setting "sDefaultCellName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b9c0[];
extern "C" void Setting_sDefaultCellName_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a750() throw(...) {
    AddSetting<GameSettings>(sDefaultCellName_Setting);
    crt_atexit(Setting_sDefaultCellName_AtExit);
}
