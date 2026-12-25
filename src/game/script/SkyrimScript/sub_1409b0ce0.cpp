// name: BSStream::WriteUInt32  // src: GUESS (confidence: medium) (byteswaps u32 when flag set, buffered fast path else virtual write of 4 bytes; ScatterTable::Seriali)
// sub_1409b0ce0 -- stream write of a u32 (byte-swapped when the stream is big-endian): fast path
// stores into the buffered cursor after reserving 4 bytes, else virtual write(this, 4, &v).
#include "types/SaveBufferedWriter.h"
#include "types/SaveStorageWrapper.h"
#include "mem_tag_scope_field64.h"
extern "C" int BSStorage_PrepareStreamBuffer(void*, unsigned long long);  // 1402fec00

extern "C" int sub_1409b0ce0(SaveStorageWrapper* self, unsigned value /* src: GUESS (medium) */) {
    if (self->swapBytes) value = _byteswap_ulong(value);
    if (((char*)self)[0x18] && F64((char*)self, 0x10)) {
        // sub_1402fec00 = BufferedWriter::EnsureWriteSpace
        int result = BSStorage_PrepareStreamBuffer(self, 4);  // src: GUESS (medium)
        if (result == 0) {
            SaveBufferedWriter* cursor = (SaveBufferedWriter*)F64((char*)self, 0x10);  // src: GUESS (low) buffered write cursor
            *(unsigned int*)cursor->cursor = value;
            *(unsigned long long*)&cursor->cursor += 4;
        }
        return result;
    } else {
        return ((int (*)(void*, int, void*))(*(const SaveStorageWrapper_vtbl**)self)->Write)(self, 4, &value);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
