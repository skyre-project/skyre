// name: Setting_sNoFastTravelUndiscovered_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acb10 is the setting "sNoFastTravelUndiscovered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb10[];
extern "C" void dtor_141782990();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075a70() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelUndiscovered_Setting);
    crt_atexit(dtor_141782990);
}
