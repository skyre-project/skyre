// name: Setting_bDrawAnimPoseInVDB_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5b28 is the setting "bDrawAnimPoseInVDB:Animation")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b0780(void);
extern "C" char DAT_1420c5b28[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400dde90() {
    {
        TagScope s((unsigned*)((char*)*(void**)(__readgsqword(0x58) + (uint64_t)(unsigned)g_tls_index * 8) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420c5b28);
    }
    return crt_atexit(dtor_1417b0780);
}
