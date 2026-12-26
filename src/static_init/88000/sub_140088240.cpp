// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (calls INIPrefSettingCollection::GetSingleton, registers global DAT_1420b30c8, then atexit-registers )
#include "types/SettingInit.h"
extern "C" char DAT_1420b30c8[];
extern "C" void dtor_14178d9c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140088240() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420b30c8);
    atexit(dtor_14178d9c0);
}
