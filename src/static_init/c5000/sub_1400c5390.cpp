// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143259868 from "Books")
#include "static_object.h"

extern "C" char DAT_143259868[];
extern "C" void sub_1417ae4e0();

extern "C" void sub_1400c5390() {
    static_object::String(DAT_143259868, "Books", sub_1417ae4e0);
}
