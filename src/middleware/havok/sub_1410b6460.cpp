// name: hkBallSocketChainCinfo::LoadBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b6460: vcall on a1, sub_141094580 setup, paired loop via sub_140b76920, four counted writes, tail-call sub_1410ecb50.
#include "types/hkBallSocketChainCinfo.h"
#include "types/hkpBallSocketChainData.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410b6460_a2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410b6460_a2_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1410b6460_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b6460_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b6460_unk00) == 0x28, "Struct_1410b6460_unk00 layout");
}

extern "C" void ReadVector4ArrayEndianAware(NiStream* a, void* b);  // 141094580
extern "C" void hkpBallSocketChainData_addConstraintInfoInBodySpace(hkpBallSocketChainData* a, void* b, void* c);  // 140b76920
extern "C" long long hkConstraintChainCinfo_LoadBinary(void* a, void* b);  // 1410ecb50

extern "C" long long sub_1410b6460(hkBallSocketChainCinfo* self /* src: GUESS (medium) */, NiStream* stream) {
    hkpBallSocketChainData* unk08;
    int i;
    NiBinaryStream* text;
    int bytesRead;
    NiBinaryStream* reloadedText;
    int secondBytes;
    NiBinaryStream* binaryStream;
    int thirdBytes;
    NiBinaryStream* lastStream;
    int componentSize;

    (*(void (**)(void*))((char*)((*(Struct_1410b6460_unk00**)self))->unk20))((void*)self);
    ReadVector4ArrayEndianAware(stream, (void*)&self->pivots);
    unk08 = (hkpBallSocketChainData*)(long long)self->unk08;
    for (i = 0; i < self->unk40; i += 2)
        hkpBallSocketChainData_addConstraintInfoInBodySpace(unk08, (void*)&((Struct_1410b6460_a2_el*)self->pivots)[i], (void*)&((Struct_1410b6460_a2_el*)self->pivots)[(i + 1)]);
    text = stream->iStr;
    componentSize = 4;
    bytesRead = (((int (*)(void*, void*, int, int*, int))text->_readFn))(text, (void*)&unk08->damping, 4, &componentSize, 1);
    componentSize = 4;
    *(int*)&text->_absoluteCurrentPos += bytesRead;
    reloadedText = stream->iStr;
    secondBytes = (((int (*)(void*, void*, int, int*, int))reloadedText->_readFn))(reloadedText, (void*)&unk08->tau, 4, &componentSize, 1);
    componentSize = 4;
    *(int*)&reloadedText->_absoluteCurrentPos += secondBytes;
    binaryStream = stream->iStr;
    thirdBytes = (((int (*)(void*, void*, int, int*, int))binaryStream->_readFn))(binaryStream, (void*)&unk08->cfm, 4, &componentSize, 1);
    componentSize = 4;
    *(int*)&binaryStream->_absoluteCurrentPos += thirdBytes;
    lastStream = stream->iStr;
    *(int*)&lastStream->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))lastStream->_readFn))(lastStream, (void*)&unk08->maxErrorDistance, 4, &componentSize, 1);
    return hkConstraintChainCinfo_LoadBinary((void*)self, (void*)stream);
}
