// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419844b8[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_14098ccc0  name: AutoRegisterCreator<HUDData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098ccc0: IBSTCreator<IUIMessageData> scalar deleting dtor (vtable store, conditional free, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_HUDData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098ccc0);
    *(char**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14098cdf0  name: AutoRegisterCreator<ConsoleData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting destructor: set vtable, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ConsoleData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098cdf0);
    *(char**)this = IBSTCreator_IUIMessageData_vftable;
    // bit 0 of flags is the scalar-deleting "free this" flag
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098cf70  name: AutoRegisterCreator<MessageBoxData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vptr, optional sized delete(this,8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MessageBoxData(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14098cf70);
    *(char**)this = IBSTCreator_IUIMessageData_vftable;
    // bit 0 requests freeing the object itself
    if (deleteFlags & 1)
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14098d0a0  name: AutoRegisterCreator<FaderData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d0a0: IBSTCreator<IUIMessageData> scalar deleting dtor (vtable store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FaderData(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14098d0a0);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d1c0  name: AutoRegisterCreator<InventoryUpdateData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d1c0: scalar deleting dtor for IBSTCreator<IUIMessageData>; sets vptr, frees if flags&1 (size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_InventoryUpdateData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d1c0);
    // store the vtable pointer first; the dtor body is just the vptr write
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d2e0  name: AutoRegisterCreator<RefHandleUIData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// IBSTCreator<IUIMessageData> scalar deleting dtor: set vftable, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RefHandleUIData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d2e0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14098d3f0  name: AutoRegisterCreator<TESFormUIData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d3f0: IBSTCreator<IUIMessageData> scalar deleting dtor (vptr store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_TESFormUIData(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14098d3f0);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d5d0  name: AutoRegisterCreator<LoadingMenuData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d5d0: IBSTCreator<IUIMessageData> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_LoadingMenuData(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14098d5d0);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;  // reset vptr to the IBSTCreator vtable
    if ((deleteFlags & 1) != 0) {  // bit 0 set: free the object
        typedef void (*FreeFn)(void*, unsigned int);
        ((FreeFn)operator_delete_sized)(this, 8u);
    }
    return this;  // src: GUESS (low)
}

// sub_14098d6f0  name: AutoRegisterCreator<KinectStateChangeData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of IBSTCreator<IUIMessageData>; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IUIMessageData>: set vtable, conditionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_KinectStateChangeData(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14098d6f0);
    *(char**)this = IBSTCreator_IUIMessageData_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098d810  name: AutoRegisterCreator<KinectUserEventData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of IBSTCreator<IUIMessageData>; 1 of 1 other sourced functions in this slot have the name)
// sub_14098d810: IBSTCreator<IUIMessageData> scalar deleting dtor (vptr store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_KinectUserEventData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d810);
    *(char**)this = IBSTCreator_IUIMessageData_vftable;
    // bit 0 of flags is the scalar-deleting flag: free the 8-byte object
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141168ef0  name: AutoRegisterCreator<BSUIScaleformData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// scalar deleting dtor for IBSTCreator<IUIMessageData>: set vtable, optionally sized-delete
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BSUIScaleformData(unsigned int flags) {
    SKD_FN(141168ef0);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 8);
    return this;
}

// sub_141169010  name: AutoRegisterCreator<BSUIMessageData,BSTCreateFactoryManager<BSFixedString,IUIMessageData,16> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IUIMessageData>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_141169010: IBSTCreator<IUIMessageData> scalar deleting dtor (vptr store, optional free with size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BSUIMessageData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141169010);
    *(void**)this = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}
