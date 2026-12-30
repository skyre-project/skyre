// name: RegisterFactoryStaticInit  // src: GUESS (confidence: low) (static-init thunk; installs vtables, guards factory-manager table construction, registers id and cre)
// Static-initializer thunk (factory-registration form, with inlined thread-safe static of the
// manager's table): resolves the class id, installs the AutoRegisterFactory vtable, makes sure the
// factory manager's creator table (function-local static, guarded by the real guard DAT_1431edf68)
// is constructed, registers (id, &creator), installs the final vtable and atexit()s the dtor stub.
// VA 0x1400b0250, 247 bytes.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400b0250_DAT_1431ed948: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400b0250_DAT_1431ed948 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_1400b0250_DAT_1431ed948) == 0x620, "Struct_1400b0250_DAT_1431ed948 layout");
}
#pragma function(memset)
extern "C" {
unsigned int CombatSearchLockData_GetType_cfb90();
void BSTScatterTable_Insert_e2a80(void* table, unsigned int* id, void** creator, void* out);
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
extern const void* DAT_143255720;
extern int DAT_1431edf68;
extern char DAT_1431ed948[];
extern const char DAT_1420b32b4[];
extern const char vtbl_141964b90[];
extern const char vtbl_141964bb0[];
void dtor_14178dd10();
void dtor_1417a28b0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400b0250() {
  {
    unsigned int id = CombatSearchLockData_GetType_cfb90();
    DAT_143255720 = vtbl_141964b90;
    if (ResolveIdKeyedRef_guard > _Init_thread_epoch) {
      _Init_thread_header(&ResolveIdKeyedRef_guard);
      if (ResolveIdKeyedRef_guard == -1) {
        memset(ResolveIdKeyedRef_static_data_2, 0, 0x620);
        *(unsigned long long*)((Struct_1400b0250_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->unk04 = 0;
        ((Struct_1400b0250_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->unk0C = 0;
        *(const void**)&((Struct_1400b0250_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->entries = ResolveIdKeyedRef_static_data;
        ((Struct_1400b0250_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->unk618 = 0;
        crt_atexit(dtor_14178dd10);
        _Init_thread_footer(&ResolveIdKeyedRef_guard);
      }
    }
    void* creator = &DAT_143255720;
    char out[8];
    try { BSTScatterTable_Insert_e2a80(ResolveIdKeyedRef_static_data_2, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255720 = vtbl_141964bb0;
  crt_atexit(dtor_1417a28b0);
}
