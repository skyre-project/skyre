// name: _libpadCheckValidHandle  // src: FO4_PDB (_libpadCheckValidHandle, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140ea3c80: searches 0x23b8-byte stride table [DAT_143276914, DAT_14327f7f4) for a positive int ID
#include <stdint.h>

extern "C" char DAT_143276914[];
extern "C" char DAT_14327f7f4[];

extern "C" unsigned int sub_140ea3c80(int handle /* src: GUESS (low) */) {
    if (handle > 0) {
        char* p = DAT_143276914;
        do {
            if (*(int*)p == handle)
                return 0;
            p += 0x23b8;
        } while (p < DAT_14327f7f4);
    }
    return 0x80010002u;
}
