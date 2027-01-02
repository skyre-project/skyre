// ProcessLists__GetActorsFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists__GetActorsFilter.h
#include "types/ProcessLists__GetActorsFilter.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140768840_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768840_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140768840_unk20) == 0x10, "Struct_140768840_unk20 layout");
}

extern "C" char DAT_1418f8870[];

// sub_140768840  name: AIHandle::~AIHandle  // src: GUESS (confidence: low) (resets vtable at self[0], releases refcounted member at self+8, then returns; destructor shape)
void** ProcessLists__GetActorsFilter::Destruct_140768840() {
    SKD_FN(140768840);
    TESObjectREFR* holder = (TESObjectREFR*)((void**)this)[1];  // src: GUESS (medium) (object at self+8, refcounted)
    if (holder) {
        volatile long* refCount = (volatile long*)&holder->_refCount;  // src: GUESS (medium) (interlocked count at +0x28)
        long prevCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium) (value before decrement)
        if (((prevCount - 1) & 0x3ff) == 0) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*holder))->DeleteThis)((Struct_140768840_unk20 **)&static_cast<BSHandleRefObject&>(*holder));
        }
    }
    ((void**)this)[0] = ProcessLists_GetActorsFilter_vftable;
    return (void**)ProcessLists_GetActorsFilter_vftable;
}
