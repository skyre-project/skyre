// name: Setting_fTimeSpanMorningStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a618 is the setting "fTimeSpanMorningStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a618[];
extern "C" void Setting_fTimeSpanMorningStart_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140013110() throw(...) {
    AddSetting<GameSettings>(fTimeSpanMorningStart_Setting);
    crt_atexit(Setting_fTimeSpanMorningStart_AtExit);
}
