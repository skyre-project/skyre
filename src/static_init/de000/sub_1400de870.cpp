// name: Setting_uiMaxPermanentSetSize_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5d08 is the setting "uiMaxPermanentSetSize:Animation")
#include "types/INISettingCollection.h"
#include <intrin.h>
// Registry static-init thunk: TLS tag scope around vcall on sub_14019d780 result, then atexit(sub_1417b0c40).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420c5d08[];
extern "C" char DAT_1417b0c40[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_uiMaxPermanentSetSize_Animation_AtExit(void);  // 1417b0c40

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400de870(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420c5d08);
    }
    return crt_atexit(Setting_uiMaxPermanentSetSize_Animation_AtExit);
}
