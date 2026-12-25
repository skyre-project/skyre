// name: Setting_bForceAsync_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ced30 is the setting "bForceAsync:Archive")
// sub_1400e4de0: TLS tag scope (0x66) around a vtable call on sub_14019d780(), then atexit(dtor_1417b1c70)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b1c70(void);
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420ced30[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* slot) : p(slot), old(*slot) { *slot = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e4de0() {
    {
        TagScope g((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420ced30);
    }
    return crt_atexit(dtor_1417b1c70);
}
