// name: TESForm_SetSubObjectFloatValue  // src: GUESS (confidence: low) (gated on parent byte +0x1a == 0x1f; writes float to sub-object at +0x70; compares against parent +0x)
// Conditional float-field update on a1+0x70 gated by object byte +0x1a == 0x1f.
#include "types/ExtraTimeLeft.h"
struct BSExtraData;

namespace {
// Struct_140300390_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140300390_parent {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xC5];
    int thresholdValue;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140300390_parent) == 0xE4, "Struct_140300390_parent layout");
}

namespace {
// Struct_140300390_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300390_self {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140300390_self) == 0x78, "Struct_140300390_self layout");
}
extern "C" void ExtraDataList_SetTimeLeft(void* self, float v);  // 140160860
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30

extern "C" void sub_140300390(Struct_140300390_self* self /* src: GUESS (high) */, float value /* src: GUESS (medium) */) {
    Struct_140300390_parent* parent = (Struct_140300390_parent*)self->baseObject;  // src: GUESS (medium) parent object at +0x40
    if (parent->formType != 0x1f)
        parent = 0;
    if (parent) {
        char* subObject = (char*)&self->extraList;  // src: GUESS (medium) sub-object at +0x70
        ExtraTimeLeft* extra = (ExtraTimeLeft*)BaseExtraList_GetExtraByType(subObject, 0x27);  // src: GUESS (low)
        float thresholdValue = parent->thresholdValue;  // src: GUESS (medium) parent value compared against new value
        if (extra) {
            if (value == thresholdValue)
                ExtraDataList_RemoveExtra(subObject, extra, true);
            else
                extra->time = value;
        } else if (value != thresholdValue) {
            ExtraDataList_SetTimeLeft(subObject, value);
        }
    }
}
