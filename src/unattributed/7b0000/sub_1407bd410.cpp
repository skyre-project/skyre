// name: SaveRecordFields  // src: GUESS (confidence: low) (writes src[1..3] then src[0] via SaveDataEndian into a save buffer; the struct purpose is unknown)
// sub_1407bd410: copies a1[1..3] via sub_140639f00 into a2, then forwards *a1 through sub_14017ad80.
#include "types/BGSSaveGameBuffer.h"
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* a, void* b, int c);  // 14017ad80

extern "C" void sub_1407bd410(int* src /* src: GUESS (medium) */, BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    int value;  // src: GUESS (medium)
    // Serialize the three fields after the first, then the first field itself.
    buffer->SaveDataEndian(src + 1, 4);
    buffer->SaveDataEndian(src + 2, 4);
    buffer->SaveDataEndian(src + 3, 4);
    value = *src;
    BGSSaveGameBuffer_WriteRefHandle(buffer, &value, 0);
}
