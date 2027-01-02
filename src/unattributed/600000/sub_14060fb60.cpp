// name: ReleaseOwnedObject  // src: GUESS (confidence: low) (clears member at +0x38 after virtual call passing a self-ownership flag)
// sub_14060fb60: if (this->+0x38) { vcall[+0x20](obj, obj != this); this->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_14060fb60(std__function* self) {
    char* obj = (char*)self->impl;
    if (obj) {
        bool f = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        self->impl = 0;
    }
}
