// BIPOBJECT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BIPOBJECT.h
#include "types/BIPOBJECT.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSResourceEntry.h"
#include "types/Struct_140218000.h"
#include <intrin.h>
#include "types/BSTObjectArena.h"
namespace {
// Struct_1402178d0_refAt20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402178d0_refAt20 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402178d0_refAt20) == 0x10, "Struct_1402178d0_refAt20 layout");
}
namespace {
// Struct_1402178d0_refAt60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402178d0_refAt60 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402178d0_refAt60) == 0xC, "Struct_1402178d0_refAt60 layout");
}
namespace {
// Struct_1402178d0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402178d0_block {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_1402178d0_block) == 0x88, "Struct_1402178d0_block layout");
}
namespace {
// Struct_1402178d0_deque: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402178d0_deque {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1402178d0_deque) == 0x38, "Struct_1402178d0_deque layout");
}
namespace {
// Struct_1402178d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BIPOBJECT at the same offsets
struct Struct_1402178d0_self {
    unsigned long long item;           // 00
    unsigned long long addon;           // 08
    unsigned long long part;           // 10
    unsigned long long skinTexture;           // 18
    void* partClone;                        // 20
    unsigned char handleList[0x38];          // 28
    void* weaponManager;                        // 60
    unsigned char skinned;                // 68
    unsigned char _pad_69[0x7];
    void* partHandle;  // 70
};
static_assert(sizeof(Struct_1402178d0_self) == 0x78, "Struct_1402178d0_self layout");
}
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0
namespace {
// Struct_140217a50_newAux: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217a50_newAux {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140217a50_newAux) == 0xC, "Struct_140217a50_newAux layout");
}
namespace {
// Struct_140217a50_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217a50_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140217a50_newRef) == 0xC, "Struct_140217a50_newRef layout");
}
namespace {
// Struct_140217a50_oldAux: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217a50_oldAux {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140217a50_oldAux) == 0x10, "Struct_140217a50_oldAux layout");
}
namespace {
// Struct_140217a50_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217a50_oldRef {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140217a50_oldRef) == 0x10, "Struct_140217a50_oldRef layout");
}
namespace {
// Struct_140217a50_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140217a50_dst {
    unsigned char _pad_0[0x8];
    long long addon;  // +08  src: GUESS (medium)
    long long part;  // +10  src: GUESS (medium)
    long long skinTexture;  // +18  src: GUESS (medium)
    long long partClone;  // +20  src: GUESS (medium)
    unsigned char _pad_28[0x38];
    long long weaponManager;  // +60  src: GUESS (medium)
    char isSkinned;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
    long long partHandle;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140217a50_dst) == 0x78, "Struct_140217a50_dst layout");
}
extern "C" void sub_14021e5e0(void*, void*);
namespace {
// Struct_14021f110_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f110_src {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14021f110_src) == 0x8, "Struct_14021f110_src layout");
}
extern "C" void** BlockPool_AllocateSlot(BSTObjectArena*);

