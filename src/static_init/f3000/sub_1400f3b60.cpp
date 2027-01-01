// name: StaticInitRegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b7180 as the callback)
#include "static_object.h"

extern "C" void sub_1417b7180();

extern "C" void sub_1400f3b60() {
    crt_atexit(sub_1417b7180);
}
