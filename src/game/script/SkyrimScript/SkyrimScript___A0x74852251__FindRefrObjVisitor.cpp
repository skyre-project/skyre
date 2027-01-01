// SkyrimScript___A0x74852251__FindRefrObjVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x74852251__FindRefrObjVisitor.h
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "types/SkyrimScript___A0x74852251__FindRefrObjVisitor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409bac30_smartRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bac30_smartRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bac30_smartRef) == 0x30, "Struct_1409bac30_smartRef layout");
}
extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" void ExtraDataList_GetUniqueID(void* a, void* o16, void* o32);  // 140171e90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];

// sub_1409bac30  name: SkyrimScript::`anonymous namespace'::FindRefrObjVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
int SkyrimScript___A0x74852251__FindRefrObjVisitor::Visit(char* container__p /* src: GUESS (low) */) {
    InventoryEntryData* container = (InventoryEntryData*)container__p;
    SKD_FN(1409bac30);
    __int64 smartPtr[2];  // src: GUESS (medium)
    unsigned short nodeKey = 0;  // src: GUESS (medium)
    unsigned nodeId32 = 0;  // src: GUESS (low)
    unsigned scratch = 0;  // src: GUESS (low)
    int keepGoing = 1;  // src: GUESS (medium)
    for (clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)container->extraLists; node; node = node->next) {  // src: GUESS (medium)
        if (!keepGoing)
            break;
        BaseExtraList* entry = (BaseExtraList*)(node->item);  // src: GUESS (medium)
        if (entry) {
            ExtraDataList_GetUniqueID(entry, &nodeKey, &nodeId32);
            unsigned short key = this->uniqueID;  // src: GUESS (medium)
            keepGoing = (nodeKey != key);
            if (nodeKey == key) {
                unsigned* handle = ExtraDataList_GetContainerReferenceHandle(entry, &scratch);  // src: GUESS (medium)
                smartPtr[0] = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, smartPtr);
                Struct_1409bac30_smartRef* smartRef = (Struct_1409bac30_smartRef*)smartPtr[0];  // src: GUESS (medium)
                if (smartRef)
                    this->unk08 = (__int64)smartRef;
                if (smartRef) {
                    // release the previous reference; the last owner frees the object
                    unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&smartRef->refCount, -1) - 1;  // src: GUESS (medium)
                    if ((refCount & 0x3FF) == 0)
                        ((NiRefObject*)&smartRef->handleRefObject)->DeleteThis();
                }
            }
        }
    }
    return keepGoing;  // src: GUESS (low)
}

// sub_1409bb4f0  name: SkyrimScript::`anonymous namespace'::FindRefrObjVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1409bb4f0: IItemChangeVisitor scalar deleting dtor (vptr store, optional sized delete of 0x18 bytes)
SkyrimScript___A0x74852251__FindRefrObjVisitor* SkyrimScript___A0x74852251__FindRefrObjVisitor::Destruct_1409bb4f0(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1409bb4f0);
    // Install the IItemChangeVisitor vtable before any teardown.
    *(char**)this = InventoryChanges_IItemChangeVisitor_vftable;
    // Bit 0 of flags requests freeing the 0x18-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
