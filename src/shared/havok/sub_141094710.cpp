// name: SaveHkArrayUInt32  // src: GUESS (confidence: medium) (writes count at +8 then elements from data pointer; hkArray layout, byte-swaps via NiStream flag, re)
#include "types/_nested.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "skd_ints.h"

// Writes a counted array of uint32 elements (byte-swapped when self->unk20C != 1) to the stream at oStr; returns 4*count.
extern "C" long long sub_141094710(NiStream* self, clib::BSTArray<void>* array /* src: GUESS (low) */) {
    NiBinaryStream* s = self->oStr;  // src: GUESS (medium) stream to write to
    int cnt = array->capacity;  // src: GUESS (medium) count field at +8
    int sz = 4;  // src: GUESS (high) element size passed to the write callback
    *(int*)&s->_absoluteCurrentPos += ((int (*)(void*, int*, unsigned, int*, int))s->_writeFn)(s, &cnt, 4, &sz, 1);
    int i = 0;  // src: GUESS (high) loop index
    unsigned byteCount = 4 * cnt;  // src: GUESS (medium) total bytes written, returned
    if (cnt > 0) {
        s64 off = 0;  // src: GUESS (medium) byte offset into the element data [retyped off -> s64: GUESS (confidence: low), read off the code]
        do {
            bool isNativeOrder = (self->saveLittleEndian == 1);  // src: GUESS (medium) endian flag
            unsigned elem = *(unsigned*)(off + (char*)array->data);  // src: GUESS (medium) current element
            if (!isNativeOrder)
                elem = _byteswap_ulong(elem);
            NiBinaryStream* s2 = self->oStr;  // src: GUESS (medium) stream re-read per element
            int sz2 = 4;  // src: GUESS (high) element size passed to the write callback
            *(int*)&s2->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))s2->_writeFn)(s2, &elem, 4, &sz2, 1);
            ++i;
            off += 4;
        } while (i < cnt);
    }
    return byteCount;
}
