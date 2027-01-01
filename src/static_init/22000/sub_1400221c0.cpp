// name: FixedString_TopicInfo_Init  // src: EXE (constructs the BSFixedString at 1431e0a40 from "TopicInfo")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char g_1431e0a40[];
extern "C" const char str_141863480[];
extern "C" void sub_14174cfd0();

extern "C" void sub_1400221c0() {
    static_object::StringNoexcept(g_1431e0a40, str_TopicInfo, sub_14174cfd0);
}
