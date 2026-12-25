// name: Main::~Main`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_140661a8c: [thunk] 8-byte this-adjustor to sub_140661e20
#include "types/Main.h"
struct Main;

extern "C" Main* Main_dtor_61e20(void* a1, char a2);  // 140661e20

extern "C" Main* sub_140661a8c(char* a1, char a2) {
    return Main_dtor_61e20(a1 - 8, a2);
}
