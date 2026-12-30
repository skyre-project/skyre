// name: StaticInit_InitBSStringFromGlobal  // src: GUESS (confidence: low) (zeroes a BSStr header, assigns global DAT_141b58020 via sub_14010d710, returns its argument)
// sub_14010c360: zero-init BSStr header at a1, assign from &DAT_141b58020, return a1.
#include "global_names.h"  // global names
struct BSStr { void* p; unsigned n; };
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_14010c360(void* textBuffer /* src: GUESS (medium) */) {
  BSStr* s = (BSStr*)textBuffer;
  try {
    s->p = 0;
    s->n = 0;
    BSString_Set_0d710(s, str_Empty_19, 0);
  } catch (...) {
    throw;
  }
  return textBuffer;
}
