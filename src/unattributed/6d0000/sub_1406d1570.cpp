// name: GetActorBleedoutEventSource  // src: GUESS (confidence: medium) (Guarded static event source; Actor::CheckBleedout sends the actor to it when bleedout starts)
// sub_1406d1570: lazy thread-safe local-static accessor (Init-once guard DAT_143243cf8) for the table at DAT_143243ca0:
// three (A,B) member-ctor pairs, a qword + byte cleared, atexit(sub_141799900); returns &DAT_143243ca0.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143243cf8;
extern "C" char DAT_143243ca0[];
extern "C" char DAT_143243cb0[];
extern "C" char DAT_143243cb8[];
extern "C" char DAT_143243cc8[];
extern "C" char DAT_143243cd0[];
extern "C" char DAT_143243ce0[];
extern "C" long long DAT_143243ce8;
extern "C" char DAT_143243cf0;

extern "C" void BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void) /* src: GUESS (medium) */);  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" void sub_141799900(void);

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" char* sub_1406d1570(void) {
  // Init-once guard: the -1 state means the table has been constructed
  if (GetStaticTableInstance_guard > _Init_thread_epoch) {
    crt_Init_thread_header(&GetStaticTableInstance_guard);
    if (GetStaticTableInstance_guard == -1) {
      EHCALL(BSTArrayHeapAllocator_ctor(GetStaticTableInstance_static_data_2));
      EHCALL(BSTArrayBase_ctor(GetStaticTableInstance_static_BSTArrayBase));
      EHCALL(BSTArrayHeapAllocator_ctor(GetStaticTableInstance_static_BSTArrayHeapAllocator));
      EHCALL(BSTArrayBase_ctor(GetStaticTableInstance_static_BSTArrayBase_2));
      EHCALL(BSTArrayHeapAllocator_ctor(GetStaticTableInstance_static_BSTArrayHeapAllocator_2));
      EHCALL(BSTArrayBase_ctor(GetStaticTableInstance_static_BSTArrayBase_3));
      GetStaticTableInstance_static_qword = 0;
      GetStaticTableInstance_static_flag = 0;
      EHCALL(crt_atexit(sub_141799900));
      crt_Init_thread_footer(&GetStaticTableInstance_guard);
    }
  }
  return GetStaticTableInstance_static_data_2;
}
