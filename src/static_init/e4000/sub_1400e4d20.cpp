// name: Setting_sArchiveToLoadInMemoryList_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ceca0 is the setting "sArchiveToLoadInMemoryList:Archive")
// sub_1400e4d20: TLS-tagged static-init thunk; calls singleton vfunc[1](&DAT_1420ceca0) then tail-calls atexit(dtor_1417b1b80).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b1b80(void);
extern "C" char DAT_1420ceca0[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e4d20() {
    {
        TagScope g((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420ceca0);
    }
    return crt_atexit(&dtor_1417b1b80);
}
