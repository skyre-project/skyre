// name: TESForm_SetSubObjectFloatValue  // src: GUESS (confidence: low) (gated on parent byte +0x1a == 0x1f; writes float to sub-object at +0x70; compares against parent +0x)
// Conditional float-field update on a1+0x70 gated by object byte +0x1a == 0x1f.
#include "types/ExtraTimeLeft.h"
#include "types/TESObjectLIGH.h"
#include "types/TESObjectREFR.h"
struct BSExtraData;

extern "C" void ExtraDataList_SetTimeLeft(void* self, float v);  // 140160860
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30

extern "C" void sub_140300390(TESObjectREFR* self /* src: GUESS (high) */, float value /* src: GUESS (medium) */) {
    TESObjectLIGH* parent = (TESObjectLIGH*)self->data.objectReference;  // src: GUESS (medium) parent object at +0x40
    if (parent->formType != 0x1f)
        parent = 0;
    if (parent) {
        char* subObject = (char*)&self->extraList;  // src: GUESS (medium) sub-object at +0x70
        ExtraTimeLeft* extra = (ExtraTimeLeft*)BaseExtraList_GetExtraByType(subObject, 0x27);  // src: GUESS (low)
        float thresholdValue = parent->data_E0.time;  // src: GUESS (medium) parent value compared against new value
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
