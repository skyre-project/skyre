// name: Setting_fDetectionCommentTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa38 is the setting "fDetectionCommentTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa38[];
extern "C" void dtor_141752100();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a740() throw(...) {
    AddSetting<GameSettings>(fDetectionCommentTimer_Setting);
    crt_atexit(dtor_141752100);
}
