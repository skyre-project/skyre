// BSExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSExtraData.h
#include "types/BSExtraData.h"
#include <windows.h>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct NiAVObject;

namespace {
// Struct_1402f81a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f81a0_this {
    unsigned char _pad_0[0x10];
    void* refObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f81a0_this) == 0x18, "Struct_1402f81a0_this layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" char DAT_1418290b8[];

// sub_140156400  name: BSExtraData::~BSExtraData  // src: COMMONLIB (vtable slot 0x0: virtual ~BSExtraData() = default)
BSExtraData* BSExtraData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140156400);
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1402f81a0  name: HavokLink::~HavokLink  // src: GUESS (confidence: medium) (resets vptr to derived then BSExtraData base, releases refcounted pointer at +0x10, comment says Hav)
// Dtor for HavokLink: resets vptr, releases shared ref at +0x10, sets BSExtraData vptr.
void** BSExtraData::Destruct_1402f81a0() {
    SKD_FN(1402f81a0);
    (*(void**)this) = HavokLink_vftable;
    bhkRefObject* ref = (bhkRefObject*)*(char**)&((Struct_1402f81a0_this*)this)->refObject;  // src: GUESS (low)
    if (ref) {
        bhkWorldObject_SetAVObject(ref, 0, 0);
        NiRefObject* refCount = (NiRefObject*)*(volatile long**)&((Struct_1402f81a0_this*)this)->refObject;  // src: GUESS (medium)
        if (refCount) {
            ((Struct_1402f81a0_this*)this)->refObject = 0;
            // Last reference: release through the object's vtable slot 1.
            if (_InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
                refCount->DeleteThis();
        }
    }
    NiRefObject* refCountAfter = (NiRefObject*)*(volatile long**)&((Struct_1402f81a0_this*)this)->refObject;  // src: GUESS (medium)
    if (refCountAfter && _InterlockedExchangeAdd((volatile long*)&refCountAfter->_refCount, -1) == 1)
        refCountAfter->DeleteThis();
    (*(void**)this) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
