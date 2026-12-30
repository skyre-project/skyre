// NiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiNode.h
#include "array_element.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiAVObject.h"
#include "types/BSAudioManager.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_14024dce0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024dce0_child {
    unsigned char _pad_0[0x38];
    int parentIndex;  // 38  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14024dce0_child) == 0x40, "Struct_14024dce0_child layout");
}

namespace {
// Struct_14024dce0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024dce0_slot {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14024dce0_slot) == 0x8, "Struct_14024dce0_slot layout");
}
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610

// sub_14024dce0  name: NiNode::ReleaseChildren  // src: GUESS (confidence: medium) (clears back-refs, releases refs, zeroes count)
// Clears slot back-refs (+0x38=-1), releases refcounted slots in array at +0x118, zeroes count at +0x122.
void NiNode::ReleaseChildren() {
    SKD_FN(14024dce0);
    unsigned idx = 0;  // src: GUESS (high)
    unsigned short count = this->children.freeIdx;  // src: GUESS (medium)
    if (count) {
        do {
            Struct_14024dce0_child* child = (Struct_14024dce0_child*)*ARRAY_ELEMENT(char*, this->children.data, idx);  // src: GUESS (medium)
            if (child)
                child->parentIndex = -1;
            ++idx;
            count = this->children.freeIdx;
        } while (idx < count);
    }
    unsigned short slotIdx = 0;  // src: GUESS (high)
    if (count) {
        do {
            Struct_14024dce0_slot* slot = &((Struct_14024dce0_slot*)this->children.data)[slotIdx];  // src: GUESS (medium)
            NiRefObject* ref = (NiRefObject*)slot->ref;  // src: GUESS (medium)
            if (ref) {
                slot->ref = 0;
                if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                    ref->DeleteThis();
            }
            ++slotIdx;
        } while (slotIdx < this->children.freeIdx);
    }
    *(unsigned int*)&this->children.freeIdx = 0;
}
