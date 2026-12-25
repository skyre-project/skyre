// name: RTDynamicCast  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1415a97da: __RTDynamicCast thunk (jmp [IAT 0x1417c8a50])
#include "global_names.h"  // global names
struct Opaque_1415a97da_inptr;

// Opaque_1415a97da_srcType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a97da_srcType;

// Opaque_1415a97da_targetType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a97da_targetType;
extern "C" void* (*DAT_1417c8a50)(void*, long, void*, void*, int);

// Forwards to the CRT __RTDynamicCast through the IAT slot.
extern "C" void* sub_1415a97da(Opaque_1415a97da_inptr* inptr /* src: GUESS (high) */, long vfDelta /* src: GUESS (high) */, Opaque_1415a97da_srcType* srcType /* src: GUESS (high) */, Opaque_1415a97da_targetType* targetType /* src: GUESS (high) */, int isReference /* src: GUESS (high) */) {
    return import_RTDynamicCast(inptr, vfDelta, srcType, targetType, isReference);
}
