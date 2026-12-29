// name: Setting_fDiffMultHPByPCH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa650 is the setting "fDiffMultHPByPCH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa650[];
extern "C" void dtor_14176f200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058670() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPByPCH_Setting);
    atexit(dtor_14176f200);
}
