#include "types/GFxMovieRoot__ActionQueueType.h"
// name: GFxMovieRoot::FindPreviousSessionFrameActions  // src: GUESS (confidence: low) (goes back through the action levels for the entries of a character; AddDisplayObject and CallFrameActions call it)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d46c50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d46c50_a1 {
    unsigned char _pad_0[0x2510];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140d46c50_a1) == 0x2518, "Struct_140d46c50_a1 layout");
}

namespace {
// Struct_140d46c50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46c50_unk00 {
    unsigned char _pad_0[0x298];
    unsigned char unk298[0x8];          // 298  src: SHAPE (embedded object: address only)
    unsigned char unk2A0[0x8];          // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d46c50_unk00) == 0x2B8, "Struct_140d46c50_unk00 layout");
}

namespace {
// Struct_140d46c50_v2_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46c50_v2_el {
    char* head;                        // 00  src: GUESS (medium)
    char* insertPoint;                        // 08  src: GUESS (low)
    char* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d46c50_v2_el) == 0x18, "Struct_140d46c50_v2_el layout");
}

// GFxMovieRoot::ActionQueueType in sub_140d46c50: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d46c50_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46c50_v12 {
    Struct_140d46c50_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8E];
    char characterFlags;  // 96  src: GUESS (low)
    unsigned char _pad_97[0x1];
};
static_assert(sizeof(Struct_140d46c50_v12) == 0x98, "Struct_140d46c50_v12 layout");
}

namespace {
// Struct_140d46c50_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46c50_v9 {
    void* next;                        // 00  src: GUESS (medium)
    int actionType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* target;                        // 10  src: GUESS (medium)
    long long actionBuffer;                    // 18  src: GUESS (medium)
    unsigned char eventId[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char function[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long cFunction;                    // 48  src: GUESS (low)
    unsigned char params[0x18];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int sessionId;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140d46c50_v9) == 0x70, "Struct_140d46c50_v9 layout");
}
extern "C" long long GFxMovieRoot_ActionQueueType_AddToFreeList(char* p, char* n);  // 140d42df0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d46c50(Struct_140d46c50_a1* self /* src: GUESS (medium) */, int targetId /* src: GUESS (low) */) {
    GFxMovieRoot__ActionQueueType* unk2510;
    int index;
    int searchPriority;
    char* pendingFree;
    char* result;
    int unk90;
    Struct_140d46c50_v9* unk00;
    char* previousEntry;
    char* nextEntry;
    Struct_140d46c50_v12* unk10;

    unk2510 = (GFxMovieRoot__ActionQueueType*)&self->ActionQueue;
    index = 0;
    searchPriority = 0;
    pendingFree = 0;
    for (;;) {
        result = nullptr;
        unk90 = unk2510->ModId;
        unk00 = 0;
        if (unk90 == searchPriority) {
            result = (char*)(index);
            unk90 = searchPriority;
        }
        index = (int)result;
        if (index < 6) {
            for (;;) {
                previousEntry = 0;
                unk00 = (Struct_140d46c50_v9*)((Struct_140d46c50_v2_el*)unk2510)[(long long)index].head;
                if (unk00) {
                    while (unk00->sessionId != targetId) {
                        previousEntry = (char*)unk00;
                        unk00 = (Struct_140d46c50_v9*)unk00->next;
                        if (!unk00)
                            break;
                    }
                    if (unk00)
                        break;
                }
                if (++index >= 6)
                    goto LABEL_22;
            }
            nextEntry = (char*)unk00->next;
            if (previousEntry)
                *(char**)previousEntry = nextEntry;
            else
                ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].head = nextEntry;
            if (!unk00->next)
                ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].tail = previousEntry;
            result = (char*)(3LL * index);
            if ((char*)unk00 == ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].insertPoint) {
                result = (char*)unk00->next;
                if (!result)
                    result = previousEntry;
                ((Struct_140d46c50_v2_el*)unk2510)[(long long)index].insertPoint = result;
            }
            unk00->next = 0;
        }
    LABEL_22:
        if (pendingFree)
            result = (char*)(GFxMovieRoot_ActionQueueType_AddToFreeList((char*)unk2510, pendingFree));
        pendingFree = (char*)unk00;
        if (!unk00)
            return (long long)result;
        unk10 = (Struct_140d46c50_v12*)unk00->target;
        if (unk10 && !(unk10->characterFlags & 0x10)) {
            switch (unk00->actionType) {
            case 1:
                (*(void (**)(void*, long long))(unk10->vtbl)->unk298)(unk10, unk00->actionBuffer);
                break;
            case 2:
                (*(void (**)(void*, void*))(unk10->vtbl)->unk2A0)(unk10, &unk00->eventId);
                break;
            case 3:
                (*(void (**)(void*, void*, void*))(unk10->vtbl)->unk2A8)(unk10, &unk00->function, &unk00->params);
                break;
            case 4:
                (*(void (**)(void*, long long, void*))(unk10->vtbl)->unk2B0)(unk10, unk00->cFunction, &unk00->params);
                break;
            default:
                break;
            }
        }
        searchPriority = unk90;
    }
}
