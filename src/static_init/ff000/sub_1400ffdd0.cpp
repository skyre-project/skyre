// name: Setting_bImageSpaceEffects_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a10 is the setting "bImageSpaceEffects:Display")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bImageSpaceEffects_Display_AtExit(void);  // 1417c1370
extern "C" char DAT_1420d6a10[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

// Static-init thunk: TLS-tagged scope around vcall(DAT_1420d6a10), then tail-call atexit(sub_1417c1370).
extern "C" int sub_1400ffdd0(void) {
    {
        unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6a10);
    }
    return crt_atexit(Setting_bImageSpaceEffects_Display_AtExit);
}
