// name: StaticInitializer_fc000  // src: GUESS (confidence: low) (sole action is tail-calling atexit with sub_1417bf330; a CRT .CRT$XCU initializer)
#include "static_object.h"

extern "C" void sub_1417bf330();

extern "C" void sub_1400fcfd0() {
    crt_atexit(sub_1417bf330);
}
