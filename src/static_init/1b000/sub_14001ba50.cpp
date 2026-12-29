// name: Setting_bFileControllerOnRoot_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bca8 is the setting "bFileControllerOnRoot:TestAllCells")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bca8[];
extern "C" void Setting_bFileControllerOnRoot_TestAllCells_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001ba50() throw(...) {
    AddSetting<IniSettings>(bFileControllerOnRoot_TestAllCells_Setting);
    crt_atexit(Setting_bFileControllerOnRoot_TestAllCells_AtExit);
}
