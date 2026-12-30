// name: bnet::Telemetry::MakeEventCallback  // src: GUESS (confidence: medium) (Builds a 220-qword temp via bnet::detail::CallbackImpl<>::CallbackImpl, runs bnet_std::Functional::Functional into a holder, moves the result into *a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 220-qword temp via sub_1412f52b0, runs sub_1412f4f00 into a holder, moves the result into *a2, runs the holder deleter.
#include <windows.h>

namespace {
// Struct_1412f5d90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f5d90_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f5d90_a1) == 0x10, "Struct_1412f5d90_a1 layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Callback_dtor_8b440(void* p);  // 14128b440
extern "C" void bnet_detail_CallbackImpl_1_EventResponse_HttpResponseInfo_ctor(void* dst, void* src);  // 1412f52b0
extern "C" void* bnet_std_Functional_ctor_f4f00(void* holder, void* tmp, void* buffer, unsigned long long room);  // 1412f4f00

namespace {
struct Arr220 {
    unsigned long long d[220];
    ~Arr220() { bnet_Callback_dtor_8b440(this); }
};
struct Hold {
    unsigned long long* p;
    void (*del)(unsigned long long*);
};
}

extern "C" unsigned long long* sub_1412f5d90(Struct_1412f5d90_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Hold h;
    h.p = out;
    Arr220 array;
    bnet_detail_CallbackImpl_1_EventResponse_HttpResponseInfo_ctor(&array, &self->callback);
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_f4f00(&h, &array, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (h.del)
        h.del(h.p);
    h.p = nullptr;
    return out;
}
