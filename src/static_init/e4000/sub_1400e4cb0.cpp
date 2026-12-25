// name: Setting_bLoadArchiveInMemory_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cec88 is the setting "bLoadArchiveInMemory:Archive")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bLoadArchiveInMemory_Archive_AtExit(void);  // 1417b1b00
extern "C" char DAT_1420cec88[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope(unsigned int* q) : p(q) { old = *p; *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e4cb0(void) {
    {
        TagScope t((unsigned int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420cec88);
    }
    return crt_atexit(Setting_bLoadArchiveInMemory_Archive_AtExit);
}
