// name: `anonymous namespace'::SceneActionResultsCallBack::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
#include <windows.h>

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);  // 140632d10

extern "C" char sub_1403acab0(_A0x77e528f2__SceneActionResultsCallBack* self /* src: GUESS (low) */, BSMemStorage* dst /* src: GUESS (low) */) {
    // Match check against the source entry; gates the whole write.
    bool matched = self->IsMatchingTarget((SaveStorageWrapper*)dst) != 0;  // src: GUESS (medium)
    unsigned numericId = self->sceneFormID;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {v10 +0x0, v11 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x10];
    using slf_v10_t0 = short;
    slf_v10_t0& idTag = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t0) <= 0x2, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = char;
    slf_v10_t1& idFlag = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x2);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t1) <= 0x1, "splitlocal_fix: v11 overruns its retail slot");
    idTag = 0;
    idFlag = 0;
    // Build the numeric ID tag from the stored value.
    BGSNumericIDIndex_SetNumericID(&idTag, numericId);
    if (matched && !dst->Write(3, &idTag)) {
        unsigned value = self->actionIndex;  // src: GUESS (low)
        // Byteswap the payload when the stream is flagged for swapped byte order.
        if (((char*)dst)[0xC] != 0)
            value = _byteswap_ulong(value);
        if (((char*)dst)[0x18] && dst->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(dst, 4)) {
                BSStorageDefs__StreamBuffer* buf = dst->streamBuffer;  // src: GUESS (low)
                *(unsigned int*)buf->head = value;
                *(long long*)&buf->head += 4;
                return 1;
            }
        } else if (!dst->Write(4, &value)) {
            return 1;
        }
    }
    return 0;
}
