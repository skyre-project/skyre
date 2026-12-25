// name: `anonymous namespace'::ScenePhaseResultsCallBack::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/SaveBufferedWriter.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0xa86607c4__ScenePhaseResultsCallBack.h"
#include "types/SaveStorageWrapper.h"
#include <intrin.h>
// sub_1403ad7b0: conditional-endian dword write of a1+0x14 through a2's stream cursor
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);  // 140632d10

extern "C" char sub_1403ad7b0(_A0xa86607c4__ScenePhaseResultsCallBack* self /* src: GUESS (medium) */, SaveStorageWrapper* outStream /* src: GUESS (medium) */) {
    _A0xa86607c4__ScenePhaseResultsCallBack* selfBytes = self;  // src: GUESS (medium)
    SaveStorageWrapper* stream = outStream;  // src: GUESS (medium)
    char matched = self->IsMatchingTarget(outStream);  // src: GUESS (medium)
    unsigned numericId = self->sceneFormID;  // src: GUESS (high)
    bool okFlag = matched != 0;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {v10 +0x0, v11 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x10];
    using slf_v10_t0 = unsigned short;
    slf_v10_t0& packedId = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t0) <= 0x2, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = unsigned char;
    slf_v10_t1& packedFlag = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x2);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t1) <= 0x1, "splitlocal_fix: v11 overruns its retail slot");
    packedId = 0;
    packedFlag = 0;
    // BGSNumericIDIndex::SetNumericID
    BGSNumericIDIndex_SetNumericID(&packedId, numericId);
    if (okFlag && !stream->Write(3, &packedId)) {
        unsigned value = self->phaseIndex;  // src: GUESS (medium)
        if ((char)stream->swapBytes != 0)
            value = _byteswap_ulong(value);  // conditional endian swap
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(stream, 4ull)) {
                SaveBufferedWriter* cursor = (SaveBufferedWriter*)(stream->streamBuffer);  // src: GUESS (medium)
                *(unsigned int*)cursor->cursor = value;
                *(unsigned long long*)&cursor->cursor += 4;
                return 1;
            }
        } else if (!stream->Write(4, &value)) {
            return 1;
        }
    }
    return 0;
}
