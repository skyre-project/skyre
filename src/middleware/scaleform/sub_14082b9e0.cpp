// name: GatherSpellsFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GGatherSpellsFunctor@@UAEPAXI@Z, matched by vtable slot 0x0 of GatherSpellsFunctor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14082b9e0: scalar deleting dtor for Actor::ForEachSpellVisitor (vptr 0x14191dea8, frees 0x28 when flags&5==1)
#include "types/GatherSpellsFunctor.h"
#include <new>
#include "global_names.h"  // global names

typedef unsigned long long u64;
struct ScrapArray;
extern "C" char DAT_14191dea8[];
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void crt_global_delete();  // 141177a80

extern "C" char* sub_14082b9e0(GatherSpellsFunctor* self, char flags) {
    try {
        char* spellArray;
        if (self->unk10) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&self->unk08);
            spellArray = (char*)&self->spellCount;
            self->spellCount = 0;
        } else {
            spellArray = (char*)&self->spellCount;
        }
        ((void (*)(char*))BSTArrayBase_dtor_e0ca0)(spellArray);
        *(char**)self = Actor_ForEachSpellVisitor_vftable;
        if ((flags & 1) != 0) {
            if ((flags & 4) == 0) {
                ScrapHeap_Deallocate(*(char**)((char*)self - 8), (u64)((char*)self - 8));
                return ((char*)self);
            }
            ((void (*)(char*, int))crt_global_delete)((char*)self, 0x28);
        }
        return ((char*)self);
    } catch (...) {
        throw;
    }
}
