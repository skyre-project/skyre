// name: bnet::FixedVector<bnet::OwnedPointer>::Destroy  // src: GUESS (confidence: medium) (Releases/zeroes the owned callback+arg slots of a heap object (bnet::FixedVector<>::Destroy))
// Releases/zeroes the owned callback+arg slots of a heap object (sub_141432350).
#include "global_names.h"  // global names

namespace {
// Struct_141432350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141432350_self {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    void* count;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x50];
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char _pad_88[0x808];
    void* unk890;                       // 890
    void* unk898;                       // 898
    void* unk8A0;                       // 8A0
    unsigned char _pad_8A8[0x28];
    void* unk8D0;                       // 8D0
    void* unk8D8;                       // 8D8
    void* unk8E0;                       // 8E0
    unsigned char _pad_8E8[0x30];
    void* firstResource;                       // 918  src: GUESS (low)
    unsigned char firstDeleter[0x10];         // 920  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* secondResource;                       // 930  src: GUESS (low)
    unsigned char secondDeleter[0x8];          // 938  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141432350_self) == 0x940, "Struct_141432350_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
__forceinline void guarded_release(void* x) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(x);
}
}

extern "C" void sub_141432350(Struct_141432350_self* self) {
    void (*f)(void*);

    f = *(void (**)(void*))(&self->secondDeleter);
    if (f)
        f(self->secondResource);
    self->secondResource = nullptr;

    f = *(void (**)(void*))(&self->firstDeleter);
    if (f)
        f(self->firstResource);
    self->firstResource = nullptr;

    void* v = self->unk8D0;
    if (v) {
        guarded_release(v);
        self->unk8D0 = nullptr;
        self->unk8D8 = nullptr;
        self->unk8E0 = nullptr;
    }

    v = self->unk890;
    if (v) {
        guarded_release(v);
        self->unk890 = nullptr;
        self->unk898 = nullptr;
        self->unk8A0 = nullptr;
    }

    v = self->unk70;
    if (v) {
        guarded_release(v);
        self->unk70 = nullptr;
        self->unk78 = nullptr;
        self->unk80 = nullptr;
    }

    v = self->heapBegin;
    if (v != self->heapEnd)
        self->heapEnd = v;
    self->count = nullptr;
    if (v) {
        guarded_release(v);
        self->heapBegin = nullptr;
        self->heapEnd = nullptr;
        self->heapCapacity = nullptr;
    }
}
