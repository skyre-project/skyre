// UI_button2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_button2.h
#include "types/UI_button2.h"
#include "ui_element_rect.h"

namespace {
// Struct_1416093d0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416093d0_unk68 {
    unsigned char _pad_0[0xA0];
    unsigned int red;                 // A0  src: GUESS (medium)
    unsigned int green;                 // A4  src: GUESS (medium)
    unsigned int blue;                 // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416093d0_unk68) == 0xAC, "Struct_1416093d0_unk68 layout");
}

namespace {
// Struct_1416093d0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416093d0_owner {
    unsigned char _pad_0[0x98];
    int stateId;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x3C];
    void* cachedText;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1416093d0_owner) == 0xE0, "Struct_1416093d0_owner layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void SetColorFromPackedARGB(void* self, int v);  // 1416091b0

// sub_141608ef0  name: ForEachElement_CallVirtualWithFloat  // src: GUESS (confidence: low) (loops over pointer vector at self+0x38, calls vfunc+0x18 with float, returns count)
// Calls vfunc +0x18 (float arg) on each element of the vector at this+0x38; returns element count.
unsigned __int64 UI_button2::sub_141608ef0(float value /* src: GUESS (low) */) {
    SKD_FN(141608ef0);
    unsigned __int64 index = 0;  // src: GUESS (medium)
    // Vector element count is (end - begin) / 8 (pointer-sized elements).
    __int64 count = ((__int64)this->childrenEnd - (long long)this->childrenBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            void* element = ((void**)this->childrenBegin)[index];  // src: GUESS (medium)
            (*(void (**)(void*, float))(*(char**)element + 0x18))(element, value);
            ++index;
            // Re-read the count each iteration in case the vector changed during the call.
            count = ((__int64)this->childrenEnd - (long long)this->childrenBegin) >> 3;
        } while (index < (unsigned __int64)count);
    }
    return count;
}

// sub_1416093d0  name: StateController::SetActive  // src: GUESS (confidence: low) (stores flag at +0x9, switches owner's state id on true, sentinel 0x61A0A0A0 and 0.1f writes on false)
void UI_button2::SetActive(bool flag /* src: GUESS (low) */) {
    SKD_FN(1416093d0);
    Struct_1416093d0_owner* owner = (Struct_1416093d0_owner*)this->unk70;  // src: GUESS (low)
    *(bool*)&this->enabled = flag;
    if (flag) {
        int stateId = this->unk94;  // src: GUESS (medium)
        this->unk60 = 0;
        if (owner->stateId != stateId) {
            void* oldPtr = owner->cachedText;  // src: GUESS (low)
            if (oldPtr) GRefCountNTSImpl_Release(oldPtr);
            owner->cachedText = 0;
            owner->stateId = stateId;
        }
        if (this->backgroundImage) SetColorFromPackedARGB(this, this->unk9C);
    } else {
        this->unk60 = 2;
        if (owner->stateId != 0x61A0A0A0) {
            void* oldPtr = owner->cachedText;  // src: GUESS (low)
            if (oldPtr) GRefCountNTSImpl_Release(oldPtr);
            owner->cachedText = 0;
            owner->stateId = 0x61A0A0A0;
        }
        if (this->backgroundImage) {
            // 0x3DCCCCCD is 0.1f stored as raw bits
            ((Struct_1416093d0_unk68*)this->backgroundImage)->red = 0x3DCCCCCDu;
            ((Struct_1416093d0_unk68*)this->backgroundImage)->green = 0x3DCCCCCDu;
            ((Struct_1416093d0_unk68*)this->backgroundImage)->blue = 0x3DCCCCCDu;
        }
    }
}

// sub_141608f60  name: UI_button2::Draw  // src: GUESS (confidence: medium) (vtable slot 2 of the RTTI class UI_button2; its siblings draw in the same slot)
// sub_141608f60: draws the child elements of a button, unless it is hidden.
void UI_button2::Draw_141608f60() {
    SKD_FN(141608f60);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::DrawChildren(element);
}
