// name: Setting_bBackgroundMouse_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce5b0 is the setting "bBackgroundMouse:Controls")
// sub_1400e4850: TLS tag scope (set 0x66 at module TLS +0x768) around factory vcall on DAT_1420ce5b0, then tail atexit(sub_1417b17b0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bBackgroundMouse_Controls_AtExit(void);  // 1417b17b0
extern "C" char DAT_1420ce5b0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e4850() {
    {
        unsigned int idx = g_tls_index;
        unsigned int* slot = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
        TagScope scope(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420ce5b0);
    }
    return crt_atexit(Setting_bBackgroundMouse_Controls_AtExit);
}
