// name: bnet::Telemetry::EventOperation::CreateCallback  // src: GUESS (confidence: low) (copies the operation into a new callable)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_14130e150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e150_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char operation[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130e150_a1) == 0x18, "Struct_14130e150_a1 layout");
}
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Operation_Operation_Copy(void* out, void* in);  // 14130c790
extern "C" void* bnet_std_Functional_ctor_0b9e0(void* out, void* key, void* buffer, unsigned long long room);  // 14130b9e0

namespace {
struct Owned {
    void* obj;
    void (*del)(void*);
};
struct Pack6 {
    void* d[6];
    ~Pack6() { bnet_Operation_dtor_03f90(d); }
};
}

extern "C" void** sub_14130e150(Struct_14130e150_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    unsigned long long unk08 = self->unk08;
    Pack6 pack;
    bnet_Operation_Operation_Copy(pack.d, &self->operation);
    Owned o;
    void** functional = (void**)bnet_std_Functional_ctor_0b9e0(&o, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (o.del)
        o.del(o.obj);
    o.obj = 0;
    return out;
}
