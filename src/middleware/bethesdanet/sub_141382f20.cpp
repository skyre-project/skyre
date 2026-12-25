// name: bnet::FixedVector<bnet::OwnedPointer>::FreeBlock  // src: GUESS (confidence: medium) (Clears a {begin,end,cap} vector of {data,fnptr} entries via global free hook; zeroes header)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a {begin,end,cap} vector of {data,fnptr} entries via global free hook; zeroes header.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_141382f20(char** hdr) {
    char* cursor = hdr[0];
    if (cursor) {
        char* blockEnd = hdr[1];
        if (cursor != blockEnd) {
            do {
                if (cursor) {
                    void (*fn)(void*) = *(void (**)(void*))(cursor + 8);
                    if (fn)
                        fn(*(void**)cursor);
                    *(void**)cursor = 0;
                }
                cursor += 16;
            } while (cursor != blockEnd);
            cursor = hdr[0];
        }
        if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
            void (*fr)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;
            if (fr)
                fr(cursor);
        }
        hdr[0] = 0;
        hdr[1] = 0;
        hdr[2] = 0;
    }
}
