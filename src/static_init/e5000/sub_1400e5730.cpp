// name: NiTArrayGlobal_AtExit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; atexit-registers sub_1417b1fd0, the NiTArray vftable/teardown for DAT_1420cf180)
#include "static_object.h"

extern "C" void sub_1417b1fd0();

extern "C" void sub_1400e5730() {
    crt_atexit(sub_1417b1fd0);
}
