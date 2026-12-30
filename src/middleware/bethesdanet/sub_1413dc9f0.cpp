// name: bnet::HttpTransport::FinishWithAnswer  // src: GUESS (confidence: medium) (builds a deferred-result record at a2 (value + bnet::DeleteObject_141309e30 thunk), releasing a temp guard object)
// sub_1413dc9f0: builds a deferred-result record at a2 (value + sub_141309e30 thunk), releasing a temp guard object.
#include <windows.h>

namespace {
// Struct_1413dc9f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dc9f0_a1 {
    unsigned char _pad_0[0x168];
    void* request;  // 168  src: GUESS (medium)
    unsigned char _pad_170[0x30];
    unsigned char lock[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413dc9f0_a1) == 0x1A8, "Struct_1413dc9f0_a1 layout");
}

extern "C" void bnet_HttpTimings_ScopedTimer_ctor(void*, void*, int);  // 14140bb60
extern "C" void ScopedCallTimer_dtor(void*);  // 14140bd80
extern "C" void bnet_HttpRequest_FinishWithAnswer_42db0(void*, void*, void*);  // 141342db0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

namespace {
struct Guard {
    char d[0x20];
    Guard(void* base) { bnet_HttpTimings_ScopedTimer_ctor(this, base, 2); }
    ~Guard() { ScopedCallTimer_dtor(this); }
};
struct Out {
    void* a;
    void (*b)(unsigned long long);
};
}

extern "C" long long* sub_1413dc9f0(Struct_1413dc9f0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* answer /* src: GUESS (medium) */) {
    Guard g((char*)&self->lock);
    Out o;
    bnet_HttpRequest_FinishWithAnswer_42db0(self->request, &o, answer);
    long long v = (long long)o.a;
    o.a = 0;
    out[0] = v;
    out[1] = (long long)(void*)bnet_DeleteObject_09e30;
    if (o.b)
        o.b(0);
    o.a = 0;
    return out;
}
