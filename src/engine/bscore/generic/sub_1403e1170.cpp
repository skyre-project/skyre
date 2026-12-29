// name: `anonymous namespace'::StageItemFinishedCallback::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of REFREventCallbacks::IEventCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/SaveBufferedWriter.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"
#include "types/SaveStorageWrapper.h"
#include <intrin.h>
#include <stdint.h>

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);  // 140632d10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1403e1170(_A0xa5eef477__StageItemFinishedCallback* self /* src: GUESS (low) */, SaveStorageWrapper* writerp /* src: GUESS (low) */) {
    SaveStorageWrapper* writer = writerp;  // src: GUESS (medium)
    bool ok = self->IsMatchingTarget(writerp);  // src: GUESS (medium)
    unsigned numericId = self->questFormID;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x58..0x5b {numericKey +0x0, id8 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x10];
    using slf_v13_t0 = unsigned short;
    slf_v13_t0& numericKey = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v13_t0) <= 0x2, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = unsigned char;
    slf_v13_t1& id8 = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x2);  // src: GUESS (medium)
    static_assert(sizeof(slf_v13_t1) <= 0x1, "splitlocal_fix: v14 overruns its retail slot");
    numericKey = 0;
    id8 = 0;
    BGSNumericIDIndex_SetNumericID(&numericKey, numericId);
    if (!ok || writerp->Write(3, &numericKey))
        return 0;
    unsigned short value16 = self->stage;  // src: GUESS (medium)
    if (writerp->swapBytes)  // byte-swap when the writer is in swapped mode
        value16 = _rotr16(value16, 8);
    if (writer->useStreamBuffer && writer->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer(writerp, 2))
            return 0;
        SaveBufferedWriter* buf = (SaveBufferedWriter*)(writer->streamBuffer);  // src: GUESS (medium)
        *(unsigned short*)buf->cursor = value16;
        *(char**)&buf->cursor += 2;
    } else if (writerp->Write(2, &value16)) {
        return 0;
    }
    unsigned char byteValue = self->itemIndex;  // src: GUESS (medium)
    if ((char)writer->useStreamBuffer == 0 || !writer->streamBuffer) {
        if (!writerp->Write(1, &byteValue))
            return 1;
    } else if (!BSStorage_PrepareStreamBuffer(writerp, 1)) {
        SaveBufferedWriter* buf2 = (SaveBufferedWriter*)(writer->streamBuffer);  // src: GUESS (medium)
        *(unsigned char*)buf2->cursor = byteValue;
        ++*(char**)&buf2->cursor;
        return 1;
    }
    return 0;
}
