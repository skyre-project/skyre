// name: BGSSaveGameBuffer::SaveVector3  // src: GUESS (confidence: low) (serializes three consecutive 4-byte fields at offsets 0, 4, 8 via SaveDataEndian)
// sub_14078ed10: copies three consecutive 4-byte fields (offsets 0, 4, 8) from record into buffer via sub_140639f00.
#include "types/BGSSaveGameBuffer.h"
extern "C" void* BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned a5);  // 140639f00

extern "C" void* sub_14078ed10(char* record /* src: GUESS (low) */, BGSSaveGameBuffer* buffer /* src: GUESS (low) */) {
    // Three 4-byte fields at record offsets 0, 4 and 8, each passed through the same serializer.
    BGSSaveGameBuffer_SaveDataEndian(buffer, record, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buffer, record + 4, 4u, 4u, 0u);
    return BGSSaveGameBuffer_SaveDataEndian(buffer, record + 8, 4u, 4u, 0u);
}
