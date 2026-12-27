// BSNavmeshObstacleUndoData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshObstacleUndoData.h
#include "types/BSNavmeshObstacleData.h"
#include "types/BSNavmeshObstacleUndoData.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_1411e9760(void* entryList /* src: GUESS (medium) */);
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;

// sub_141250330  name: BSNavmeshObstacleUndoData::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
BSNavmeshObstacleUndoData* BSNavmeshObstacleUndoData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141250330);
    try {
        if (this->addedDisabledLinks.data) {
            BSTArrayHeapAllocator_Deallocate(&this->addedDisabledLinks);  // src: GUESS (low)
            this->addedDisabledLinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->addedDisabledLinks.size);
        BSTArrayHeapAllocator_dtor(&this->addedDisabledLinks);

        if (this->replacedBorderEdges.data) {
            BSTArrayHeapAllocator_Deallocate(&this->replacedBorderEdges);  // src: GUESS (low)
            this->replacedBorderEdges.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->replacedBorderEdges.size);
        BSTArrayHeapAllocator_dtor(&this->replacedBorderEdges);

        sub_1411e9760(&this->savedObstacleMap[0]);  // src: GUESS (low)

        if (this->savedTriangleLinks.data) {
            BSTArrayHeapAllocator_Deallocate(&this->savedTriangleLinks);  // src: GUESS (low)
            this->savedTriangleLinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->savedTriangleLinks.size);
        BSTArrayHeapAllocator_dtor(&this->savedTriangleLinks);

        if (this->touchedTriangles.data) {
            BSTArrayHeapAllocator_Deallocate(&this->touchedTriangles);  // src: GUESS (low)
            this->touchedTriangles.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->touchedTriangles.size);
        BSTArrayHeapAllocator_dtor(&this->touchedTriangles);

        BSNavmeshObstacleData* refHolder = this->navmeshObstacleData;  // src: GUESS (medium) (refcounted object released at +0x18)
        if (refHolder && _InterlockedExchangeAdd((volatile long*)refHolder + 2, -1) == 1)
            refHolder->DeleteThis();

        *(void**)this = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0xC0);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
