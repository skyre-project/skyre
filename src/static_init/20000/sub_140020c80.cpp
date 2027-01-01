// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431e04b8 from "Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e04b8[];
extern "C" char DAT_1418172c4[];
extern "C" void sub_14174c420();

extern "C" void sub_140020c80() {
    static_object::String(DAT_1431e04b8, str_Keys, sub_14174c420);
}
