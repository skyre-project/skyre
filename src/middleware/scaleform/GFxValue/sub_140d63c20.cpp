// name: GFxSprite::OnEventLoad  // src: GUESS (confidence: medium) (sends the load event (0x1000002) to the event function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d63c20: builds a {0x1000002, 0xFF000000, 0} record on the stack and tail-dispatches vtable slot +0x100 on the object.
#include <windows.h>

namespace {
struct Rec {
    long long a;
    unsigned int b;
    short c;
};

}  // namespace
extern "C" long long sub_140d63c20(void* self) {
    Rec r;
    void* obj = self;
    long long vtableAddress = *(long long*)obj;
    r.a = 0x1000002;
    r.b = 0xFF000000;
    r.c = 0;
    return (*(long long (**)(void*, void*))(vtableAddress + 0x100))(obj, &r);
}
