// name: GRefCountBaseGC<323>::ReleaseInternal  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.626, 1 matched callees agree; declared void GRefCountBaseGC<323>::ReleaseInternal(void))
// sub_140cf6c80 -- release/retire step of a pooled, intrusively-linked node ("cache entry") with a
// packed state word at +0x10 (low 26 bits = use count 0x3ffffff, bit27 = busy/draining, bit26 =
// dead-pending, bits28-30 = state, bit31 = linked-in-owner-list). `owner` is *(self+8).
//   count != 0     -> mark "pending release" (state 3), and unless draining/linked hand it to
//                     the owner's queue sub_140cf3a20(owner, self); return.
//   count == 0     -> if busy: just set dead-pending. Else drain the owner's pending list
//                     (circular list head at owner+0x38; pops each node, relinks it to the owner,
//                     recurses sub_140cf6c80(node)) under the owner's 0x8000000 busy flag after
//                     calling self->vt[0](self, owner); (if owner already busy: vt[0](self,owner,0)
//                     just once); clears state bits, unlinks self from the owner list (via
//                     sub_140cf6f90 or direct pointer fix-up), then destroys it:
//                     self->vt[1](self) and heap->vt[0x60/8](heap = DAT_143275ae0, self).
#include "global_names.h"  // global names

namespace {
// Struct_140cf6c80_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf6c80_owner {
    unsigned char _pad_0[0x38];
    unsigned char listSentinel[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sentinelNext[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sentinelFlags[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sentinelPrev[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lastPtr[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf6c80_owner) == 0x60, "Struct_140cf6c80_owner layout");
}
extern "C" {
void GRefCountCollector_AddRoot(void* owner, void* node);
void GRefCountCollector_323_RemoveFromRoots(void* owner, void* node);
extern void** DAT_143275ae0;
}

#define U32(p) (*(unsigned*)(p))
#define I32(p) (*(int*)(p))
#define P(p) (*(char**)(p))
#define VT(obj, off) (*(void***)(obj))

typedef void (*Fn2)(void*, void*);
typedef void (*Fn3)(void*, void*, int);
typedef void (*Fn1)(void*);

extern "C" void sub_140cf6c80(char* self) {
    unsigned f = U32(self + 0x10);
    if ((f & 0x3ffffff) != 0)
        goto counted;
    if ((f >> 0x1b) & 1) {
        U32(self + 0x10) = f | 0x4000000;
        return;
    }
    Struct_140cf6c80_owner* owner = (Struct_140cf6c80_owner*)(P(self + 8));
    if (((*(unsigned int*)&owner->sentinelFlags >> 0x1b) & 1) == 0) {
        *(char**)&owner->lastPtr = (char*)&owner->listSentinel;
        char* head = P(self + 8) + 0x38;
        P(P(self + 8) + 0x50) = head;
        P(P(self + 8) + 0x40) = head;
        U32(P(self + 8) + 0x48) |= 0x8000000;
        (*(Fn3*)*(void**)self)(self, P(self + 8), 0);  // 0: release (retail: r8d = 0 on both ways)
        owner = (Struct_140cf6c80_owner*)(P(self + 8));
        while (*(char**)&owner->sentinelNext != (char*)&owner->listSentinel) {
            char* node = *(char**)&owner->sentinelNext;
            P(P(node + 0x18) + 8) = P(node + 8);
            P(P(node + 8) + 0x18) = P(node + 0x18);
            unsigned nf = U32(node + 0x10);
            P(node + 8) = 0;
            U32(node + 0x10) = nf & 0x77ffffff;
            I32(node + 0x18) = -1;
            P(node + 8) = P(self + 8);
            U32(node + 0x10) = nf & 0x73ffffff;
            P(P(self + 8) + 0x58) = P(P(self + 8) + 0x50);
            sub_140cf6c80(node);
            owner = (Struct_140cf6c80_owner*)(P(self + 8));
        }
        *(unsigned int*)&owner->sentinelFlags &= 0x77ffffff;
        *(char**)&owner->sentinelNext = 0;
        *(int*)&owner->sentinelPrev = -1;
    } else {
        (*(Fn3*)*(void**)self)(self, owner, 0);
    }
    unsigned g = U32(self + 0x10);
    unsigned h = g & 0x8fffffff;
    U32(self + 0x10) = h;
    unsigned char busy = (unsigned char)(h >> 0x1b) & 1;
    if ((int)g < 0) {
        if (busy == 0) {
            GRefCountCollector_323_RemoveFromRoots(P(self + 8), self);
            goto done;
        }
        P(P(self + 0x18) + 8) = P(self + 8);
    } else {
        if (busy == 0)
            goto done;
        P(P(self + 0x18) + 8) = P(self + 8);
    }
    P(P(self + 8) + 0x18) = P(self + 0x18);
    U32(self + 0x10) &= 0x77ffffff;
    P(self + 8) = 0;
    I32(self + 0x18) = -1;
done:
    (*(Fn1*)(*(char**)self + 8))(self);
    (*(Fn2*)((char*)*GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, self);
    return;
counted:
    if ((f & 0x70000000) == 0x30000000)
        return;
    f = (f & 0xbfffffff) | 0x30000000;
    U32(self + 0x10) = f;
    if ((f & 0x88000000) != 0)
        return;
    GRefCountCollector_AddRoot(P(self + 8), self);
}
