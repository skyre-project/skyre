// name: GFxMovieRoot::AddLoadQueueEntryMT  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.874, 6 matched callees agree; declared void GFxMovieRoot::AddLoadQueueEntryMT(GFxLoadQueueEntry *))
// sub_140d42390: creates the display/timeline node for record a2 according to its kind flags (+8: 4, 8, 0x10, else),
// allocating the node from the owner's heap (a1+0x38, vslot 0x50), flags any matching existing sibling in the
// list at a1+0x2bd8 (+0xc8 = 1), numbers a2 (+0x70) and appends the node to the list. Failure -> sub_140d40be0(a2, 1).
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d3db60.h"
#include "types/GFxLoadQueueEntryMT_LoadMovie.h"

namespace {
// Struct_140d42390_unk20: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d42390_unk20 {
    unsigned char _pad_0[0x78];
    signed char xmlHolder;  // 78  src: GUESS (low)
    unsigned char _pad_79[0x27];
    signed char cssHolder;  // A0  src: GUESS (low)
    unsigned char _pad_A1[0x27];
    unsigned char isCanceled[0x8];  // C8  src: GUESS (medium)
};
}

namespace {
// Struct_140d42390_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42390_n {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char* state;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d42390_n) == 0x28, "Struct_140d42390_n layout");
}

namespace {
// Struct_140d42390_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42390_result {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42390_result) == 0x10, "Struct_140d42390_result layout");
}

namespace {
// Struct_140d42390_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42390_tail {
    unsigned char _pad_0[0x8];
    long long queueObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d42390_tail) == 0x10, "Struct_140d42390_tail layout");
}

namespace {
// Struct_140d42390_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42390_v25 {
    unsigned char _pad_0[0x18];
    long long namePath;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d42390_v25) == 0x20, "Struct_140d42390_v25 layout");
}

namespace {
// Struct_140d42390_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42390_v26 {
    unsigned char _pad_0[0x18];
    long long namePath;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d42390_v26) == 0x20, "Struct_140d42390_v26 layout");
}

namespace {
// Struct_140d42390_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d42390_v23 {
    unsigned char _pad_0[0x18];
    int level;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* targetHandle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42390_v23) == 0x28, "Struct_140d42390_v23 layout");
}

namespace {
// Struct_140d42390_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d42390_v24 {
    unsigned char _pad_0[0x18];
    int level;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* targetHandle;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0xA0];
    char isCanceled;  // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140d42390_v24) == 0xD0, "Struct_140d42390_v24 layout");
}

namespace {
// Struct_140d42390_v6_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d42390_v6::unk20; class not known)
struct Struct_140d42390_v6_unk20 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x28];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d42390_v6_unk20) == 0xA8, "Struct_140d42390_v6_unk20 layout");
}

namespace {
// Struct_140d42390_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d42390_v6 {
    unsigned char _pad_0[0x10];
    void* prev;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_140d42390_v6_unk20* state;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d42390_v6) == 0x28, "Struct_140d42390_v6 layout");
}
extern "C" long long GFxLoadStates_delete_40be0(void* self, int fail);  // 140d40be0
extern "C" void* GFxLoadQueueEntryMT_LoadVars_ctor(void* mem, void* a2, void* sourceObj);  // 140d3e040
extern "C" void* GFxLoadQueueEntryMT_LoadXML_ctor(void* mem, Struct_140d3db60* pqueueEntry, void* pmovieRoot);  // 140d3e230
extern "C" void* GFxLoadQueueEntryMT_LoadCSS_ctor(void* mem, Struct_140d3db60* pqueueEntry, void* pmovieRoot);
extern "C" GFxLoadQueueEntryMT_LoadMovie* GFxLoadQueueEntryMT_LoadMovie_ctor(void* mem, Struct_140d3db60* queueRecord, GFxMovieRoot* poot);
extern "C" void* GString_GetLength(void* p);  // 140cfeb40
extern "C" long long GASValue_ToObject(void* p, void* q);  // 140d0e3b0

