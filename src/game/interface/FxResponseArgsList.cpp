// FxResponseArgsList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxResponseArgsList.h
#include "types/FxResponseArgsList.h"
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" long long ReleaseGFxValueArray(void*, long long);  // 140905220
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_14196f398[];
extern "C" char vtbl_14196f3b0[];
extern "C" unsigned long long GFxValueArray_PushBack(void* a1, const void* a2);  // 140905790
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
namespace {
struct TempVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    int* p2;
    __forceinline TempVal() : p0(nullptr), type(1), p2(nullptr) {}
    __forceinline ~TempVal() {
        // GFxValue destructor: releases the held object when the type flag bit is set
        if ((unsigned char)(type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(p0, this, p2);
    }
};

struct MemberArr {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    __forceinline MemberArr() : a(0), b(0), c(0) {
        TempVal tv;
        GFxValueArray_PushBack(this, &tv);
    }
    __forceinline ~MemberArr() {}
};
}

// sub_140904ce0  name: FxResponseArgsList::`scalar deleting destructor'  // src: LE_MAP (??_GFxResponseArgsList@@UAEPAXI@Z, matched by vtable slot 0x0 of FxResponseArgsList)
// Reset FxResponseArgsBase vtable, notify global via vslot 0x60, optionally free (size 0x20).
FxResponseArgsList* FxResponseArgsList::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140904ce0);
    // Releases the two held values (ReleaseGFxValueArray) before the vtable reset.
    ReleaseGFxValueArray(this->values, (long long)this->unk10);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this->values);
    (*(void**)this) = FxResponseArgsBase_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1409725e0  name: FxResponseArgsList::FxResponseArgsList  // src: GUESS (confidence: high) (sets vtable pointer, zeroes member array, initializes GFxValue temp; constructor shape)
// sub_1409725e0: FxResponseArgsList constructor
FxResponseArgsList* FxResponseArgsList::Construct() {
    SKD_FN(1409725e0);
    *((void**)this) = vtbl_14196f3b0;
    MemberArr* members = (MemberArr*)((void**)this + 1);  // src: GUESS (medium) (object placed right after the vtable pointer)
    members->a = 0;
    members->b = 0;
    members->c = 0;
    TempVal tv;  // src: GUESS (low)
    GFxValueArray_PushBack(members, &tv);
    return this;  // src: GUESS (low)
}
