// name: NiControllerSequence::RefreshControlledBlocks  // src: GUESS (confidence: low) (re-resolves each controlled block via palette vtbl, on miss removes and releases its refcounted slot)
// sub_1402203c0 -- if p1->[0x60] set: vt-dispatch on its +0xc0 object: refresh p1->[0x90] via vt[0x128];
// then for each of the u32 count (+0x18) entries (stride 0x28 from +0x28) call vt[0x148]/vt[0x150] lookup;
// on miss, vt[0x130] and release the refcounted slot at +0x20 (stride 0x20) and reset its tail fields.
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/NiAVObjectPalette.h"
#include "types/NiControllerManager.h"
#include "types/NiControllerSequence.h"
#include <intrin.h>

namespace {
// Struct_1402203c0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402203c0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1402203c0_unk00_el) == 0x28, "Struct_1402203c0_unk00_el layout");
}

// Opaque_1402203c0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402203c0_entry;

namespace {
// Struct_1402203c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402203c0_refObj {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402203c0_refObj) == 0x10, "Struct_1402203c0_refObj layout");
}

namespace {
// Struct_1402203c0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402203c0_slot {
    unsigned char _pad_0[0x8];
    Struct_1402203c0_refObj* controller;     // 08  src: GUESS (low)
    void* unk10;                        // 10
    unsigned char blendIndex;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1402203c0_slot) == 0x20, "Struct_1402203c0_slot layout");
}

extern "C" void sub_1402203c0(NiControllerSequence* self) {
    NiControllerManager* owner = self->owner;
    if (owner == nullptr) {
        return;
    }
    NiAVObjectPalette* palette = owner->objectPalette;  // src: GUESS (low)
    if (self->accumRoot != nullptr) {
        // refresh the cached accum root through the palette's vtbl
        NiAVObject* refreshed = (NiAVObject*)((void* (*)(void*, void*))(*(const NiAVObjectPalette_vtbl**)palette)->GetAVObject)(palette, (char*)self->accumRoot + 0x10);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        self->accumRoot = refreshed;
    }
    unsigned long long idx = 0;  // src: GUESS (medium)
    if (self->arraySize != 0) {
        do {
            Opaque_1402203c0_entry* entry = (Opaque_1402203c0_entry*)((Struct_1402203c0_unk00_el*)self->idTagArray.unk00)[idx].unk00;  // src: GUESS (medium)
            Struct_1402203c0_refObj* resolver = (Struct_1402203c0_refObj*)((void* (*)(void*))(*(void***)palette)[0x148 / 8])(palette);  // src: GUESS (medium)
            long long found = ((long long (*)(void*, void*))((void**)resolver->unk00)[0x150 / 8])(resolver, entry);  // src: GUESS (low)
            if (found == 0) {
                // miss: drop the entry from the palette, then release its refcounted slot
                ((void (*)(void*, void*, unsigned int))(*(const NiAVObjectPalette_vtbl**)palette)->SetAVObject)(palette, entry, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned long long slotOffset = idx * 0x20;  // src: GUESS (low)
                Struct_1402203c0_slot* slot = (Struct_1402203c0_slot*)((char*)self->interpArray.unk00 + slotOffset);  // src: GUESS (medium)
                Struct_1402203c0_refObj* refObj = slot->controller;  // src: GUESS (medium)
                if (refObj != nullptr) {
                    slot->controller = nullptr;
                    long prevRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);  // src: GUESS (medium)
                    if ((int)prevRefCount == 1) {
                        ((void (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
                    }
                }
                slot->unk10 = nullptr;
                slot->blendIndex = 0xff;
            }
            idx = (unsigned int)idx + 1;
        } while ((unsigned int)idx < self->arraySize);
    }
}
