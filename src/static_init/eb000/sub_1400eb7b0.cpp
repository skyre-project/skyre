// name: Setting_bRigidBodyController_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1eb8 is the setting "bRigidBodyController:FootIK")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400eb7b0: set TLS tag word 0x66 around a virtual call on sub_14019d780(), restore it, then atexit(dtor_1417b41f0).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b41f0(void);
extern "C" unsigned DAT_14369a278;
extern "C" char desc_1420d1eb8[];

namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb7b0() {
    int* tag = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(desc_1420d1eb8);
    }
    return crt_atexit(dtor_1417b41f0);
}
