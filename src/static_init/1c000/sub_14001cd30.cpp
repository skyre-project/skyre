// name: SettingTArray_Init  // src: GUESS (confidence: medium) (array-constructs 8 elements via the SettingT ctor/dtor callees, then registers atexit)
// Static-initializer thunk: array-construct a global of 8 elements x 0x50 bytes with the EH vector-ctor iterator
// (element ctor sub_140329ad0, element dtor sub_140329ca0 for unwinding), then atexit(dtor).  No EH frame in the
// thunk itself (the iterator carries the unwind).  VA 0x14001cd30, 60 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void* arr, unsigned size, long long count, void (*ctor)(), void (*dtor)());  // 1415a7fc4: __ehvec_ctor
extern "C" void sub_140329ad0(); extern "C" void SettingT_ctor(); extern "C" void sub_14174a170();
extern "C" char DAT_1431df750[];

extern "C" void sub_14001cd30() {
  EHVectorConstructorIterator(g_SettingT, 0x50, 8, sub_140329ad0, SettingT_ctor);
  crt_atexit(sub_14174a170);
}
