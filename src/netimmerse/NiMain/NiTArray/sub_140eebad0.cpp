// name: NiTArray<unsigned short>::~NiTArray  // src: GUESS (confidence: medium) (sets the NiTArray vtable, then passes the data pointer at +8 to a release helper)
// sub_140eebad0: NiTArray<unsigned short> ctor stub; sets vtable, then calls sub_140eaca30(this->+8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* data /* src: GUESS (medium) */);  // 140eaca30
extern "C" char DAT_141a47ae0[];

extern "C" void sub_140eebad0(clib::NiTArray<void>* self /* src: GUESS (high) */) {
    try {
        self->__vftable = NiTArray_short_NiTMallocInterface_short_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
