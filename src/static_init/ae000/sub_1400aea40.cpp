// name: RegisterCombatThreatFactory  // src: GUESS (confidence: medium) (static init gets id from GetCombatThreatId, registers id, &creator into factory manager table, atexi)
// Static-initializer thunk (factory-registration form, with inlined thread-safe static of the
// manager's table): resolves the class id, installs the AutoRegisterFactory vtable, makes sure the
// factory manager's creator table (function-local static, guarded by the real guard DAT_1432542a8)
// is constructed, registers (id, &creator), installs the final vtable and atexit()s the dtor stub.
// VA 0x1400aea40, 247 bytes.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400aea40_DAT_143252a88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400aea40_DAT_143252a88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1800];
    unsigned long long unk1818;         // 1818
};
static_assert(sizeof(Struct_1400aea40_DAT_143252a88) == 0x1820, "Struct_1400aea40_DAT_143252a88 layout");
}
#pragma function(memset)
extern "C" {
unsigned int GetCombatThreatId();
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
extern const void* DAT_143254bb8;
extern int DAT_1432542a8;
extern char DAT_143252a88[];
extern const char DAT_1420b96b0[];
extern const char vtbl_141955eb8[];
extern const char vtbl_141955ef8[];
void dtor_1417a1240();
void dtor_1417a1c00();
int crt_atexit(void (*)());
}
extern "C" void sub_1400aea40() {
  {
    unsigned int id = GetCombatThreatId();
    DAT_143254bb8 = vtbl_141955eb8;
    if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard > _Init_thread_epoch) {
      _Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
      if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard == -1) {
        memset(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, 0, 0x1820);
        *(unsigned long long*)((Struct_1400aea40_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk04 = 0;
        ((Struct_1400aea40_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk0C = 0;
        *(const void**)&((Struct_1400aea40_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->entries = AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data;
        ((Struct_1400aea40_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk1818 = 0;
        crt_atexit(dtor_1417a1240);
        _Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
      }
    }
    void* creator = &DAT_143254bb8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254bb8 = vtbl_141955ef8;
  crt_atexit(dtor_1417a1c00);
}
