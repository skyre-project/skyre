// name: Setting_bBreakOnValidationError_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d03d0 is the setting "bBreakOnValidationError:Display")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400e99e0: registry static-init thunk; set TLS tag 0x66, register via vtable slot 1, restore tag, atexit(dtor_1417b2e40).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2e40(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d03d0[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e99e0(void) {
    int idx = g_tls_index;
    {
        TagScope tag((int*)(*((char**)__readgsqword(0x58) + (unsigned)idx) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d03d0);
    }
    return crt_atexit(dtor_1417b2e40);
}