// sub_1402178d0  name: BIPOBJECT::Clear  // src: FO4_PDB (?Clear@BIPOBJECT@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.5)
// sub_1402178d0: reset/teardown of a state block -- zero the first four qwords, drop the ref-counted pointers at +0x20
// (vfunc +8 on last ref) and +0x60 (vfunc +0 with flag 1 on last ref), clear the flag at +0x68, release the pooled node
// at +0x70, then drain the chunked deque embedded at +0x28 (releasing every queued pooled node, freeing its blocks).
void BIPOBJECT::Clear() {
    SKD_FN(1402178d0);
    Struct_1402178d0_self* self /* src: GUESS (high) */ = (Struct_1402178d0_self*)this;
    self->item = 0;
    self->addon = 0;
    self->part = 0;
    self->skinTexture = 0;

    // +0x20: refcounted object, released via vfunc +8 when the count hits zero
    Struct_1402178d0_refAt20* refAt20 = (Struct_1402178d0_refAt20*)self->partClone;  // src: GUESS (medium)
    if (refAt20) {
        self->partClone = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refAt20->refCount, -1) == 1)
            ((NiRefObject*)refAt20)->DeleteThis();
    }
    // +0x60: refcounted object, released via vfunc +0 with flag 1 when the count hits zero
    Struct_1402178d0_refAt60* refAt60 = (Struct_1402178d0_refAt60*)self->weaponManager;  // src: GUESS (medium)
    if (refAt60) {
        self->weaponManager = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refAt60->refCount, -1) == 1)
            ((PolymorphicObject*)refAt60)->DeletingDtor(1);
    }
    self->skinned = 0;
    BSResourceEntry* pooledNodeAt70 = (BSResourceEntry*)self->partHandle;  // src: GUESS (medium)
    if (pooledNodeAt70) {
        self->partHandle = 0;
        BSModelDB_ReleaseEntry(pooledNodeAt70);
    }

    // embedded chunked deque at +0x28
    BSTObjectArena* deque = (BSTObjectArena*)&self->handleList;  // src: GUESS (medium)
    Struct_140218000* cursor;  // src: GUESS (low)
    if ((*(uint32_t*)&deque->size) != 0) {
        do {
            BSModelDB_ReleaseEntry(*(char**)(*(Struct_140218000**)&deque->currentHeadPos));
            Struct_140218000* block = (*(Struct_140218000**)&deque->head);  // src: GUESS (medium)
            *(char**)&(*(Struct_140218000**)&deque->currentHeadPos) += 8;
            if ((unsigned long long)(*(Struct_140218000**)&deque->currentHeadPos) < (unsigned long long)&*(void**)&block->nextPage) {
                cursor = block;
            } else {
                cursor = block->nextPage;
                Struct_140218000* newBlockCursor;  // src: GUESS (low)
                // last block of the deque: reset the map to the empty state
                if ((char*)block == (char*)(*(void**)&deque->current)) {
                    (*(void**)&deque->currentAddPos) = 0;
                    newBlockCursor = 0;
                    deque->tail = deque;
                    (*(void**)&deque->current) = 0;
                } else {
                    newBlockCursor = block->nextPage;
                }
                (*(Struct_140218000**)&deque->currentHeadPos) = newBlockCursor;
                Free_e3eb0(deque, block);
                (*(Struct_140218000**)&deque->head) = cursor;
            }
        } while (--(*(uint32_t*)&deque->size) != 0);
    } else {
        cursor = (*(Struct_140218000**)&deque->head);
    }
    if (cursor) {
        do {
            Struct_140218000* nextBlock = cursor->nextPage;  // src: GUESS (medium)
            Struct_140218000* newBlockCursor2;  // src: GUESS (low)
            // last block of the deque: reset the map to the empty state
            if ((char*)cursor == (char*)(*(void**)&deque->current)) {
                (*(void**)&deque->currentAddPos) = 0;
                newBlockCursor2 = 0;
                deque->tail = deque;
                (*(void**)&deque->current) = 0;
            } else {
                newBlockCursor2 = cursor->nextPage;
            }
            (*(Struct_140218000**)&deque->currentHeadPos) = newBlockCursor2;
            Free_e3eb0(deque, (*(Struct_140218000**)&deque->head));
            (*(Struct_140218000**)&deque->head) = nextBlock;
            cursor = nextBlock;
        } while (cursor);
    }
    bool headEmpty = (*(Struct_140218000**)&deque->available) == nullptr;  // src: GUESS (low)
    (*(void**)&deque->current) = 0;
    (*(void**)&deque->currentAddPos) = 0;
    (*(Struct_140218000**)&deque->currentHeadPos) = 0;
    deque->tail = deque;
    if (!headEmpty) {
        Struct_140218000* nextNode;  // src: GUESS (low)
        // free the remaining singly linked pooled nodes headed at +0x18
        do {
            Struct_140218000* node = (*(Struct_140218000**)&deque->available);  // src: GUESS (medium)
            nextNode = node->nextPage;
            Free_e3eb0(deque, node);
            (*(Struct_140218000**)&deque->available) = nextNode;
        } while (nextNode);
    }
}

