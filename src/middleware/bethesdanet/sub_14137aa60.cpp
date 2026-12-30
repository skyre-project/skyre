// name: bnet::HttpRequest::FinishWithAnswer_14137aa60  // src: GUESS (confidence: medium) (builds a 16-byte {value, fn} result via bnet::HttpRequest::FinishWithAnswer under a scoped sub-object)
// sub_14137aa60: builds a 16-byte {value, fn} result via sub_141374c20 under a scoped sub-object, stores it into *a2 with sub_141309e30 as the second slot, and returns a2.

namespace {
// Struct_14137aa60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137aa60_a1 {
    unsigned char _pad_0[0x168];
    void* request;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_14137aa60_a1) == 0x170, "Struct_14137aa60_a1 layout");
}
extern "C" void bnet_HttpTimings_ScopedTimer_ctor(void* self, void* p, int n);  // 14140bb60
extern "C" void ScopedCallTimer_dtor(void* self);  // 14140bd80
extern "C" void bnet_HttpRequest_FinishWithAnswer_74c20(void* obj, void* out, void* arg);  // 141374c20
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

namespace {
struct Ret {
    long long v;
    void (*fn)(long long);
};
struct Scope {
    char buf[32];
    explicit Scope(char* self) { bnet_HttpTimings_ScopedTimer_ctor(buf, self + 0x1a8, 2); }
    ~Scope() { ScopedCallTimer_dtor(buf); }
};
}

extern "C" long long* sub_14137aa60(Struct_14137aa60_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* answer /* src: GUESS (medium) */) {
    Scope s(((char*)self));
    Ret r;
    bnet_HttpRequest_FinishWithAnswer_74c20(self->request, &r, answer);
    long long v = r.v;
    r.v = 0;
    *out = v;
    out[1] = (long long)bnet_DeleteObject_09e30;
    if (r.fn) r.fn(0);
    r.v = 0;
    return out;
}
