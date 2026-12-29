// SkyrimScript__BaseHandleReaderWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__BaseHandleReaderWriter.h
#include "types/SkyrimScript__BaseHandleReaderWriter.h"
#include "types/SaveStorageWrapper.h"
#include "types/BSMemStorage.h"
#include "types/SkyrimScript__DataFileHandleReaderWriter.h"
#include <intrin.h>
#include <stdint.h>
extern "C" void BSScript_IHandleReaderWriter_dtor(void* a);  // 14148fc10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int Stream_WriteU16(void* p, unsigned long long x);  // 1409bb300

// sub_1401e77c0  name: SkyrimScript::BaseHandleReaderWriter::`scalar deleting destructor'  // src: LE_MAP (??_GBaseHandleReaderWriter@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::BaseHandleReaderWriter)
SkyrimScript__BaseHandleReaderWriter* SkyrimScript__BaseHandleReaderWriter::Destruct_1401e77c0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1401e77c0);
    BSScript_IHandleReaderWriter_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409ba880  name: SkyrimScript::BaseHandleReaderWriter::WriteHandle  // src: LE_MAP (?WriteHandle@BaseHandleReaderWriter@SkyrimScript@@UBE_NAAVBSStorage@@_K@Z, matched by vtable slot 0x2 of SkyrimScript::BaseHandleReaderWriter +2 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409ba880: conditional two-step predicate on a2/a3 followed by virtual dispatch at vtable+0x20 on a1.
// sub_1409bb300 is Stream::WriteU16, so ctx is passed as the stream-like object for both writes.
bool SkyrimScript__BaseHandleReaderWriter::WriteHandle_ba880(SaveStorageWrapper* ctx /* src: GUESS (low) */, unsigned long long packed /* src: GUESS (low) */) {
    SKD_FN(1409ba880);
    unsigned formId = 0;  // src: GUESS (medium) low 32 bits of packed
    unsigned long long mid = 0;  // src: GUESS (medium) packed >> 32, truncated below
    // Only split the packed value when the high 16 bits are zero or flag bits 48/49 are set.
    if (!(packed >> 48) || (packed & 0x1000000000000ULL) != 0 || (packed & 0x2000000000000ULL) != 0) {
        mid = packed >> 32;
        formId = packed;
    }
    return !Stream_WriteU16(ctx, packed >> 48) && !Stream_WriteU16(ctx, (unsigned short)mid) && ((unsigned char (*)(void*, void*, unsigned))(*(const SkyrimScript__BaseHandleReaderWriter_vtbl**)this)->WriteFormID)(this, ctx, formId);
}

// sub_1409ba920  name: SkyrimScript::BaseHandleReaderWriter::ReadHandle  // src: LE_MAP (?ReadHandle@BaseHandleReaderWriter@SkyrimScript@@UBE_NABVBSStorage@@AA_K@Z, matched by vtable slot 0x3 of SkyrimScript::BaseHandleReaderWriter +2 more)
// sub_1409ba920: reads a VM handle from a stream and packs flags, sub-ID, and form ID.
bool SkyrimScript__BaseHandleReaderWriter::ReadHandle_ba920(BSMemStorage* reader /* src: GUESS (medium) */, unsigned __int64* outHandle /* src: GUESS (medium) */) {
    SKD_FN(1409ba920);
    volatile unsigned short flagsSwap;  // src: GUESS (low)
    volatile unsigned short subIdSwap = 0;  // src: GUESS (low)
    unsigned short flagsWord = 0;  // src: GUESS (medium)
    unsigned short subIdWord = 0;  // src: GUESS (medium)
    unsigned int formId = 0;  // src: GUESS (medium)

    // Read the first 16-bit word (flags); byte-swap when the stream flag at +0xC is set.
    if ((unsigned int)reader->Read(2, &flagsWord) == 0) {
        unsigned short flags = flagsWord;  // src: GUESS (medium)
        flagsSwap = flags;
        if (reader->swapBytes) {
            flagsSwap = _rotr16(flagsSwap, 8);
            flags = flagsSwap;
        }
        // Read the second 16-bit word (sub-ID), with the same swap rule.
        if ((unsigned int)reader->Read(2, &subIdWord) == 0) {
            unsigned short subId = subIdWord;  // src: GUESS (medium)
            subIdSwap = subId;
            if (reader->swapBytes) {
                unsigned short tmp = subIdSwap;  // src: GUESS (low)
                flags = flagsSwap;
                subIdSwap = _rotr16(tmp, 8);
                subId = subIdSwap;
            }
            // Read the 32-bit form ID through the vm's vtable.
            if (((bool (*)(void*, char*, unsigned int*))(*(SkyrimScript__DataFileHandleReaderWriter_vtbl**)this)->ReadFormID)(this, (char*)reader, &formId)) {
                unsigned __int64 high = (unsigned __int64)subId << 32;  // src: GUESS (medium)
                // Pack flag bits into the top bits of the handle.
                if (flags & 1) {
                    *outHandle = high | formId | 0x1000000000000ULL;
                    return true;
                }
                if (flags & 2) {
                    *outHandle = high | formId | 0x2000000000000ULL;
                    return true;
                }
                *outHandle = high | formId;
                return true;
            }
        }
    }

    *outHandle = 0xFFFF00000000ULL;
    return false;
}
