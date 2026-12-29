#include "global_names.h"
// name: FixedString_TopicInfo_Init  // src: EXE (constructs the BSFixedString at 1431e0a40 from "TopicInfo")
// sub_1400221c0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Constructs the named global at 0x1431e0a40 from the string "TopicInfo" (@ 0x141863480)
// via sub_140eb0f90, then atexit()s the destructor stub at 0x14174cfd0.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* name);
extern char g_1431e0a40[];
extern const char str_141863480[];   // "TopicInfo"
void dtor_14174cfd0();
int atexit(void (*)());
}
extern "C" void sub_1400221c0()
{
    try { BSFixedString_ctor_b0f90(g_1431e0a40, str_TopicInfo); } catch (...) { throw; }
    atexit(dtor_14174cfd0);
}
