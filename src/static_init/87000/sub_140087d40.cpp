// name: RegisterINIPrefSetting_StaticInit  // src: GUESS (confidence: medium) (calls INIPrefSettingCollection::GetSingleton, registers a global via vfunc, then atexit-registers it)
#include "types/SettingInit.h"
extern "C" char DAT_1420b3098[];
extern "C" void dtor_14178d6a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087d40() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420b3098);
    atexit(dtor_14178d6a0);
}
