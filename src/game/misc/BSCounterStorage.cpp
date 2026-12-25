// BSCounterStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCounterStorage.h
#include "types/BSCounterStorage.h"
#include <stdint.h>
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c
namespace {
struct SeekStream {
    char pad00[0x20];
    uint32_t size;
    uint32_t pos;
};
}

// sub_1409f0550  name: BSCounterStorage::`scalar deleting destructor'  // src: FO4_PDB (BSCounterStorage::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: runs base dtor sub_140ec1680, then sized delete (0x28) if flags&1.
BSCounterStorage* BSCounterStorage::DeletingDtor(unsigned char flags) {
    SKD_FN(1409f0550);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140ec1870  name: BSCounterStorage::Seek  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of BSStorage; 5 of 5 other sourced functions in this slot have the name)
// sub_140ec1870: stream seek (modes 0=set, 1=cur, 2=end) on size (+0x20) and pos (+0x24)
uint32_t BSCounterStorage::Seek(int32_t offset, int32_t origin) {
    SKD_FN(140ec1870);
    SeekStream* s = (SeekStream*)this;
    switch (origin) {
    case 0:
        if (offset < 0 || (uint32_t)offset >= s->size) {
            return 1;
        }
        s->pos = (uint32_t)offset;
        return 0;

    case 1:
        if (offset < 0 && (uint32_t)(-offset) > s->pos) {
            return 1;
        }
        if (offset > 0 && s->pos + (uint32_t)offset >= s->size) {
            return 1;
        }
        s->pos += (uint32_t)offset;
        return 0;

    case 2:
        if (offset > 0) {
            return 1;
        }
        if ((uint32_t)(-offset) >= s->size) {
            return 1;
        }
        s->pos = s->size + (uint32_t)offset;
        return 0;

    default:
        return 0;
    }
}
