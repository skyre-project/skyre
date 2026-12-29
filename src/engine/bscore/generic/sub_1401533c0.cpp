// name: `anonymous namespace'::PreloadModelsVisitor::VisitModel  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicItem::PreloadableVisitor; the LE vtable of the class has the same number of slots and this function there)
// sub_1401533c0: if (obj) { build {0,3,0x1010001} record; sub_1401d1790(*sub_140152160(self->+8), obj, rec); }
#include "types/TESModel.h"
#include "types/_A0x569cf5d7__PreloadModelsVisitor.h"
#include "types/BSAutoQueuedResourceCollection.h"
struct TESModel;
struct TESModelDB__TESQueuedHandles;
extern "C" char* BSAutoQueuedResourceCollection_arrow_52160(BSAutoQueuedResourceCollection* self /* src: GUESS (medium) */);  // 140152160
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles* self /* src: GUESS (medium) */, TESModel* obj /* src: GUESS (medium) */, void* record /* src: GUESS (medium) */);  // 1401d1790

extern "C" void sub_1401533c0(_A0x569cf5d7__PreloadModelsVisitor* self /* src: GUESS (medium) */, TESModel* obj /* src: GUESS (medium) */) {
    if (obj) {
        BSAutoQueuedResourceCollection* child = (BSAutoQueuedResourceCollection*)self->queued;  // src: GUESS (medium) field at +8 is passed to sub_140152160
        int record[3];  // src: GUESS (medium) {0, 3, 0x1010001} passed by pointer to sub_1401d1790
        record[0] = 0;
        record[1] = 3;
        record[2] = 0x1010001;
        void** handle = (void**)BSAutoQueuedResourceCollection_arrow_52160(child);  // src: GUESS (low) returned pointer to a slot
        TESModelDB_TESQueuedHandles_AddRequest((TESModelDB__TESQueuedHandles*)*handle, obj, record);
    }
}
