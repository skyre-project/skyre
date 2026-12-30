// name: BShkbAnimationGraph::SetBoneIndicesByName  // src: GUESS (confidence: low) (makes a list of table indices for the given names and passes it to sub_140bdfd10)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bcfbf0: builds a scrap-array of table indices for the keys in a2 and forwards to sub_140bdfd10.
#include "types/Struct_140bcf570.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bcfbf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfbf0_a2 {
    unsigned char _pad_0[0x8];
    void* eventNames;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int nameCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bcfbf0_a2) == 0x20, "Struct_140bcfbf0_a2 layout");
}

namespace {
// Struct_140bcfbf0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfbf0_v13 {
    unsigned long long eventName;           // 00  src: GUESS (medium)
    unsigned int eventId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcfbf0_v13) == 0x18, "Struct_140bcfbf0_v13 layout");
}

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" bool BShkbUtils_AddProspectiveEventClips(char* a, unsigned long long b, unsigned long long c, void* d);  // 140bdfd10
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

namespace {
struct ScrapGuard {
    unsigned* p;
    explicit ScrapGuard(unsigned* q) : p(q) {}
    ~ScrapGuard() { ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140bcfbf0(BShkbAnimationGraph* self, Struct_140bcfbf0_a2* eventNames /* src: GUESS (medium) */, unsigned long long clipName /* src: GUESS (medium) */) {
    unsigned char result = 0;
    if (self->projectDBData) {
        unsigned long long currentClipName = clipName;
        unsigned unk18 = eventNames->nameCount;
        // ONE BSScrapArray (retail rsp0-0x60): {ScrapHeap, data} v19 +0, capacity v20 +0x10, size v21 +0x18 (retail
        // passes array+0x18 to 0970/09f0/0a20; sub_140bdfd10 gets &v19 and reads the size there). They were three
        // separate locals.
        struct {
            unsigned long long h[2];
            unsigned cap;
            unsigned pad14;
            unsigned size[2];
        } sa;
        static_assert(sizeof(sa) == 0x20, "BSScrapArray");
        unsigned long long(&eventIds)[2] = sa.h;
        unsigned& capacity = sa.cap;
        unsigned(&reloadedSize)[2] = sa.size;
        unsigned long long arrayFunctor[2];
        unsigned long long allocFunctor[2];
        unsigned hashValue;
        unsigned long long saved;
        unsigned long long nameIndex;
        unsigned nameCount;
        unsigned long long* eventName;
        Struct_140bcf570* projectData;
        unsigned long long unkC8;
        Struct_140bcfbf0_v13* unkAC;
        unsigned unk08;
        unsigned slotIndex;

        saved = clipName;
        eventIds[0] = 0;
        eventIds[1] = 0;
        capacity = 0;
        BSTArrayBase_ctor((char*)reloadedSize);
        ScrapGuard guard(reloadedSize);
        arrayFunctor[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        arrayFunctor[1] = (unsigned long long)&eventIds[0];
        BSTArrayBase_InitialReserve(reloadedSize, (void***)arrayFunctor, unk18, 4);
        arrayFunctor[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
        nameIndex = 0;
        nameCount = eventNames->nameCount;
        if (nameCount) {
            do {
                eventName = &((unsigned long long*)eventNames->eventNames)[nameIndex];
                projectData = (Struct_140bcf570*)*(char**)&self->projectDBData;
                BSCRC32_CRC_8Bytes(&hashValue, *eventName);
                unkC8 = (unsigned long long)projectData->unkC8;
                if (unkC8) {
                    unkAC = &((Struct_140bcfbf0_v13*)unkC8)[(hashValue & (unsigned)(projectData->unkAC - 1))];
                    if (unkAC->next) {
                        while (unkAC->eventName != *eventName) {
                            unkAC = (Struct_140bcfbf0_v13*)unkAC->next;
                            if ((unsigned long long)unkAC == (unsigned long long)projectData->unkB8)
                                goto LABEL_10;
                        }
                        unk08 = unkAC->eventId;
                        allocFunctor[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                        allocFunctor[1] = (unsigned long long)&eventIds[0];
                        slotIndex = BSTArrayBase_AddUninitialized(reloadedSize, (IAllocatorFunctor*)allocFunctor, capacity, 4);
                        allocFunctor[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
                        if (slotIndex != 0xFFFFFFFFu)
                            *&((unsigned*)eventIds[1])[slotIndex] = unk08;
                    }
                }
            LABEL_10:
                nameIndex = (unsigned)(nameIndex + 1);
                nameCount = eventNames->nameCount;
            } while ((unsigned)nameIndex < nameCount);
            result = 0;
            currentClipName = saved;
        }
        if (nameCount == reloadedSize[0])
            result = BShkbUtils_AddProspectiveEventClips((char*)&self->characterInstance, (unsigned long long)&eventIds[0], currentClipName, nullptr);
        if (eventIds[1]) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&eventIds[0]);
            reloadedSize[0] = 0;
        }
    }
    return result;
}
