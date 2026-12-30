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
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140df18e0_unk60) == 0x10, "Struct_140df18e0_unk60 layout");
}

namespace {
// Struct_140df18e0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df18e0_unk30 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140df18e0_unk30) == 0x20, "Struct_140df18e0_unk30 layout");
}

namespace {
// Struct_140df18e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df18e0_v3 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* ownerShape;                        // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    char* unk30;                        // 30
    char* unk38;                        // 38
    unsigned char _pad_40[0x2770];
    void* unk27B0;  // 27B0
};
static_assert(sizeof(Struct_140df18e0_v3) == 0x27B8, "Struct_140df18e0_v3 layout");
}

namespace {
// Struct_140df18e0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df18e0_v10 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* meshSet;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    unsigned char _pad_30[0x17A0];
    void* unk17D0;  // 17D0
};
static_assert(sizeof(Struct_140df18e0_v10) == 0x17D8, "Struct_140df18e0_v10 layout");
}

extern "C" unsigned int GFxMeshSet_GetNumStrokes(char* a);  // 140e67300
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140df18e0(GFxMeshCache* self, GFxShapeBase* ownerShape /* src: GUESS (medium) */, char* meshSet /* src: GUESS (medium) */) {
    Struct_140df18e0_v3* unk28 = (Struct_140df18e0_v3*)(void*)ownerShape->unk28;
    if (!unk28) {
        unk28 = (Struct_140df18e0_v3*)self->unk98;
        if (unk28) {
            self->unk98 = unk28->unk00;
        } else {
            unsigned unk90 = self->unk90;
            if (unk90 >= 0x7F) {
                char* unkA0 = (char*)self->unkA0;
                int statId = 0x8A;
                unk28 = (Struct_140df18e0_v3*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unkA0, 0x27B8, &statId);
                unk28->unk27B0 = 0;
                Struct_140df22c0* unk88 = (Struct_140df22c0*)self->unk88;
                if (unk88)
                    *(char**)&unk88->unk27B0 = (char*)unk28;
                else
                    self->unk80 = unk28;
                self->unk88 = unk28;
                self->unk90 = 1;
            } else {
                unk28 = (Struct_140df18e0_v3*)ARRAY_ELEMENT(Struct_140e271e0_unk98_el, self->unk88, unk90);
                self->unk90 = unk90 + 1;
            }
        }
        unk28->unk18 = 0;
        unk28->unk30 = (char*)&unk28->unk20;
        unk28->unk38 = (char*)&unk28->unk20;
        unk28->ownerShape = (char*)ownerShape;
        *(void**)&ownerShape->unk28 = unk28;
        ownerShape->unk20 = self;
    }
    *(void**)&self->pSafetyBag = unk28;
    Struct_140df18e0_v10* unk50 = (Struct_140df18e0_v10*)self->unk50;
    if (unk50) {
        self->unk50 = unk50->unk00;
    } else {
        unsigned unk48 = self->unk48;
        if (unk48 >= 0x7F) {
            char* unk58 = (char*)self->unk58;
            int allocTagAlt = 0x8A;
            unk50 = (Struct_140df18e0_v10*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unk58, 0x17D8, &allocTagAlt);
            unk50->unk17D0 = 0;
            Struct_140df18e0_v10* unk40 = (Struct_140df18e0_v10*)self->unk40;
            if (unk40)
                unk40->unk17D0 = unk50;
            else
                self->unk38 = unk50;
            self->unk40 = unk50;
            self->unk48 = 1;
        } else {
            unk50 = (Struct_140df18e0_v10*)ARRAY_ELEMENT(Struct_140e271e0_unk50_el, self->unk40, unk48);
            self->unk48 = unk48 + 1;
        }
    }
    unk50->meshSet = meshSet;
    unk50->unk28 = unk28;
    char* unk60 = (char*)self->FrameQueue;
    unk50->unk08 = &self->FrameQueue;
    unk50->unk00 = unk60;
    ((Struct_140df18e0_unk60*)self->FrameQueue)->unk08 = (char*)unk50;
    self->FrameQueue = unk50;
    char* unk30 = unk28->unk30;
    unk50->unk18 = &unk28->unk20;
    unk50->unk10 = unk30;
    ((Struct_140df18e0_unk30*)unk28->unk30)->unk18 = (char*)unk50;
    unk28->unk30 = (char*)unk50;
    ++unk28->unk18;
    ++self->NumMeshes;
    unsigned int result = GFxMeshSet_GetNumStrokes((char*)unk50->meshSet);
    *(uint32_t*)&self->NumStrokes += result;
    *(void**)&self->pSafetyBag = 0;
    return result;
}
