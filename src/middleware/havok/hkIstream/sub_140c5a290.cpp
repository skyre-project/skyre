// name: hkIstream::operator>>(hkStringBuf &)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared hkIstream & hkIstream::operator>>(hkStringBuf &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkStreamReader.h"
#include "types/hkIstream.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct ArrData {
    char* data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkStringBuf_clear(void* a);  // 140aadce0
extern "C" char* ReturnArgument_aebb0(void* a);  // 140aaebb0
extern "C" void hkIstream_eatwhite(void* p);  // 140c5a560
extern "C" unsigned hkStreamReader_ReadByte(void* p);  // 140aa6080
extern "C" char DAT_1420bce00[];

struct Opaque_140c5a290_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140c5a290(hkIstream* self /* src: GUESS (medium) */, Opaque_140c5a290_a2* object /* src: GUESS (low) */) {
    hkStringBuf_clear(object);
    ArrData* arrData = (ArrData*)ReturnArgument_aebb0(object);
    hkIstream_eatwhite((void*)self->streamReader);
    self->streamReader->setMark(1);
    unsigned firstByte = hkStreamReader_ReadByte((void*)self->streamReader);
    unsigned long long currentByte = firstByte;
    if (firstByte != 0xFFFFFFFFu) {
        unsigned long long whitespaceMask = 0x100002600ULL;
        unsigned nextByte;
        do {
            if ((unsigned)currentByte <= 0x20 && _bittest64((__int64*)&whitespaceMask, currentByte))
                break;
            if (arrData->size == (int)(arrData->cap & 0x3fffffffu))
                hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, arrData, 1);
            arrData->data[arrData->size++] = currentByte;
            self->streamReader->setMark(1);
            nextByte = hkStreamReader_ReadByte((void*)self->streamReader);
            currentByte = nextByte;
        } while (nextByte != 0xFFFFFFFFu);
    }
    self->streamReader->rewindToMark();
    if (arrData->size == (int)(arrData->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, arrData, 1);
    arrData->data[arrData->size++] = 0;
    return (char*)self;
}
