// name: TESIdleForm::FixNextIdles  // src: FO4_PDB (TESIdleForm::FixNextIdles, obj order: same position between paired neighbours, sim 1.00)
// sub_1403b74c0: RTTI-scan over a form-list container; rewires matching entries via sub_14024acc0.
#include "types/NiFormArray.h"
#include "types/TESIdleForm.h"
#include <stddef.h>

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" void NiTLargeArray_Compact(NiFormArray* p);  // 14024af00: NiFormArray::Compact

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfd60[];

extern "C" void sub_1403b74c0(TESIdleForm* self /* src: GUESS (high) */, NiFormArray* apArray /* name src: FO4_PDB */) {
    char buf[512];  // src: GUESS (medium)
    if (apArray) {
        for (;;) {
            unsigned int noMatchCount = 0;  // src: GUESS (medium)
            TESIdleForm* childMatch = 0;  // src: GUESS (medium)
            unsigned int count = apArray->_freeIdx;  // src: GUESS (medium)
            unsigned int idx = 0;  // src: GUESS (medium)
            unsigned int selfIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned int prevIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            if (!count)
                break;
            size_t byteOff = 0;  // src: GUESS (medium)
            do {
                TESIdleForm* match = (TESIdleForm*)RTDynamicCast_a97da(*(void**)((char*)apArray->_data + byteOff), 0,  // src: GUESS (low)
                                                                       desc_1420db9f8, desc_1420dfd60, 0);
                if (match) {
                    if (match == self) {
                        selfIdx = idx;
                    } else if (match->prevIdle == self) {
                        if (childMatch) {
                            self->GetFormDetailedString(buf, 0x200);
                        } else {
                            childMatch = match;
                            prevIdx = idx;
                        }
                    }
                } else {
                    ++noMatchCount;
                }
                ++idx;
                byteOff += 8;
            } while (idx < count);
            if (selfIdx == 0xFFFFFFFF || prevIdx == 0xFFFFFFFF || prevIdx == selfIdx + 1)
                break;
            char* entries = (char*)apArray->_data;  // src: GUESS (medium)
            if (prevIdx < apArray->_freeIdx) {
                if (((void**)entries)[(size_t)prevIdx])
                    --apArray->_size;
            } else {
                apArray->_freeIdx = prevIdx + 1;
            }
            ((void**)entries)[(size_t)prevIdx] = 0;
            NiTLargeArray_Compact(apArray);  // NiFormArray::Compact
            unsigned int adjust = noMatchCount + 1;  // src: GUESS (low)
            if (prevIdx >= selfIdx)
                adjust = noMatchCount;
            apArray->InsertFormAt(selfIdx - adjust + 1, (BGSCameraPath*)childMatch);  // NiFormArray::InsertFormAt
            NiTLargeArray_Compact(apArray);  // NiFormArray::Compact
            self = childMatch;
        }
    }
}
