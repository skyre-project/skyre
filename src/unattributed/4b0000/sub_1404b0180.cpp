// name: NiTArray::~NiTArray  // src: GUESS (confidence: low) (resets vtable to a fixed class table, then frees the buffer at +8 via sub_140eaca30, like a destruct)
// sub_1404b0180: set NiTArray vftable on object, then release its +8 data via sub_140eaca30.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418d7550[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_1404b0180(clib::NiTArray<void>* obj /* src: GUESS (medium) */) {
    try {
        obj->__vftable = NiTArray_NiAVObject_Ptr_NiTMallocInterface_NiAVObject_Ptr_vftable;
        crt_NiFree((char*)obj->data);
    } catch (...) {
        throw;
    }
}
