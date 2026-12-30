// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141480700  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
#include <windows.h>
extern "C" void bnet_DeleteObject_5d000();  // a code address (was DAT_14145d000, a zero data stub)
namespace {
struct Guard {
    void** p;
    Guard(void** q) : p(q) {}
    ~Guard() {}
};
}
extern "C" void** sub_141480700(void** self, void** source /* src: GUESS (medium) */) {
    Guard g(source);
    void* v = *source;
    *source = 0;
    *self = v;
    self[1] = (void*)(&bnet_DeleteObject_5d000);
    return self;
}
