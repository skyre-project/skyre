// name: GuardedTargetDispatch  // src: GUESS (confidence: low) (calls target vtable slots +0x58 and +0x90 under a lock guard from self's vtable; purpose unclear)
// sub_141087670: vtable-dispatch wrapper around a guarded object (a1+0x10 target, a1->vt[+0x140] guard object).

namespace {
// Struct_141087670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141087670_unk00 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141087670_unk00) == 0x148, "Struct_141087670_unk00 layout");
}

namespace {
// Struct_141087670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141087670_self {
    Struct_141087670_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* target;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141087670_self) == 0x18, "Struct_141087670_self layout");
}
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a) throw(...);  // 14104fcc0

namespace {
struct Guard {
    char* p;  // src: GUESS (medium)
    unsigned flag;  // src: GUESS (low)
    __forceinline Guard(char* obj /* src: GUESS (high) */) : p(obj), flag(0) {
        if (p) {
            char* q = *(char**)(p + 0x430);  // src: GUESS (medium)
            if (q) bhkWorld_LockForRead(q);
        }
    }
    ~Guard() {
        if (p) {
            char* q = *(char**)(p + 0x430);  // src: GUESS (medium)
            if (q) bhkWorld_UnlockForRead(q);
        }
    }
};
}

extern "C" void sub_141087670(Struct_141087670_self* self /* src: GUESS (medium) */, char* arg /* src: GUESS (low) */) throw(...) {
    char* target = (char*)self->target;  // src: GUESS (medium)
    if (target) {
        // Guard brackets the calls below; its ctor/dtor bracket the target's lock state.
        char* guardObj = (*(char* (**)(char*))(self->vtbl)->unk140)((char*)self);  // src: GUESS (medium)
        Guard g(guardObj);  // src: GUESS (low)
        (*(void (**)(char*))(*(char**)target + 0x58))(target);
        (*(void (**)(char*, char*, int))(*(char**)target + 0x90))(target, arg, 0);
    }
}
