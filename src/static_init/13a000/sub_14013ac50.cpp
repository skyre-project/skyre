// name: std::basic_stringstream_char::~basic_stringstream_deleting  // src: GUESS (confidence: medium) (deleting dtor fixes vbase offset, runs basic_iostream/basic_ios dtors, frees 0xF8 bytes if flag set)
// Deleting-dtor thunk for basic_stringstream (virtual-base fixup, dtor chain, optional sized free).
#include "global_names.h"  // global names

namespace {
// Struct_14013ac50_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013ac50_vt {
    unsigned char _pad_0[0x4];
    int baseOffset;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013ac50_vt) == 0x8, "Struct_14013ac50_vt layout");
}
extern "C" char DAT_1418406d8[];
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417c8670[];   // MSVCP140.dll ??1?$basic_iostream@DU?$char_traits@D@std@@@std@@UEAA@XZ
typedef void (*sub_10000000000000139_fn)(char* p);
#define sub_10000000000000139 ((sub_10000000000000139_fn)*(void**)DAT_1417c8670)
extern "C" char DAT_1417c8620[];   // MSVCP140.dll ??1?$basic_ios@DU?$char_traits@D@std@@@std@@UEAA@XZ
typedef void (*sub_1000000000000012f_fn)(char* p);
#define sub_1000000000000012f ((sub_1000000000000012f_fn)*(void**)import_1_basic_ios_DU_char_traits_D_std_std_UEAA_XZ)

extern "C" char* sub_14013ac50(char* ioBase /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
  char* obj = ioBase - 0x98;
  long long d = (long long)*(int*)(*(char**)obj + 4);
  *(void**)(obj + d) = (void*)std_basic_stringstream_char_std_char_traits_char_std_allocator_char_vftable_98;
  Struct_14013ac50_vt* vt = (Struct_14013ac50_vt*)*(char**)obj;
  long long d2 = (long long)vt->baseOffset;
  *(int*)(ioBase + d2 - 0x9c) = (int)(d2 - 0x98);
  std_basic_stringbuf_char_dtor(ioBase - 0x80);
  sub_10000000000000139(ioBase - 0x78);
  sub_1000000000000012f(ioBase);
  if ((freeFlag & 1) != 0)
    operator_delete_sized(obj, 0xf8);
  return obj;
}
