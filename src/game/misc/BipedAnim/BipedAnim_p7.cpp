// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
#include "types/TESForm.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BipedAnim.h"
#include <intrin.h>

namespace {
// Struct_14021ba00_objects_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021ba00_objects_el {
    unsigned char unk00[0x78];  // 00
};
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned int sub_1402e5bd0(void*);
namespace {
struct KeyRef {
    char* p;
    ~KeyRef() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}

// sub_14021ba00  name: BipedAnim::GetBodyObject  // src: LE_MAP (?GetBodyObject@BipedAnim@@QAEPAUBIPOBJECT@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021ba00 -- look up the 0x78-stride slot for a keyed object; return it only if its type byte is 0x1a
char* BipedAnim::GetBodyObject() {
    SKD_FN(14021ba00);
    char* result = 0;
    KeyRef slotRef;  // src: GUESS (medium) -- RAII holder for the looked-up key reference
    slotRef.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, &slotRef.p);
    char* slot = result;  // src: GUESS (medium) -- default slot is null unless found
    if (slotRef.p) {
        int slotIndex = sub_1402e5bd0(slotRef.p);  // src: GUESS (medium) -- -1 means no match
        if (slotIndex != -1) {
            slot = (char*)&((Struct_14021ba00_objects_el*)(&this->objects[0]))[(long long)slotIndex];
            TESForm* slotObj = (TESForm*)*(char**)slot;  // src: GUESS (low) -- object pointer stored in the slot
            // type byte 0x1a marks a valid entry; anything else is rejected
            if (slotObj == 0 || slotObj->formType != 0x1a) goto done;
        }
    }
    result = slot;
done:
    return result;
}
