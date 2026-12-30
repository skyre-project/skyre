// name: `dynamic initializer for 'FindAttackLocationFailedTimeStampKey''  // src: LE_MAP (??__EFindAttackLocationFailedTimeStampKey@@YAXXZ, matched by unique string "FindAttackLocationFailedTimeStamp")
// Static-initializer thunk (named-timer form): constructs the named global DAT_1420b9e98 in place,
// then under the allocation-tag scope (TLS+0x768 = 0x74) registers the shared static (function-local
// static of the manager, guarded by the real guard DAT_1432543a0, inline thread-safe init) and
// atexit()s the dtor stub.  VA 0x1400af0f0, 259 bytes.
#include "global_names.h"  // global names

namespace {
// Struct_1400af0f0_DAT_143254340: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400af0f0_DAT_143254340 {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int freeIndex;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0xC];
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_1400af0f0_DAT_143254340) == 0x60, "Struct_1400af0f0_DAT_143254340 layout");
}
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const char* name);
void CombatBlackboardKey_ctor_108f0(void* self, const void* vt);
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
extern char DAT_1420b9e98[];
extern char str_14195b6b0[];
extern int DAT_1432543a0;
extern char DAT_143254340[];
extern const char DAT_1420b96e4[];
extern const char DAT_1420b96e8[];
extern const char vtbl_1420b9e90[];
void dtor_1417a12e0();
void dtor_1417a2180();
int crt_atexit(void (*)());
extern unsigned int _tls_index;
}
extern "C" __declspec(thread) unsigned int tls_memContext;
struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_memContext) { tls_memContext = 0x74; }
  ~TagScope() { tls_memContext = saved; }
};
extern "C" void sub_1400af0f0() {
  try { BSFixedString_ctor_b0f90(DAT_1420b9e98, str_FindAttackLocationFailedTimeStamp); } catch (...) { throw; }
  {
    TagScope tg;
    if (CombatBlackboardKey_ctor_f3270_guard > _Init_thread_epoch) {
      _Init_thread_header(&CombatBlackboardKey_ctor_f3270_guard);
      if (CombatBlackboardKey_ctor_f3270_guard == -1) {
        *(unsigned long long*)((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->capacity = 0;
        ((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->freeIndex = 0;
        *(const void**)&((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->sentinel = CombatBlackboardKey_ctor_f3270_static_data_2;
        ((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->entries = 0;
        *(unsigned long long*)((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->unk3C = 0;
        ((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->unk44 = 0;
        *(const void**)&((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->unk48 = CombatBlackboardKey_ctor_f3270_static_data;
        ((Struct_1400af0f0_DAT_143254340*)g_CombatBlackboardKey)->unk58 = 0;
        crt_atexit(dtor_1417a12e0);
        _Init_thread_footer(&CombatBlackboardKey_ctor_f3270_guard);
      }
    }
    CombatBlackboardKey_ctor_108f0(g_CombatBlackboardKey, vtbl_1420b9e90);
  }
  crt_atexit(dtor_1417a2180);
}
