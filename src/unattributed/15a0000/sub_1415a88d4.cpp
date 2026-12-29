// name: __GSHandlerCheck  // src: GUESS (confidence: high) (MSVC /GS exception handler stub; forwards frameRecord+0x38 to the common checker and returns 1)
// __GSHandlerCheck: forwards (dispatchCtx, frameRecord, *(frameRecord+0x38)) to __GSHandlerCheckCommon and returns 1.
#include "types/Struct_1415a88d4.h"
struct Opaque_1415a88d4_a2;

// Opaque_1415a88d4_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a88d4_a1;

// Opaque_1415a88d4_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a88d4_a3;
extern "C" void crt_GSHandlerCheckCommon(void* a, Struct_1415a88d4* b, void* c);  // 1415a88f4

extern "C" int sub_1415a88d4(Opaque_1415a88d4_a1* a1, Opaque_1415a88d4_a2* dispatchCtx /* src: GUESS (low) */, Opaque_1415a88d4_a3* a3, Struct_1415a88d4* frameRecord /* src: GUESS (low) */) {
    crt_GSHandlerCheckCommon(dispatchCtx, frameRecord, frameRecord->unk38);
    return 1;
}
