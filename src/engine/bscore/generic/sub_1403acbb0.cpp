// name: `anonymous namespace'::SceneActionResultsCallBack::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1403acbb0: calls sub_1402fe9c0, reads two dwords via a2 vtable slot 0x20 into a1+0x10/0x14, optional bswap if a2[0xc].
#include "types/BSStorage.h"
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
#include <intrin.h>

extern "C" bool REFREventCallbacks_IEventCallback_Load();  // 1402fe9c0
extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0

extern "C" char sub_1403acbb0(_A0x77e528f2__SceneActionResultsCallBack* self /* src: GUESS (medium) */, BSStorage* src /* src: GUESS (medium) */) {
    bool featureOk = REFREventCallbacks_IEventCallback_Load();  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {numericId +0x0, idFlag +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = short;
    slf_v7_t0& numericId = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t0) <= 0x2, "splitlocal_fix: numericId overruns its retail slot");
    using slf_v7_t1 = char;
    slf_v7_t1& idFlag = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x2);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x1, "splitlocal_fix: idFlag overruns its retail slot");
    numericId = 0;
    idFlag = 0;
    // src vtable slot 0x20 fills a 3-keyed record; success gates the second read
    bool readOk = featureOk && !((int (*)(void*, unsigned, void*))(*(BSStorage_vtbl**)src)->Read)(src, 3, &numericId);  // src: GUESS (medium)
    self->sceneFormID = BGSNumericIDIndex_func(&numericId);
    int value;  // src: GUESS (medium)
    if (!readOk || ((int (*)(void*, unsigned, int*))(*(BSStorage_vtbl**)src)->Read)(src, 4, &value)) {
        return 0;
    }
    self->actionIndex = value;
    // flag at src+0xc requests big-endian to host swap
    if (src->swapBytes) {
        self->actionIndex = (int)_byteswap_ulong(self->actionIndex);
    }
    return 1;
}
