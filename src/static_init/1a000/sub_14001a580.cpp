// name: Setting_fSkyCellRefProcessDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba38 is the setting "fSkyCellRefProcessDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba38[];
extern "C" void Setting_fSkyCellRefProcessDistanceMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001a580() throw(...) {
    AddSetting<GameSettings>(fSkyCellRefProcessDistanceMult_Setting);
    crt_atexit(Setting_fSkyCellRefProcessDistanceMult_AtExit);
}
