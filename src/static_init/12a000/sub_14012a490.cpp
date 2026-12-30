// name: CloneSubobjectChainAndInit  // src: GUESS (confidence: low) (clones a+0x38 via vfuncs into a1, sets a1+0x40, calls init, then releases and nulls source)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clones a/b sub-objects into *a1 via vfuncs, calls sub_1415e4910, then releases guards via vtbl+0x20.
#include <windows.h>

namespace {
// Struct_14012a490_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14012a490_a1 {
    unsigned char _pad_0[0x8];
    unsigned char functionStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* target;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a490_a1) == 0x48, "Struct_14012a490_a1 layout");
}

namespace {
// Struct_14012a490_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a490_a3 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a490_a3) == 0x40, "Struct_14012a490_a3 layout");
}

extern "C" void RegisterEventCallbackIfReady(unsigned a, long long* obj, unsigned b, long long c);  // 1415e4910

typedef void* (*CloneFn)(void*, void*);
typedef void (*ReleaseFn)(void*, bool);

namespace {
struct Frame {
    void* slot0;
    void* slot1;
    long long state;
    char v15[56];
    void* v16;
    char v17[56];
    void* v18;
};

struct ObjGuard {
    void* p;
    void* buf;
    ~ObjGuard() {
        if (p) {
            void** vt = *(void***)p;
            ((ReleaseFn)vt[4])(p, (char*)p != (char*)buf);
        }
    }
};
}

extern "C" unsigned* sub_14012a490(Struct_14012a490_a1* object /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, Struct_14012a490_a3* source /* src: GUESS (low) */, unsigned a4) {
    Frame f;
    f.v16 = nullptr;
    void** unk38 = (void**)source->target;
    void* clonedTarget = nullptr;
    if (unk38) {
        void** vt = (void**)*unk38;
        clonedTarget = ((CloneFn)vt[0])(unk38, f.v15);
        f.v16 = clonedTarget;
    }
    *(unsigned*)object = eventId;
    object->target = nullptr;
    if (clonedTarget) {
        void** vt = *(void***)clonedTarget;
        object->target = ((CloneFn)vt[0])(clonedTarget, (char*)object->functionStorage);
    }
    f.v18 = nullptr;
    void** vtable = *(void***)&object->target;
    if (vtable) {
        f.v18 = (*(CloneFn*)vtable[0])(vtable, f.v17);
    }
    {
        ObjGuard g{f.v16, f.v15};
        RegisterEventCallbackIfReady(*(unsigned*)object, (long long*)f.v17, a4, (long long)object);
    }
    char* c = (char*)source->target;
    if (c) {
        void** vt = *(void***)c;
        ((ReleaseFn)vt[4])(c, c != (char*)source);
    }
    source->target = nullptr;
    return (unsigned*)object;
}