static __forceinline void* heapAlloc(char* a1, int size) {
    char* h = *(char**)&(void*)((GFxMovieRoot*)a1)->pHeap;
    return (*(void* (**)(char*, int, int))(*(char**)h + 0x50))(h, size, 0);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d42390(GFxMovieRoot* pmovieRoot /* src: GUESS (medium) */, Struct_140d3db60* pqueueEntry /* src: GUESS (medium) */) {
    unsigned flags = pqueueEntry->loadType;
    Struct_140d42390_v6* queueObj;
    if (flags & 4) {
        void* m = heapAlloc((char*)pmovieRoot, 0x38);
        if (!m)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        queueObj = (Struct_140d42390_v6*)GFxLoadQueueEntryMT_LoadVars_ctor(m, pqueueEntry, pmovieRoot);
    } else if (flags & 8) {
        if (!GString_GetLength(&pqueueEntry->url))
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        void* m = heapAlloc((char*)pmovieRoot, 0x38);
        if (!m)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        queueObj = (Struct_140d42390_v6*)GFxLoadQueueEntryMT_LoadXML_ctor(m, pqueueEntry, pmovieRoot);
        if (!queueObj)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        if (GASValue_ToObject(&queueObj->state->unk78, 0)) {
            long long id = GASValue_ToObject(&queueObj->state->unk78, 0);
            for (Struct_140d42390_n* n = (Struct_140d42390_n*)(GFxLoadQueueEntryMT_LoadMovie*)pmovieRoot->pLoadQueueMTHead; n; n = (Struct_140d42390_n*)n->next) {
                char* o = n->state;
                char c = *(char*)&((Struct_140d42390_unk20*)o)->xmlHolder;
                if (c && c != 0xA && id == GASValue_ToObject((char*)&((Struct_140d42390_unk20*)o)->xmlHolder, 0))
                    *((char*)&((Struct_140d42390_unk20*)o)->isCanceled[0]) = 1;
            }
        }
    } else if (flags & 0x10) {
        if (!GString_GetLength(&pqueueEntry->url))
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        void* m = heapAlloc((char*)pmovieRoot, 0x38);
        if (!m)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        queueObj = (Struct_140d42390_v6*)GFxLoadQueueEntryMT_LoadCSS_ctor(m, pqueueEntry, pmovieRoot);
        if (!queueObj)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        if (GASValue_ToObject(&queueObj->state->unkA0, 0)) {
            long long id = GASValue_ToObject(&queueObj->state->unkA0, 0);
            for (Struct_140d42390_n* n = (Struct_140d42390_n*)(GFxLoadQueueEntryMT_LoadMovie*)pmovieRoot->pLoadQueueMTHead; n; n = (Struct_140d42390_n*)n->next) {
                char* o = n->state;
                char c = *(char*)&((Struct_140d42390_unk20*)o)->cssHolder;
                if (c && c != 0xA && id == GASValue_ToObject((char*)&((Struct_140d42390_unk20*)o)->cssHolder, 0))
                    *((char*)&((Struct_140d42390_unk20*)o)->isCanceled[0]) = 1;
            }
        }
    } else {
        void* m = heapAlloc((char*)pmovieRoot, 0x58);
        if (!m)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        queueObj = (Struct_140d42390_v6*)GFxLoadQueueEntryMT_LoadMovie_ctor(m, pqueueEntry, pmovieRoot);
        if (!queueObj)
            return GFxLoadStates_delete_40be0(pqueueEntry, 1);
        for (Struct_140d42390_n* n = (Struct_140d42390_n*)(GFxLoadQueueEntryMT_LoadMovie*)pmovieRoot->pLoadQueueMTHead; n; n = (Struct_140d42390_n*)n->next) {
            Struct_140d42390_v23* newState = (Struct_140d42390_v23*)queueObj->state;
            Struct_140d42390_v24* oldState = (Struct_140d42390_v24*)n->state;
            Struct_140d42390_v25* newTarget = (Struct_140d42390_v25*)newState->targetHandle;
            bool eq;
            if (newTarget) {
                Struct_140d42390_v26* oldTarget = (Struct_140d42390_v26*)oldState->targetHandle;
                if (!oldTarget)
                    continue;
                eq = oldTarget->namePath == newTarget->namePath;
            } else {
                int oldLevel = oldState->level;
                if (oldLevel == -1)
                    continue;
                eq = oldLevel == newState->level;
            }
            if (eq)
                oldState->isCanceled = 1;
        }
    }
    if (!queueObj)
        return GFxLoadStates_delete_40be0(pqueueEntry, 1);
    long long result = (unsigned int)++pmovieRoot->LastLoadQueueEntryCnt;
    pqueueEntry->entryNumber = result;
    Struct_140d42390_tail* tail = (Struct_140d42390_tail*)(GFxLoadQueueEntryMT_LoadMovie*)pmovieRoot->pLoadQueueMTHead;
    if (tail) {
        for (result = tail->queueObj; result; result = ((Struct_140d42390_result*)result)->next)
            tail = (Struct_140d42390_tail*)result;
        *(char**)&tail->queueObj = (char*)queueObj;
        queueObj->prev = tail;
    } else {
        pmovieRoot->pLoadQueueMTHead = (GFxLoadQueueEntryMT_LoadMovie*)queueObj;
    }
    return result;
}
