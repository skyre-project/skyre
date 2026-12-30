// name: GHashsetNodeEntry<GHashNode<GASString,GASFunctionRef>>::GHashsetNodeEntry  // src: GUESS (confidence: high) (copies chain index, name string and function reference; hash table add moves entries with it)
// Copy-initialises a {ptr,ptr,ref,flag} record from a source record; refcounts; conditionally calls sub_140d17890.
#include "types/GFxValueTaggedSlot.h"

namespace {
// Struct_140d1c150_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c150_p {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c150_p) == 0x18, "Struct_140d1c150_p layout");
}

namespace {
// Struct_140d1c150_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c150_q {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c150_q) == 0x18, "Struct_140d1c150_q layout");
}

namespace {
// Struct_140d1c150_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c150_d {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d1c150_d) == 0x28, "Struct_140d1c150_d layout");
}

namespace {
// Struct_140d1c150_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c150_s {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d1c150_s) == 0x28, "Struct_140d1c150_s layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890

extern "C" void* sub_140d1c150(Struct_140d1c150_d* dstSlot /* src: GUESS (medium) */, Struct_140d1c150_s* srcSlot /* src: GUESS (medium) */) {
    Struct_140d1c150_d* d = dstSlot;
    Struct_140d1c150_s* s = srcSlot;
    d->unk00 = s->unk00;
    Struct_140d1c150_p* p = (Struct_140d1c150_p*)s->unk08;
    d->unk08 = p;
    GFxValueTaggedSlot* v = (GFxValueTaggedSlot*)&d->unk10;
    ++p->unk10;
    d->unk20 = 0;
    Struct_140d1c150_q* q = (Struct_140d1c150_q*)s->unk10;
    *(char**)&v->objectInterface = (char*)q;
    if (q)
        q->unk10 = (q->unk10 + 1) & 0x8fffffffu;
    *(char**)&v->value = 0;
    if (s->unk18)
        GASFunctionRefBase_SetLocalFrame(v, (char*)s->unk18, s->unk20 & 1);
    return dstSlot;
}
