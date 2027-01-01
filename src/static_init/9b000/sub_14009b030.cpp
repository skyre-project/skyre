// name: FixedString_TimeSpan_Init  // src: EXE (constructs the BSFixedString at 143230348 from "TimeSpan")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230348[];
extern "C" void sub_1417946a0();

extern "C" void sub_14009b030() {
    static_object::StringNoexcept(TimeSpanSubTag, "TimeSpan", sub_1417946a0);
}
