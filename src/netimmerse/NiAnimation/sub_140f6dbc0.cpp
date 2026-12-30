// name: NiEulerRotKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiEulerRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.5)
// Nested stream-read loop (3 reads per record, conditional second read + table dispatch) for sub_140f6dbc0.
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f6dbc0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dbc0_records {
    unsigned char _pad_0[0x14];
    unsigned int keyCounts;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dbc0_records) == 0x18, "Struct_140f6dbc0_records layout");
}

namespace {
// Struct_140f6dbc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dbc0_obj {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6dbc0_obj) == 0x2A8, "Struct_140f6dbc0_obj layout");
}

namespace {
// Struct_140f6dbc0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6dbc0_stream {
    unsigned char _pad_0[0x8];
    int currentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dbc0_stream) == 0x20, "Struct_140f6dbc0_stream layout");
}
extern "C" char DAT_14331e940[];
typedef int (*StreamReadFn)(void*, void*, unsigned, int*, int);
typedef void (*TableFn)(void*, void*, unsigned);
extern "C" void sub_140f6dbc0(Struct_140f6dbc0_obj* obj /* src: GUESS (medium) */, Struct_140f6dbc0_records* records /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        unsigned* rec = &records->keyCounts;  // src: GUESS (medium)
        ptrdiff_t remaining = count;  // src: GUESS (high)
        do {
            unsigned* hdr = rec;  // src: GUESS (medium)
            unsigned* payload = rec + 3;  // src: GUESS (medium)
            void** data = (void**)(rec + 7);  // src: GUESS (medium)
            ptrdiff_t i = 3;  // src: GUESS (medium)
            do {
                Struct_140f6dbc0_stream* stream = (Struct_140f6dbc0_stream*)obj->stream;  // src: GUESS (medium)
                int size = 4;  // src: GUESS (medium)
                stream->currentPos += ((StreamReadFn)stream->writeFn)(stream, hdr, 4, &size, 1);
                if (*hdr) {
                    Struct_140f6dbc0_stream* stream2 = (Struct_140f6dbc0_stream*)obj->stream;  // src: GUESS (medium)
                    size = 4;
                    stream2->currentPos += ((StreamReadFn)stream2->writeFn)(stream2, payload, 4, &size, 1);
                    ((TableFn)((void**)NiAnimationKey_ms_saves)[(int)hdr[3]])(obj, *data, *hdr);
                }
                ++payload;
                ++hdr;
                ++data;
                --i;
            } while (i);
            rec += 0x16;
            --remaining;
        } while (remaining);
    }
}
