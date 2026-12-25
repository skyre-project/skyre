// Shared by the AutoRegisterCreator<T, BSTCreateFactoryManager<uint,Base,8>> static-init thunks.
// The manager's creator hash table is a function-local (thread-safe) static shared by all instantiations of
// the same base; it lives at a retail global with its own guard (see STATIC_CREATOR_TABLE).
// Build: -EHsc -Ot (extern "C" callees are nothrow under /EHsc; the table-register fn is `throw(...)` so only
// that call carries an EH region -> the retail layout: nop after it, none after the table's atexit).
#pragma once
#include <string.h>
#pragma function(memset)
extern "C" unsigned int _tls_index;
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSCRC32_GenerateCRC_e2240(int* id, const char* name, int flag);  // 140ce2240
extern "C" __declspec(thread) int boot_tls2a08;   // CRT _Init_thread_epoch
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer

// Creator hash table (0xe0 bytes) at retail's global TBL (guard GUARD = TBL+0xe0): the manager's thread-safe
// function-local static, inlined into every registrar and into the manager getter. `VT` = its sentinel pointer,
// `DTOR` = atexit target. It must be retail's own object: the getter (e.g. sub_14032ac90) and the loaders read it
// through the global, so a private `static` copy left the real table empty (no BGSSoundDescriptor created).
struct CreatorTable {                   // the table and its lock; src: SHAPE
    unsigned unk00;                     // 00
    unsigned capacity;                  // 04
    unsigned free;                      // 08
    unsigned lastFree;                  // 0C
    const void* sentinel;               // 10
    unsigned char _pad_18[0xC0];
    unsigned long long lock;            // D8
};
#define STATIC_CREATOR_TABLE(GETTER, TBL, GUARD, VT, DTOR)                   \
  extern "C" void DTOR();  extern "C" const char VT[];                    \
  extern "C" char TBL[];  extern "C" int GUARD;                           \
  inline void* GETTER() {                                                 \
    if (GUARD > boot_tls2a08) {                                           \
      crt_Init_thread_header(&GUARD);                                              \
      if (GUARD == -1) {                                                  \
        memset(TBL, 0, 0xe0);                                             \
        *(unsigned long long*)&((CreatorTable*)TBL)->capacity = 0;                              \
        ((CreatorTable*)TBL)->lastFree = 0;                                  \
        ((CreatorTable*)TBL)->sentinel = VT;                                 \
        ((CreatorTable*)TBL)->lock = 0;                           \
        crt_atexit(DTOR);                                              \
        crt_Init_thread_footer(&GUARD);                                            \
      }                                                                   \
    }                                                                     \
    return TBL;                                                           \
  }

// Registration thunk body: id lookup, factory vftable, register (id,&creator) in the table, final vftable.
// The address-taken locals are scoped in a block so the final atexit stays a tail call.
#define STATIC_CREATOR(VA, TBL, TBLFN, IDVAR, OBJ, NAME, VT1, VT2, DTOR)    \
  extern "C" int IDVAR; extern "C" const void* OBJ;                       \
  extern "C" const char NAME[]; extern "C" const char VT1[]; extern "C" const char VT2[]; \
  extern "C" void DTOR();                                                 \
  extern "C" void TBLFN(void* table, int* id, void** creator, void* out) throw(...); \
  extern "C" void sub_##VA() {                                            \
    if (IDVAR == 0) BSCRC32_GenerateCRC_e2240(&IDVAR, NAME, 0);                       \
    {                                                                     \
      char out[8];                                                        \
      int id = IDVAR;                                                     \
      OBJ = VT1;                                                          \
      void* table = TBL();                                               \
      void* creator = &OBJ;                                               \
      try { TBLFN(table, &id, &creator, out); } catch (...) { throw; }    \
    }                                                                     \
    OBJ = VT2;                                                            \
    crt_atexit(DTOR);                                                  \
  }
