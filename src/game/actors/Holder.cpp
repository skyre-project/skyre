// Holder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Holder.h
#include "mem_context.h"
#include "types/Holder.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1431e0b70;
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct RefMember {
    RefObj* p;
    __forceinline void Clear() {
        RefObj* o = p;
        if (o) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
    __forceinline ~RefMember() {
        RefObj* o = p;
        if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) {
            ((NiRefObject*)o)->DeleteThis();
        }
    }
};

struct SingletonBase {
    ~SingletonBase() {
        ViewCaster_pInstance = nullptr;
    }
};

struct Holder_140409f20 : SingletonBase {
    char pad00[0x28];
    RefMember ref28;

    __forceinline ~Holder_140409f20() {
        AutoMemContext tag(MC_HAVOK_PHANTOM);
        ref28.Clear();
    }
};
}

// sub_140409f20  name: Holder::~Holder  // src: GUESS (confidence: medium) (wrapper invokes Holder's destructor, which nulls the singleton and releases a refcounted member)
// sub_140409f20: singleton holder destructor with TLS alloc tag 0x34
void Holder::Destruct_140409f20() {
    SKD_FN(140409f20);
    Holder_140409f20* self /* src: GUESS (high) */ = (Holder_140409f20*)this;
    self->Holder_140409f20::~Holder_140409f20();
}
