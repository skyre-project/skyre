// name: NiControllerSequence::ResetInterpolatorInfos  // src: GUESS (confidence: low) (iterates 0x28-byte interpolator entries, releases refcounted slot objects at +0x20, clears them, and)
// Refreshes this+0x90 via vfunc 0x128, then releases/clears each 0x28-byte entry (refcount at +8 of 0x20-byte slot) in the array at this+0x20.
#include "types/NiAVObjectPalette.h"
#include "types/NiControllerManager.h"
#include "types/NiControllerSequence.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402204f0_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402204f0_slotObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402204f0_slotObj) == 0x10, "Struct_1402204f0_slotObj layout");
}

namespace {
// Struct_1402204f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402204f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1402204f0_unk00_el) == 0x28, "Struct_1402204f0_unk00_el layout");
}

namespace {
// Struct_1402204f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402204f0_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402204f0_entry) == 0x8, "Struct_1402204f0_entry layout");
}

extern "C" unsigned char DAT_141a52960;

extern "C" long long sub_1402204f0(NiControllerSequence* self) {
    long long lastResult = 0;  // src: GUESS (low)
    NiAVObjectPalette* ownerObj = self->owner->objectPalette;  // src: GUESS (low)
    unsigned int i;
    Struct_1402204f0_entry* entry;  // src: GUESS (medium)
    unsigned long long byteOffset;  // src: GUESS (medium)
    Struct_1402204f0_slotObj* slotObj;  // src: GUESS (medium)

    // Re-resolve the accumulation root through the owner before walking the entries.
    if (self->accumRoot) {
        lastResult = (long long)ownerObj->GetAVObject(&self->accumRootName);
        *(long long*)&self->accumRoot = lastResult;
    }
    for (i = 0; i < self->arraySize; ++i) {
        entry = (Struct_1402204f0_entry*)((Struct_1402204f0_unk00_el*)self->idTagArray.unk00)[(unsigned long long)i].unk00;
        if (entry->unk00) {
            lastResult = (long long)ownerObj->GetAVObject(entry);
            if (lastResult)
                continue;
        }
        byteOffset = (unsigned long long)i << 5;
        slotObj = (Struct_1402204f0_slotObj*)*(char**)((char*)self->interpArray.unk00 + byteOffset + 8);
        if (slotObj) {
            *(void**)((char*)self->interpArray.unk00 + byteOffset + 8) = 0;
            // Drop the slot's reference; destroy the object when this was the last one.
            if (_InterlockedExchangeAdd((volatile long*)&slotObj->refCount, -1) == 1)
                (*(void (**)(void*, void*))(*(char**)slotObj + 8))(slotObj, entry);
        }
        *(long long*)((char*)self->interpArray.unk00 + byteOffset + 0x10) = 0;
        lastResult = kInt8_255;
        *(unsigned char*)((char*)self->interpArray.unk00 + byteOffset + 0x18) = kInt8_255;
    }
    return lastResult;  // src: GUESS (low)
}
