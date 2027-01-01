// name: hkbExpressionDataArray::~hkbExpressionDataArray  // src: EXE (RTTI: slot 0 of hkbExpressionDataArray's vtable, the deleting destructor)
// Destroys the expression data array and, if the flags say so, frees its memory.
#include "types/hkbExpressionDataArray.h"
#include "havok_object.h"

extern "C" void hkbExpressionDataArray_dtor_e0cb0(hkbExpressionDataArray* self);  // 140ae0cb0: the destructor proper

extern "C" hkbExpressionDataArray* sub_140ae35b0(hkbExpressionDataArray* self, unsigned flags) throw(...) {
    hkbExpressionDataArray_dtor_e0cb0(self);
    return havok::FreeDestroyed(self, flags);
}
