// name: bnet::SharedState::IsFinished  // src: GUESS (confidence: medium) (call bnet::SharedState::Lock_141387a70 for a (obj, cs) pair, return obj->vfunc[+0x30]() as bool, then leave cs->CS at +0x10 if non-null)
// sub_141387e90: call sub_141387a70 for a (obj, cs) pair, return obj->vfunc[+0x30]() as bool, then leave cs->CS at +0x10 if non-null.

namespace {
// Struct_141387e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387e90_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long sharedState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141387e90_a1) == 0x10, "Struct_141387e90_a1 layout");
}

namespace {
// Struct_141387e90_cs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387e90_cs {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387e90_cs) == 0x18, "Struct_141387e90_cs layout");
}
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" unsigned long long* bnet_SharedState_Lock_87a70(unsigned long long* source, unsigned long long* out);  // 141387a70

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141387e90(Struct_141387e90_a1* self /* src: GUESS (medium) */) {
    unsigned long long out[2];
    unsigned char r;
    bnet_SharedState_Lock_87a70(&self->sharedState, out);
    char* obj = (char*)out[0];
    if (obj)
        r = (*(unsigned char (**)(void*))(*(char**)obj + 0x30))(obj);
    else
        r = 0;
    Struct_141387e90_cs* cs = (Struct_141387e90_cs*)out[1];
    if (cs)
        ((void (*)(void*))bnet_CriticalSection_Unlock)(&cs->lock);
    return (unsigned int)(unsigned char)(r);
}
