// name: `anonymous namespace'::ScenePhaseResultsCallBack::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1403ad8b0: reads two vfunc-0x20 values from a2 into a1+0x10/+0x14 with optional bswap on a2[0xC]
#include "types/BSStorage.h"
#include "types/_A0xa86607c4__ScenePhaseResultsCallBack.h"
#include <windows.h>
#include <intrin.h>

extern "C" bool REFREventCallbacks_IEventCallback_Load();  // 1402fe9c0
extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1403ad8b0(_A0xa86607c4__ScenePhaseResultsCallBack* self /* src: GUESS (medium) */, BSStorage* src /* src: GUESS (medium) */) {
    bool enabled = REFREventCallbacks_IEventCallback_Load();  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {numericId +0x0, v8 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = short;
    slf_v7_t0& numericId = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x2, "splitlocal_fix: numericId overruns its retail slot");
    using slf_v7_t1 = char;
    slf_v7_t1& v8 = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x2);
    static_assert(sizeof(slf_v7_t1) <= 0x1, "splitlocal_fix: v8 overruns its retail slot");
    numericId = 0;
    v8 = 0;
    unsigned int value;  // src: GUESS (low)
    // vfunc slot 0x20 on src: first call reads a field into numericId (type 3), second reads a uint32 (type 4)
    bool readOk = enabled && !((unsigned int (*)(void*, int, void*))(*(BSStorage_vtbl**)src)->Read)(src, 3, &numericId);  // src: GUESS (low)
    self->sceneFormID = BGSNumericIDIndex_func(&numericId);
    if (!readOk || ((unsigned int (*)(void*, int, void*))(*(BSStorage_vtbl**)src)->Read)(src, 4, &value))
        return 0;
    self->phaseIndex = value;
    if (src->swapBytes)
        self->phaseIndex = _byteswap_ulong(self->phaseIndex);
    return 1;
}
