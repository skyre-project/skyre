// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419844b8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098cc90  name: AutoRegisterFactory<BSTDerivedCreator<HUDData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IUIMessageData>: set vptr, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_HUDData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098cc90);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098cdc0  name: AutoRegisterFactory<BSTDerivedCreator<ConsoleData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ConsoleData(unsigned int flags /* src: GUESS (high) (bit 0 gates the delete) */) {
    SKD_FN(14098cdc0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14098cf40  name: AutoRegisterFactory<BSTDerivedCreator<MessageBoxData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vptr, optionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MessageBoxData(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14098cf40);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14098d070  name: AutoRegisterFactory<BSTDerivedCreator<FaderData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vftable, free if flag bit0, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FaderData(unsigned int flags) {
    SKD_FN(14098d070);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_14098d190  name: AutoRegisterFactory<BSTDerivedCreator<InventoryUpdateData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_InventoryUpdateData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d190);
    // Install the vtable pointer first; the optional call below runs with the object already typed.
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14098d2b0  name: AutoRegisterFactory<BSTDerivedCreator<RefHandleUIData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RefHandleUIData(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14098d2b0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    // bit 0 requests the sized free of the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d3c0  name: AutoRegisterFactory<BSTDerivedCreator<TESFormUIData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d3c0: IBSTCreator<IUIMessageData> scalar deleting dtor (set vptr; if (flags&1) delete(this, 8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_TESFormUIData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14098d3c0);
    *(char**)this = IBSTCreator_IUIMessageData_vftable;
    // bit 0 set: free the object after the vptr reset
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d5a0  name: AutoRegisterFactory<BSTDerivedCreator<LoadingMenuData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_LoadingMenuData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d5a0);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d6c0  name: AutoRegisterFactory<BSTDerivedCreator<KinectStateChangeData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of IBSTCreator<IUIMessageData>; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vptr, optional free, return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_KinectStateChangeData(unsigned int flags) {
    SKD_FN(14098d6c0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_14098d7e0  name: AutoRegisterFactory<BSTDerivedCreator<KinectUserEventData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of IBSTCreator<IUIMessageData>; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d7e0: IBSTCreator<IUIMessageData> scalar deleting dtor (vptr store, free if flags&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_KinectUserEventData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14098d7e0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141168ec0  name: AutoRegisterFactory<BSTDerivedCreator<BSUIScaleformData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vtable, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BSUIScaleformData(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(141168ec0);
    // Install this class's vtable before the optional free.
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141168fe0  name: AutoRegisterFactory<BSTDerivedCreator<BSUIMessageData,IUIMessageData>,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting destructor (vtbl 0x1419844b8, sized delete 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BSUIMessageData(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141168fe0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    // bit 0 requests the sized delete of the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
