// name: `anonymous namespace'::DeepCopyStream::LoadHeader  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of NiStream; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140edd0c0 -- read a 4-byte value from the stream at +0x298 (vtable slot 2: read(buf,size,&got,1)), account the bytes consumed, then sub_140edd670(self+0x218, value). Returns true.
#include "types/NiBinaryStream.h"
#include "types/_A0x71ce6e17__DeepCopyStream.h"
#include "field_spin_array_push.h"
extern "C" void NiTLargeArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned int v);  // 140edd670

extern "C" bool sub_140edd0c0(_A0x71ce6e17__DeepCopyStream* self /* src: GUESS (high) */) {
    NiBinaryStream* strm = self->iStr;  // src: GUESS (medium)
    int got = 4;  // src: GUESS (medium)
    unsigned val;  // src: GUESS (medium)
    typedef int (*ReadFn)(void*, void*, int, int*, int);
    *(int*)&strm->_absoluteCurrentPos += (((ReadFn)strm->_readFn))(strm, &val, 4, &got, 1);
    NiTLargeArray_NiPointer_NiTNewInterface_SetSize(&self->objects, val);
    return true;
}
