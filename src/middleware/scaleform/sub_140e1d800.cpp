// name: GFxFontData::ReadCodeTable  // src: SCALEFORM_SDK (same string literals 0.774, 3 matched callees agree; declared void GFxFontData::ReadCodeTable(GFxStream *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1d800: decode loop over a2 stream (u16 or u8 per flag bit 14 of a1+0x1c), dispatch each value via sub_140e17770.
#include "types/GFxFontData.h"
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include "global_names.h"

extern "C" char str_141a3e410[];

extern "C" void GFxLogBase_LogParse_634c0(void*, void*, ...);  // 140d634c0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" uint16_t* GHashSetBase_add_17770(long long* a1, long long heapOwner, uint16_t** keyValuePair, unsigned long long hashValue);  // 140e17770

namespace {
struct PtrPair {
    uint16_t* first;
    uint16_t* second;
};
}

extern "C" uint16_t* sub_140e1d800(GFxFontData* self, Struct_140d271d0* object /* src: GUESS (low) */, void*, void*) {
    unsigned long long index = 0;
    unsigned long long unk38;
    uint16_t* result;
    uint16_t curIndex;
    uint16_t charCode;
    PtrPair ptrPair;

    GFxLogBase_LogParse_634c0(
        object,
        str_readingCodeTableAtOffset,
        (unsigned int)(object->filePosition - object->bufferedSize + (int)object->bufferPosition));
    unk38 = (unsigned long long)self->Glyphs_Size;
    result = (uint16_t*)(unsigned long long)((unsigned int)self->Flags >> 0xE);
    if (((unsigned int)self->Flags & 0x4000) != 0) {
        if (unk38) {
            ptrPair.first = &charCode;
            ptrPair.second = &curIndex;
            do {
                unsigned int unk4C = object->bufferPosition;
                int wideBytesLeft = object->bufferedSize - unk4C;
                curIndex = index;
                object->unusedBitCount = 0;
                if (wideBytesLeft < 2) {
                    GFxStream_PopulateBuffer(object, 2);
                    unk4C = object->bufferPosition;
                }
                uint16_t wideCode = ((unsigned char*)object->buffer)[unk4C] | (((unsigned char*)object->buffer)[unk4C + 1] << 8);
                object->bufferPosition = unk4C + 2;
                charCode = wideCode;
                result = GHashSetBase_add_17770((long long*)&self->CodeTable, (long long)&self->CodeTable, &ptrPair.first, wideCode);
                ++index;
            } while (index < unk38);
        }
    } else if (unk38) {
        ptrPair.first = &charCode;
        ptrPair.second = &curIndex;
        do {
            unsigned int unk4C = object->bufferPosition;
            int bytesLeft = object->bufferedSize - unk4C;
            curIndex = index;
            object->unusedBitCount = 0;
            if (bytesLeft < 1) {
                GFxStream_PopulateBuffer1((char*)object);
                unk4C = object->bufferPosition;
            }
            unsigned long long narrowCode = ((unsigned char*)object->buffer)[unk4C];
            object->bufferPosition = unk4C + 1;
            charCode = narrowCode;
            result = GHashSetBase_add_17770((long long*)&self->CodeTable, (long long)&self->CodeTable, &ptrPair.first, narrowCode);
            ++index;
        } while (index < unk38);
    }
    return result;
}
