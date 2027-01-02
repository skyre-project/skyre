// name: WriteBTARRecord  // src: GUESS (confidence: medium) (writes "BTAR" tag with endian swap, then count and 16-byte entries via sub_140ec2f70)
// sub_140ec2310: validate-and-write record header (tag "BTAR" + counts), then iterate 16-byte entries.
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/_nested.h"
#include "types/BSStorage.h"
#include <intrin.h>

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int Stream_WriteU16(void* s, unsigned short n);  // 1409bb300
extern "C" int WriteFileStreamEntry(void* s, void* rec);  // 140ec2f70

extern "C" int sub_140ec2310(BSStorage* self /* src: GUESS (medium) */, clib::BSTArray<void>* record /* src: GUESS (medium) */) {
    unsigned int count = record->size;  // src: GUESS (medium)
    int overflow = count > 0xFFFF;  // src: GUESS (medium)
    if (count > 0xFFFF)
        return overflow;  // src: GUESS (low)
    bool isLittleEndian = *(char*)&self->swapBytes == 0;  // src: GUESS (low)
    unsigned int tag = 0x52415442;  // src: GUESS (high) ("BTAR" as little-endian dword)
    if (!isLittleEndian)
        tag = _byteswap_ulong(tag);
    if (!self->useStreamBuffer || !self->streamBuffer) {
        if (!self->Write(4, &tag))  // src: GUESS (confidence: low) (read off the code: vcall BSStorage)
            goto LABEL_8;
        return 6;
    }
    if (BSStorage_PrepareStreamBuffer(self, 4))
        return 6;
    BSStorageDefs__StreamBuffer* writeCursor = self->streamBuffer;  // src: GUESS (medium)
    *(unsigned int*)writeCursor->head = tag;
    *(unsigned long long*)&writeCursor->head += 4;
LABEL_8:
    if (Stream_WriteU16(self, 1) || Stream_WriteU16(self, *(unsigned short*)&record->size))
        return 6;
    unsigned int entryCount = record->size;  // src: GUESS (medium)
    if (!entryCount)
        return overflow;  // src: GUESS (low)
    char* entry = (char *)record->data;  // src: GUESS (medium)
    char* entryEnd = entry + 0x10ULL * entryCount;  // src: GUESS (medium)
    if (entry == entryEnd)
        return overflow;  // src: GUESS (low)
    int result;  // src: GUESS (medium)
    do {
        result = WriteFileStreamEntry(self, entry);
        if (result)
            break;
        entry += 0x10;
    } while (entry != entryEnd);
    return result;
}
