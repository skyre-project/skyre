// name: BinaryWriter::WriteUInt16  // src: GUESS (confidence: medium) (writes a u16 at cursor writer+0x10, byteswaps under a global flag, advances cursor by 2)
// Conditional byte-swapped u16 write through a cursor at a1+0x10; null cursor sets errno=EINVAL.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e4260_writer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e4260_writer {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4260_writer) == 0x18, "Struct_1404e4260_writer layout");
}

extern "C" char DAT_1421a3803;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" bool sub_1404e4260(Struct_1404e4260_writer* writer /* src: GUESS (low) */, unsigned short value /* src: GUESS (medium) */) {
    // Global flag selects big-endian output.
    if (g_BinaryWriter_flag)
        value = _byteswap_ushort(value);
    unsigned short* cursor = (unsigned short*)writer->writeCursor;  // src: GUESS (medium)
    if (cursor) {
        *cursor = value;
        *(long long*)&writer->writeCursor += 2;
        return true;
    }
    // Null cursor: report EINVAL, then still advance the cursor.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    *(long long*)&writer->writeCursor += 2;
    return true;
}
