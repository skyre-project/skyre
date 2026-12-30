// name: GFxMovieRoot::ActionEntry::`scalar deleting destructor'  // src: GUESS (confidence: medium) (destroys the arguments, drops the function, session and action buffer and by the flags frees the entry)
// sub_140d40980: teardown of two refcounted members at +0x30/+0x38, clears slots, optional virtual/free dispatch on a2 flags; returns this.
#include "types/Struct_140d42df0.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d40980.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d40980_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d40980_self {
    unsigned char _pad_0[0x50];
    unsigned char argArray[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d40980_self) == 0x58, "Struct_140d40980_self layout");
}

namespace {
// Struct_140d40980_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d40980_q {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d40980_q) == 0x18, "Struct_140d40980_q layout");
}
extern "C" void GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Struct_140d40980* sub_140d40980(Struct_140d40980* self, char flags /* src: GUESS (medium) */) {
    GArray_GASValue_2_GArrayDefaultPolicy_dtor(((Struct_140d40980_self*)self)->argArray);
    unsigned char ownFlags = self->weakRefFlags;
    if ((ownFlags & 2) == 0) {
        Struct_140d42df0* p = (Struct_140d42df0*)self->function;
        if (p) {
            unsigned int v = p->refCount;
            if ((v & 0x3ffffff) != 0) {
                p->refCount = v - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                ownFlags = self->weakRefFlags;
            }
        }
    }
    self->function = 0;
    if ((ownFlags & 1) == 0) {
        Struct_140d40980_q* q = (Struct_140d40980_q*)self->localFrame;
        if (q) {
            unsigned int w = q->refCount;
            if ((w & 0x3ffffff) != 0) {
                q->refCount = w - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    self->localFrame = 0;
    char* r = (char*)self->actionBuffer;
    if (r)
        GRefCountNTSImpl_Release(r);
    char* s = (char*)self->character;
    if (s)
        GRefCountNTSImpl_Release(s);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x70);
    }
    return self;
}
