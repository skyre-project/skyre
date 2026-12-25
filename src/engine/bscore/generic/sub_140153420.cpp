// name: `anonymous namespace'::PreloadModelsVisitor::VisitWeapon  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItem::PreloadableVisitor; the LE vtable of the class has the same number of slots and this function there)
#include "types/TESModel.h"
#include "types/_A0x569cf5d7__PreloadModelsVisitor.h"
#include "types/BSAutoQueuedResourceCollection.h"
struct TESModel;
struct TESModelDB__TESQueuedHandles;

namespace {
// Struct_140153420_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140153420_a2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140153420_a2) == 0x48, "Struct_140153420_a2 layout");
}
extern "C" long long TES_GetLODMult(void* p);  // 1401aa120
extern "C" char* BSAutoQueuedResourceCollection_arrow_52160(BSAutoQueuedResourceCollection* self);  // 140152160
extern "C" void sub_1401d1790(TESModelDB__TESQueuedHandles* self, TESModel* obj, void* x);

// Packs a record {sub_1401aa120(a2), 3, 0x1010001} and forwards it to sub_1401d1790 with obj = a2 ? a2+0x40 : 0.
extern "C" void sub_140153420(_A0x569cf5d7__PreloadModelsVisitor* owner /* src: GUESS (low) */, Struct_140153420_a2* a2 /* src: GUESS (low) */) {
    int record[6];  // src: GUESS (medium)
    record[0] = TES_GetLODMult(a2);
    BSAutoQueuedResourceCollection* holder = (BSAutoQueuedResourceCollection*)(*(char**)&owner->queuedResources);  // src: GUESS (low)
    record[1] = 3;
    record[2] = 0x1010001;
    void** inner = (void**)BSAutoQueuedResourceCollection_arrow_52160(holder);  // src: GUESS (low)
    TESModel* target = (TESModel*)&a2->unk40;  // src: GUESS (low)
    if (!a2)
        target = 0;
    sub_1401d1790((TESModelDB__TESQueuedHandles*)*inner, target, record);
}
