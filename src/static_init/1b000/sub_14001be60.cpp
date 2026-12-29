// name: Setting_bCheckCellOffsetsOnInit_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207be08 is the setting "bCheckCellOffsetsOnInit:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207be08[];
extern "C" void Setting_bCheckCellOffsetsOnInit_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001be60() throw(...) {
    AddSetting<IniSettings>(bCheckCellOffsetsOnInit_General_Setting);
    crt_atexit(Setting_bCheckCellOffsetsOnInit_General_AtExit);
}
