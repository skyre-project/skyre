// name: GFxMovieRoot::DoActions  // src: GUESS (confidence: medium) (goes through the action queue and runs each entry by its kind)
// sub_140d46b60: iterate sub_140d55490 nodes, dispatch vtable slot by kind; tail-call sub_140d42df0 if pending.
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d40980.h"

namespace {
// Struct_140d46b60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46b60_unk00 {
    unsigned char _pad_0[0x298];
    unsigned char unk298[0x8];          // 298  src: SHAPE (embedded object: address only)
    unsigned char unk2A0[0x8];          // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d46b60_unk00) == 0x2B8, "Struct_140d46b60_unk00 layout");
}

namespace {
// Struct_140d46b60_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46b60_i {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x30];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char arguments[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d46b60_i) == 0x58, "Struct_140d46b60_i layout");
}

namespace {
// Struct_140d46b60_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46b60_v3 {
    Struct_140d46b60_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8E];
    char characterFlags;  // 96  src: GUESS (medium)
    unsigned char _pad_97[0x1];
};
static_assert(sizeof(Struct_140d46b60_v3) == 0x98, "Struct_140d46b60_v3 layout");
}
extern "C" void* GFxMovieRoot_ActionQueueIterator_getNext(void* it);  // 140d55490
extern "C" __int64 GFxMovieRoot_ActionQueueType_AddToFreeList(void* a, void* b);  // 140d42df0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d46b60(GFxMovieRoot* movieRoot /* src: GUESS (medium) */) {
    struct Q {
        int k;
        int pad;
        __int64 a;
        __int64 b;
        int c;
    };
    Q q;
    q.a = (__int64)&movieRoot->ActionQueue;
    q.k = 0;
    q.c = 0;
    q.b = 0;
    char* res = (char*)GFxMovieRoot_ActionQueueIterator_getNext(&q);
    Struct_140d40980* i = (Struct_140d40980*)res;
    while (res) {
        Struct_140d46b60_v3* targetChar = (Struct_140d46b60_v3*)i->character;
        if (targetChar && !((targetChar->characterFlags >> 4) & 1)) {
            switch (i->unk08) {
            case 1:
                (*(void (**)(void*, void*))(targetChar->vtbl)->unk298)(targetChar, i->actionBuffer);
                break;
            case 2:
                (*(void (**)(void*, void*))(targetChar->vtbl)->unk2A0)(targetChar, ((Struct_140d46b60_i*)i)->eventId);
                break;
            case 3:
                (*(void (**)(void*, void*, void*))(targetChar->vtbl)->unk2A8)(targetChar, &i->function, ((Struct_140d46b60_i*)i)->arguments);
                break;
            case 4:
                (*(void (**)(void*, __int64, void*))(targetChar->vtbl)->unk2B0)(targetChar, i->unk48, ((Struct_140d46b60_i*)i)->arguments);
                break;
            }
        }
        res = (char*)GFxMovieRoot_ActionQueueIterator_getNext(&q);
        i = (Struct_140d40980*)res;
    }
    if (q.b)
        return GFxMovieRoot_ActionQueueType_AddToFreeList((void*)q.a, (void*)q.b);
    return (__int64)res;
}
