// name: GHashsetNodeEntry<GHashNode<GASString,GASFunctionRef>>::GHashsetNodeEntry  // src: GUESS (confidence: high) (copies chain index, name string and function reference; hash table add moves entries with it)
// Copy-initialises a {ptr,ptr,ref,flag} record from a source record; refcounts; conditionally calls sub_140d17890.
#include "types/GFxValueTaggedSlot.h"

namespace {
// Struct_140d1c150_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c150_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c150_p) == 0x18, "Struct_140d1c150_p layout");
}

namespace {
// Struct_140d1c150_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c150_q {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c150_q) == 0x18, "Struct_140d1c150_q layout");
}

namespace {
// Struct_140d1c150_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c150_d {
    unsigned long long unk00;           // 00
    void* name;                        // 08  src: GUESS (low)
    unsigned char functionRef[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char functionFlags;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d1c150_d) == 0x28, "Struct_140d1c150_d layout");
}

namespace {
// Struct_140d1c150_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c150_s {
    unsigned long long unk00;           // 00
    void* name;                        // 08  src: GUESS (low)
    void* function;                        // 10  src: GUESS (medium)
    void* localFrame;                        // 18  src: GUESS (medium)
    unsigned char functionFlags;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d1c150_s) == 0x28, "Struct_140d1c150_s layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890

extern "C" void* sub_140d1c150(Struct_140d1c150_d* dstSlot /* src: GUESS (medium) */, Struct_140d1c150_s* srcSlot /* src: GUESS (medium) */) {
    Struct_140d1c150_d* d = dstSlot;
    Struct_140d1c150_s* s = srcSlot;
    d->unk00 = s->unk00;
    Struct_140d1c150_p* p = (Struct_140d1c150_p*)s->name;
    d->name = p;
    GFxValueTaggedSlot* v = (GFxValueTaggedSlot*)&d->functionRef;
    ++p->refCount;
    d->functionFlags = 0;
    Struct_140d1c150_q* q = (Struct_140d1c150_q*)s->function;
    *(char**)&v->objectInterface = (char*)q;
    if (q)
        q->refCount = (q->refCount + 1) & 0x8fffffffu;
    *(char**)&v->value = 0;
    if (s->localFrame)
        GASFunctionRefBase_SetLocalFrame(v, (char*)s->localFrame, s->functionFlags & 1);
    return dstSlot;
}
