// name: FixedString_UISkillNewShoutLearned_Init  // src: EXE (constructs the BSFixedString at 143256778 from "UISkillNewShoutLearned")
// sub_1400b8460 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6a40(void);
extern "C" char DAT_143256778[];

extern "C" void sub_1400b8460(void) {
  BSFixedString_ctor_b0f90(DAT_143256778, "UISkillNewShoutLearned");
  atexit((void(*)(void))dtor_1417a6a40);
}
