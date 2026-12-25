// name: BSScript__Internal__VirtualMachine::SetOverstressed  // src: COMMONLIB (vtable slot 0x6)
#include "types/BSScript__Internal__VirtualMachine.h"

extern "C" void sub_1414b0a20(BSScript__Internal__VirtualMachine* self, unsigned char b) {
    *(unsigned char*)&self->overstressed = b;
}
