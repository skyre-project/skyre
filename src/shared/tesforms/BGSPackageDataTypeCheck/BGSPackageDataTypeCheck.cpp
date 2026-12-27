// BGSPackageDataTypeCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataTypeCheck.h
#include "types/BGSPackageDataTypeCheck.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c90e8[];

// sub_14045d6d0  name: BGSPackageDataTypeCheck<IAITarget,BGSPackageDataRef>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<IAITarget,BGSPackageDataRef>::`scalar deleting destructor', vtable sim 0.73)
// sub_14045d6d0: IPackageDataTypeCheck scalar deleting dtor (vtable store, conditional free with size 8)
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_IAITarget_BGSPackageDataRef(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14045d6d0);
    // Store the IPackageDataTypeCheck vtable pointer into the object.
    *(void**)this = IPackageDataTypeCheck_vftable;
    // Bit 0 of the flags requests freeing the 8-byte allocation.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14045d720  name: BGSPackageDataTypeCheck<BGSPackageDataInt,BGSPackageDataInt>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<BGSPackageDataInt,BGSPackageDataInt>::`scalar deleting destructor', vtable sim 0.73)
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045d720);
    *(void**)this = IPackageDataTypeCheck_vftable;
    // bit 0 set: also release the object's 8-byte storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045d770  name: BGSPackageDataTypeCheck<BGSPackageDataBool,BGSPackageDataBool>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<BGSPackageDataBool,BGSPackageDataBool>::`scalar deleting destructor', vtable sim 0.73)
// IPackageDataTypeCheck scalar deleting dtor: set vftable, optionally free, return this.
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_BGSPackageDataBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14045d770);
    *((void**)this) = IPackageDataTypeCheck_vftable;
    // bit 0 requests the free; the vftable store happens first either way
    if ((deleteFlag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140461bc0  name: BGSPackageDataTypeCheck<BGSPackageDataTopic,BGSPackageDataTopic>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<BGSPackageDataTopic,BGSPackageDataTopic>::`scalar deleting destructor', vtable sim 0.73)
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_BGSPackageDataTopic(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140461bc0);
    *(void**)this = IPackageDataTypeCheck_vftable;
    // bit 0 requests freeing the object itself (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404627c0  name: BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataLocation>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataLocation>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404627c0: IPackageDataTypeCheck scalar deleting dtor (vptr store, optional free(this, 8)).
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404627c0);
    // Reset the vtable pointer to the IPackageDataTypeCheck vtable before any free.
    *(void**)this = IPackageDataTypeCheck_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140464610  name: BGSPackageDataTypeCheck<BGSPackageDataTargetSelector,BGSPackageDataTargetSelector>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<BGSPackageDataTargetSelector,BGSPackageDataTargetSelector>::`scalar deleting destructor', vtable sim 0.73)
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_BGSPackageDataTargetSelector(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140464610);
    // vtable pointer is set before the optional free
    *((void**)this) = IPackageDataTypeCheck_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140465440  name: BGSPackageDataTypeCheck<IAITarget,BGSPackageDataObjectList>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<IAITarget,BGSPackageDataObjectList>::`scalar deleting destructor', vtable sim 0.73)
// sub_140465440: IPackageDataTypeCheck scalar deleting dtor (vtable store, optional free of 8-byte object)
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_IAITarget_BGSPackageDataObjectList(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140465440);
    *(void**)this = IPackageDataTypeCheck_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140465490  name: BGSPackageDataTypeCheck<BGSPackageDataFloat,BGSPackageDataFloat>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<BGSPackageDataFloat,BGSPackageDataFloat>::`scalar deleting destructor', vtable sim 0.73)
// sub_140465490: IPackageDataTypeCheck scalar deleting dtor (vptr store; if (flags&1) free(this, 8); return this)
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_BGSPackageDataFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140465490);
    *(void**)this = IPackageDataTypeCheck_vftable;  // store IPackageDataTypeCheck vtable
    if (deleteFlags & 1) operator_delete_sized(this, 8);  // bit 0: free sizeof(this)=8
    return this;  // src: GUESS (low)
}

// sub_140468290  name: BGSPackageDataTypeCheck<BGSPackageDataObjectList,BGSPackageDataObjectList>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<BGSPackageDataObjectList,BGSPackageDataObjectList>::`scalar deleting destructor', vtable sim 0.73)
// IPackageDataTypeCheck scalar deleting dtor: set vtable, conditional delete(this, 8), return this.
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_BGSPackageDataObjectList(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140468290);
    *((void**)this) = IPackageDataTypeCheck_vftable;
    // bit 0 requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14046e9d0  name: BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataRef>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataRef>::`scalar deleting destructor', vtable sim 0.73)
// sub_14046e9d0: scalar deleting dtor for IPackageDataTypeCheck (vptr store, optional sized delete).
BGSPackageDataTypeCheck* BGSPackageDataTypeCheck::DeletingDtor_IPackageDataAIWorldLocationHandle_BGSPackageDataRef(unsigned int flags) {
    SKD_FN(14046e9d0);
    *(void**)this = IPackageDataTypeCheck_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
