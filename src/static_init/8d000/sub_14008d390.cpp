// name: InitStaticObjects_8d390  // src: GUESS (confidence: medium) (calls two file-scope object constructors in sequence, then registers one atexit destructor; compiler)
#include "static_object.h"

extern "C" char DAT_143204180[];
extern "C" void sub_14178f9d0();

extern "C" void sub_14008d390() {
    static_object::Array(DAT_143204180, sub_14178f9d0);
}
