// name: `anonymous namespace'::StageItemFinishedCallback::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1403e12b0: reads three fields through a2's vtable slot +0x20 and stores them into a1 (+0x10/+0x14/+0x16).
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"
#include "types/BSMemStorage.h"
#include <intrin.h>

extern "C" bool REFREventCallbacks_IEventCallback_Load();  // 1402fe9c0
extern "C" int BGSNumericIDIndex_func(void* p);  // 140632cc0

extern "C" char sub_1403e12b0(_A0xa5eef477__StageItemFinishedCallback* self /* src: GUESS (low) */, BSMemStorage* reader /* src: GUESS (medium) */) {
    struct {
        unsigned short w;
        unsigned char b;
    } rec;  // src: GUESS (medium)
    unsigned short value;  // src: GUESS (medium)
    unsigned char flags;  // src: GUESS (medium)
    bool gateOk = REFREventCallbacks_IEventCallback_Load();  // src: GUESS (low)
    rec.w = 0;
    rec.b = 0;
    bool readOk = gateOk && !reader->Read(3, &rec.w);  // src: GUESS (low)
    self->questFormID = BGSNumericIDIndex_func(&rec.w);
    if (!readOk || reader->Read(2, &value))
        return 0;
    self->stage = value;
    // reader flag at +0xc (swapBytes) requests a byte swap of the stored value
    if (reader->swapBytes)
        self->stage = _rotr16(self->stage, 8);
    if (reader->Read(1, &flags))
        return 0;
    self->itemIndex = (char)flags;
    return 1;
}
