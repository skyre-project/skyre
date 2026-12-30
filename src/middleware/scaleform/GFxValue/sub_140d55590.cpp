// name: GFxMovieRoot::ActionQueueSessionIterator::getNext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725, 1 matched callees agree; declared GFxMovieRoot::ActionEntry const * GFxMovieRoot::ActionQueueSessionIterator::getNext(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55590: bucket-list find-and-unlink by key with generation check; releases cached node via sub_140d42df0.
#include "types/GFxMovieRoot__ActionQueueType.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxMovieRoot__ActionQueueSessionIterator.h"

namespace {
// Struct_140d55590_v1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55590_v1_el {
    char* head;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140d55590_v1_el) == 0x18, "Struct_140d55590_v1_el layout");
}

namespace {
// Struct_140d55590_pActionQueue_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55590_pActionQueue_el {
    unsigned char head[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55590_pActionQueue_el) == 0x18, "Struct_140d55590_pActionQueue_el layout");
}

namespace {
// Struct_140d55590_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55590_v1 {
    unsigned char _pad_0[0x90];
    int unk90;  // 90
};
static_assert(sizeof(Struct_140d55590_v1) == 0x94, "Struct_140d55590_v1 layout");
}

namespace {
// Struct_140d55590_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55590_v4 {
    char* nextEntry;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x60];
    int sessionId;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140d55590_v4) == 0x70, "Struct_140d55590_v4 layout");
}

namespace {
// Struct_140d55590_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55590_v7 {
    unsigned char _pad_0[0x8];
    char* insertEntry;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55590_v7) == 0x10, "Struct_140d55590_v7 layout");
}

namespace {
// Struct_140d55590_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d55590_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d55590_a1) == 0x28, "Struct_140d55590_a1 layout");
}
extern "C" void GFxMovieRoot_ActionQueueType_AddToFreeList(void* tbl, void* node);  // 140d42df0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d55590(GFxMovieRoot__ActionQueueSessionIterator* self) {
    GFxMovieRoot__ActionQueueType* actionQueue;
    int currentPrio;
    Struct_140d55590_v4* unk00;
    char* unk10;
    char* nextEntry;
    Struct_140d55590_v7* queue;
    char* newTail;
    GFxMovieRoot__ActionEntry* lastEntry;

    actionQueue = self->pActionQueue;
    if (actionQueue->ModId == self->ModId) {
        currentPrio = self->CurrentPrio;
    } else {
        self->CurrentPrio = 0;
        self->ModId = actionQueue->ModId;
        currentPrio = 0;
    }
    unk00 = 0;
    if (currentPrio < 6) {
    again:
        unk10 = 0;
        unk00 = (Struct_140d55590_v4*)((Struct_140d55590_v1_el*)actionQueue)[(long long)currentPrio].head;
        if (!unk00)
            goto next;
    scan:
        nextEntry = unk00->nextEntry;
        if (unk00->sessionId == (int)self->SessionId)
            goto found;
        unk10 = (char*)unk00;
        unk00 = (Struct_140d55590_v4*)nextEntry;
        if (nextEntry)
            goto scan;
    next:
        currentPrio = self->CurrentPrio + 1;
        self->CurrentPrio = currentPrio;
        if (currentPrio < 6)
            goto again;
        goto done;
    found:
        if (unk10)
            *(char**)unk10 = nextEntry;
        else
            ((Struct_140d55590_v1_el*)actionQueue)[(long long)currentPrio].head = nextEntry;
        if (!unk00->nextEntry)
            ((Struct_140d55590_pActionQueue_el*)self->pActionQueue)[(long long)self->CurrentPrio].tail = unk10;
        queue = (Struct_140d55590_v7*)((Struct_140d55590_pActionQueue_el*)self->pActionQueue)[(long long)self->CurrentPrio].head;
        if ((char*)unk00 == queue->insertEntry) {
            newTail = unk00->nextEntry;
            if (!newTail)
                newTail = unk10;
            queue->insertEntry = newTail;
        }
        unk00->nextEntry = 0;
    }
done:
    lastEntry = self->pLastEntry;
    if (lastEntry)
        GFxMovieRoot_ActionQueueType_AddToFreeList(self->pActionQueue, lastEntry);
    *(void**)&self->pLastEntry = unk00;
    return unk00;
}
