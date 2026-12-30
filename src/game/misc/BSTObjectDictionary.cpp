// BSTObjectDictionary: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTObjectDictionary.h
#include "types/BSTObjectDictionary.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407db040_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407db040_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407db040_self) == 0x28, "Struct_1407db040_self layout");
}

namespace {
// Struct_1407db0a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407db0a0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407db0a0_self) == 0x28, "Struct_1407db0a0_self layout");
}
extern "C" void ReleaseEntryArray_daed0(void* p);  // 1407daed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14193ba00[];
extern "C" char DAT_14193b9f0[];
extern "C" long long DAT_143243330;
extern "C" long long BSResource_ClearEntryArray_c8140(void*);  // 1407c8140
extern "C" char DAT_14193b9c0[];
extern "C" char DAT_14193b9b0[];
extern "C" void* DAT_143252080;

// sub_1407db040  name: BSTObjectDictionary<BSTSmartPointer<BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI,ResponseDefinitionMissPolicy,PreloadResponsesInitializationPolicy>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of ResponseDefinitionMissPolicy<BSTSmartPointer<BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1407db040: PreloadResponsesInitializationPolicy/ResponseDefinitionMissPolicy ctor; if (flags&1) sized delete(this,0x50); returns this.
BSTObjectDictionary* BSTObjectDictionary::DeletingDtor_BSFixedStringCI(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407db040);
    BSTObjectDictionary* self /* src: GUESS (high) */ = this;
    // sub_1407daed0 is ReleaseEntryArray: releases the embedded entry array at +0x20
    ReleaseEntryArray_daed0(((Struct_1407db040_self*)self)->entries);  // src: GUESS (low)
    ((Struct_1407db040_self*)self)->unk08 = PreloadResponsesInitializationPolicy_DoNothingUnhandledPolicy_BSTSmartPointerIntrusiveRefCount_BSFixedS_vftabl;
    *(char**)self = ResponseDefinitionMissPolicy_DoNothingUnhandledPolicy_BSTSmartPointerIntrusiveRefCount_BSFixedS_vftable;
    g_pBSTObjectDictionary = 0;
    // flag bit 0 requests the sized delete of the 0x50-byte object
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return self;  // src: GUESS (low)
}

// sub_1407db0a0  name: BSTObjectDictionary<BSTSmartPointer<IHandlerFunctor<Actor,BSFixedStringCI>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI,HandlerCreationMissPolicy,NoInitializationPolicy>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTObjectDictionary@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@VHandlerCreationMissPolicy@@VNoInitializationPolicy@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTObjectDictionary@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@VHandlerCreationMissPolicy@@VNoInitializationPolicy@@)
// sub_1407db0a0: init HandlerCreationMissPolicy/NoInitializationPolicy object; if (flag&1) sized-delete(this,0x50); returns this.
BSTObjectDictionary* BSTObjectDictionary::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407db0a0);
    BSTObjectDictionary* self /* src: GUESS (high) */ = this;
    BSResource_ClearEntryArray_c8140(((Struct_1407db0a0_self*)self)->entries);  // BSResource::ClearEntryArray on the +0x20 sub-object
    ((Struct_1407db0a0_self*)self)->unk08 = NoInitializationPolicy_BSFixedStringCI_BSTSmartPointerIntrusiveRefCount_vftable;
    *(void**)self = HandlerCreationMissPolicy_BSFixedStringCI_BSTSmartPointerIntrusiveRefCount_vftable;
    g_pBSTObjectDictionary_2 = 0;
    // bit 0 set: free the object with its 0x50-byte size (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return self;  // src: GUESS (low)
}