// sub_140217a50  name: BIPOBJECT::operator=  // src: FO4_PDB (??4BIPOBJECT@@QEAAAEAU0@AEBU0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.3)
// sub_140217a50 -- copy-assign: header qwords, three smart-pointer members, flag byte, sub-object
void* BIPOBJECT::sub_140217a50(long long* src /* src: GUESS (high) */) {
    SKD_FN(140217a50);
    long long* dst /* src: GUESS (high) */ = (long long*)this;
    dst[0] = src[0];
    ((Struct_140217a50_dst*)dst)->addon = ((Struct_140217a50_dst*)src)->addon;
    ((Struct_140217a50_dst*)dst)->part = ((Struct_140217a50_dst*)src)->part;
    ((Struct_140217a50_dst*)dst)->skinTexture = ((Struct_140217a50_dst*)src)->skinTexture;
    // first smart pointer: addref new, release old (refcount at +8)
    Struct_140217a50_oldRef* oldRef = (Struct_140217a50_oldRef*)((Struct_140217a50_dst*)dst)->partClone;  // src: GUESS (medium)
    Struct_140217a50_newRef* newRef = (Struct_140217a50_newRef*)((Struct_140217a50_dst*)src)->partClone;  // src: GUESS (medium)
    if ((char*)oldRef != (char*)newRef) {
        if (newRef) _InterlockedIncrement((volatile long*)&newRef->refCount);
        ((Struct_140217a50_dst*)dst)->partClone = (long long)newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
    }
    // second smart pointer: same refcount pattern, release via vtbl slot 0
    Struct_140217a50_newAux* newAux = (Struct_140217a50_newAux*)((Struct_140217a50_dst*)src)->weaponManager;  // src: GUESS (medium)
    Struct_140217a50_oldAux* oldAux = (Struct_140217a50_oldAux*)((Struct_140217a50_dst*)dst)->weaponManager;  // src: GUESS (medium)
    if ((char*)newAux != (char*)oldAux) {
        if (newAux) _InterlockedIncrement((volatile long*)&newAux->refCount);
        ((Struct_140217a50_dst*)dst)->weaponManager = (long long)newAux;
        if (oldAux && _InterlockedExchangeAdd((volatile long*)&oldAux->refCount, -1) == 1)
            ((PolymorphicObject*)oldAux)->DeletingDtor(1);
    }
    ((Struct_140217a50_dst*)dst)->isSkinned = ((Struct_140217a50_dst*)src)->isSkinned;
    // third smart pointer (refcount at +0xc); extra ref kept until after the swap
    BSResourceEntry* newSp = (BSResourceEntry*)((Struct_140217a50_dst*)src)->partHandle;  // src: GUESS (medium)
    BSResourceEntry* tmpSp = newSp;  // src: GUESS (low)
    if (newSp) _InterlockedIncrement((volatile long*)&newSp->refCount);
    BSResourceEntry* oldSp = (BSResourceEntry*)((Struct_140217a50_dst*)dst)->partHandle;  // src: GUESS (medium)
    if (newSp != oldSp) {
        tmpSp = 0;
        ((Struct_140217a50_dst*)dst)->partHandle = (long long)newSp;
        BSModelDB_ReleaseEntry(oldSp);
    }
    BSModelDB_ReleaseEntry(tmpSp);
    BSModelDB_ReleaseEntry(0);
    sub_14021e5e0(src + 5, dst + 5);
    return dst;
}

// sub_14021f110  name: BIPOBJECT::SetModExtra  // src: FO4_PDB (?SetModExtra@BIPOBJECT@@QEAAXPEBVBGSObjectInstanceExtra@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 4.0 above the next one)
// sub_14021f110 -- move a pointer into a newly reserved slot and return (count-1).
int BIPOBJECT::SetModExtra(void* src__p) {
    SKD_FN(14021f110);
    BSTObjectArena* self /* src: GUESS (medium) */ = (BSTObjectArena*)this;
    Struct_14021f110_src* src /* src: GUESS (medium) */ = (Struct_14021f110_src*)src__p;
    void** slot = BlockPool_AllocateSlot(self);  // src: GUESS (medium) reserved slot returned by callee
    *slot = src->unk00;
    src->unk00 = 0;  // moved-from pointer is cleared
    return self->size - 1;
}
