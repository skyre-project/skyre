// name: Setting_sPreviousSelection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff30 is the setting "sPreviousSelection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff30[];
extern "C" void dtor_141784420();
extern "C" int atexit(void (*)());

extern "C" void sub_140077fa0() throw(...) {
    AddSetting<GameSettings>(sPreviousSelection_Setting);
    atexit(dtor_141784420);
}
