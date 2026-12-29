// name: hkpConvexPieceStreamData_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b8d920: finishes a hkpConvexPieceStreamData read from a file: sets its vtable. Retail does not test for null here.
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419f6798[];  // vtable of hkpConvexPieceStreamData

extern "C" void sub_140b8d920(void* data /* src: GUESS (high) */) {
    havok::SetVtbl(data, hkpConvexPieceStreamData_vftable);
}
