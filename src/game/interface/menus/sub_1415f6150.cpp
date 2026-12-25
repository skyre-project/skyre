// name: MessageBoxMenu::~MessageBoxMenu  // src: GUESS (confidence: low) (frees two owned members then base teardown, tail-calls menu-unregister with "UIMenuOK")
// sub_1415f6150: UI menu teardown helper that tail-calls sub_1415c1cc0(3, "UIMenuOK").
#include "types/LoadOrder.h"
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void sub_1415c1cc0(unsigned int code, const void* a2, void* a3, void* a4);
extern "C" void sub_1415e5a00(void* p, unsigned char zero);
extern "C" void sub_1415f88c0(LoadOrder* p);
extern "C" unsigned long long sub_1415ee420(const void* p, int n, long long a3, char a4);

extern "C" void sub_1415f6150(LoadOrder* self /* src: GUESS (medium) */) {
    sub_1415e5a00(self->unk58, 0);
    sub_1415f88c0(self);
    sub_1415ee420(self->unk60, 8, 0, 0);
    return ((void (*)(unsigned, void*))sub_1415c1cc0)(3u, "UIMenuOK");
}
