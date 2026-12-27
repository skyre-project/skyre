// name: `anonymous namespace'::SceneActionResultsCallBack::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1403acbb0: calls sub_1402fe9c0, reads two dwords via a2 vtable slot 0x20 into a1+0x10/0x14, optional bswap if a2[0xc].
#include "types/BSStorage.h"
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
#include <intrin.h>

extern "C" bool REFREventCallbacks_IEventCallback_Load();  // 1402fe9c0
extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0

namespace {
// the record that the storage fills for the numeric ID: the ID at +0x0, a flag at +0x2
struct NumericRecord_1403acbb0 {
    uint8_t numericIdLo = 0;  // src: GUESS (medium)
    uint8_t numericIdHi = 0;  // src: GUESS (medium)
    uint8_t idFlag = 0;       // src: GUESS (low)
};

// turns the action index around where it lies, for storages of the other byte order
void SwapActionIndex_1403acbb0(volatile uint32_t& index) {
    index = _byteswap_ulong(index);
}
}

// body: MUDCRAB (unmapped/support/SceneActionResultsCallBack_3acbb0.cpp)
extern "C" char sub_1403acbb0(_A0x77e528f2__SceneActionResultsCallBack* self /* src: GUESS (medium) */, BSStorage* src /* src: GUESS (medium) */) {
    bool featureOk = REFREventCallbacks_IEventCallback_Load();  // src: GUESS (low)
    NumericRecord_1403acbb0 record;
    // src vtable slot 0x20 fills a 3-keyed record; success gates the second read
    bool readOk = featureOk && src->Read(sizeof(record), &record) == 0;  // src: GUESS (medium)
    self->sceneFormID = BGSNumericIDIndex_func(&record);
    int value;  // src: GUESS (medium)
    if (!readOk || src->Read(4, &value) != 0) {
        return 0;
    }
    self->actionIndex = value;
    // flag at src+0xc requests big-endian to host swap
    if (src->swapBytes) {
        SwapActionIndex_1403acbb0(self->actionIndex);
    }
    return 1;
}
