// name: Setting_iVATSStrangerMaxHP_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a56b8 is the setting "iVATSStrangerMaxHP")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a56b8[];
extern "C" void dtor_14176d770();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055d00() throw(...) {
    AddSetting<GameSettings>(iVATSStrangerMaxHP_Setting);
    crt_atexit(dtor_14176d770);
}
