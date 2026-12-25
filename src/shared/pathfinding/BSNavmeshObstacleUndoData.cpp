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
BSNavmeshObstacleUndoData* BSNavmeshObstacleUndoData::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(141250330);
    try {
        if (this->unkA8.data) {
            BSTArrayHeapAllocator_Deallocate(&this->unkA8);  // src: GUESS (low)
            this->unkA8.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->unkA8.size);
        BSTArrayHeapAllocator_dtor(&this->unkA8);

        if (this->unk90.data) {
            BSTArrayHeapAllocator_Deallocate(&this->unk90);  // src: GUESS (low)
            this->unk90.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->unk90.size);
        BSTArrayHeapAllocator_dtor(&this->unk90);

        sub_1411e9760(&this->unk68[0]);  // src: GUESS (low)

        if (this->unk48.data) {
            BSTArrayHeapAllocator_Deallocate(&this->unk48);  // src: GUESS (low)
            this->unk48.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->unk48.size);
        BSTArrayHeapAllocator_dtor(&this->unk48);

        if (this->unk30.data) {
            BSTArrayHeapAllocator_Deallocate(&this->unk30);  // src: GUESS (low)
            this->unk30.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->unk30.size);
        BSTArrayHeapAllocator_dtor(&this->unk30);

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
