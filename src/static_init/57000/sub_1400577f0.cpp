// name: Setting_fCommentOnPlayerActionsTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8718 is the setting "fCommentOnPlayerActionsTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8718[];
extern "C" void dtor_14176e8f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400577f0() throw(...) {
    AddSetting<GameSettings>(fCommentOnPlayerActionsTimer_Setting);
    atexit(dtor_14176e8f0);
}
