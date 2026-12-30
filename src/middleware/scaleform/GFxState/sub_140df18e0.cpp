// name: GFxMeshCache::AddMeshSet  // src: GUESS (confidence: low) (makes a list node for a mesh set, links it into the set's and the cache's list and adds its size; the Display functions use it)
// Pool-allocate and link a node into a2's list and a1's list, then call sub_140e67300 and accumulate.
#include "types/GFxShapeBase.h"
#include "types/GFxMeshCache.h"
#include "types/Struct_140df22c0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140e271e0_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e271e0_unk98_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140e271e0_unk50_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e271e0_unk50_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140df18e0_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df18e0_unk60 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df18e0_unk60) == 0x10, "Struct_140df18e0_unk60 layout");
}

namespace {
// Struct_140df18e0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df18e0_unk30 {
    unsigned char _pad_0[0x18];
    char* shapePrev;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140df18e0_unk30) == 0x20, "Struct_140df18e0_unk30 layout");
}

namespace {
// Struct_140df18e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df18e0_v3 {
    char* nextFree;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* ownerShape;                        // 10  src: GUESS (low)
    int meshCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char meshList[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* meshHead;                        // 30  src: GUESS (medium)
    char* meshTail;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x2770];
    void* nextPage;  // 27B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df18e0_v3) == 0x27B8, "Struct_140df18e0_v3 layout");
}

namespace {
// Struct_140df18e0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df18e0_v10 {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* shapeNext;                        // 10  src: GUESS (medium)
    void* shapePrev;                        // 18  src: GUESS (medium)
    void* meshSet;                        // 20  src: GUESS (low)
    void* shapeEntry;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x17A0];
    void* nextPage;  // 17D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df18e0_v10) == 0x17D8, "Struct_140df18e0_v10 layout");
}

extern "C" unsigned int GFxMeshSet_GetNumStrokes(char* a);  // 140e67300
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140df18e0(GFxMeshCache* self, GFxShapeBase* ownerShape /* src: GUESS (medium) */, char* meshSet /* src: GUESS (medium) */) {
    Struct_140df18e0_v3* unk28 = (Struct_140df18e0_v3*)(void*)ownerShape->cachedMeshSets;
    if (!unk28) {
        unk28 = (Struct_140df18e0_v3*)self->freeBags;
        if (unk28) {
            self->freeBags = unk28->nextFree;
        } else {
            unsigned unk90 = self->bagPageUsed;
            if (unk90 >= 0x7F) {
                char* unkA0 = (char*)self->unkA0;
                int statId = 0x8A;
                unk28 = (Struct_140df18e0_v3*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unkA0, 0x27B8, &statId);
                unk28->nextPage = 0;
                Struct_140df22c0* unk88 = (Struct_140df22c0*)self->lastBagPage;
                if (unk88)
                    *(char**)&unk88->unk27B0 = (char*)unk28;
                else
                    self->firstBagPage = unk28;
                self->lastBagPage = unk28;
                self->bagPageUsed = 1;
            } else {
                unk28 = (Struct_140df18e0_v3*)ARRAY_ELEMENT(Struct_140e271e0_unk98_el, self->lastBagPage, unk90);
                self->bagPageUsed = unk90 + 1;
            }
        }
        unk28->meshCount = 0;
        unk28->meshHead = (char*)&unk28->meshList;
        unk28->meshTail = (char*)&unk28->meshList;
        unk28->ownerShape = (char*)ownerShape;
        *(void**)&ownerShape->cachedMeshSets = unk28;
        ownerShape->meshCache = self;
    }
    *(void**)&self->pSafetyBag = unk28;
    Struct_140df18e0_v10* unk50 = (Struct_140df18e0_v10*)self->freeMeshSets;
    if (unk50) {
        self->freeMeshSets = unk50->next;
    } else {
        unsigned unk48 = self->meshSetPageUsed;
        if (unk48 >= 0x7F) {
            char* unk58 = (char*)self->unk58;
            int allocTagAlt = 0x8A;
            unk50 = (Struct_140df18e0_v10*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unk58, 0x17D8, &allocTagAlt);
            unk50->nextPage = 0;
            Struct_140df18e0_v10* unk40 = (Struct_140df18e0_v10*)self->lastMeshSetPage;
            if (unk40)
                unk40->nextPage = unk50;
            else
                self->firstMeshSetPage = unk50;
            self->lastMeshSetPage = unk50;
            self->meshSetPageUsed = 1;
        } else {
            unk50 = (Struct_140df18e0_v10*)ARRAY_ELEMENT(Struct_140e271e0_unk50_el, self->lastMeshSetPage, unk48);
            self->meshSetPageUsed = unk48 + 1;
        }
    }
    unk50->meshSet = meshSet;
    unk50->shapeEntry = unk28;
    char* unk60 = (char*)self->FrameQueue;
    unk50->prev = &self->FrameQueue;
    unk50->next = unk60;
    ((Struct_140df18e0_unk60*)self->FrameQueue)->prev = (char*)unk50;
    self->FrameQueue = unk50;
    char* unk30 = unk28->meshHead;
    unk50->shapePrev = &unk28->meshList;
    unk50->shapeNext = unk30;
    ((Struct_140df18e0_unk30*)unk28->meshHead)->shapePrev = (char*)unk50;
    unk28->meshHead = (char*)unk50;
    ++unk28->meshCount;
    ++self->NumMeshes;
    unsigned int result = GFxMeshSet_GetNumStrokes((char*)unk50->meshSet);
    *(uint32_t*)&self->NumStrokes += result;
    *(void**)&self->pSafetyBag = 0;
    return result;
}
