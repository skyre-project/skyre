// BSAnimationSetRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationSetRequest.h
#include "types/BSAnimationSetRequest.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/Struct_140be7410.h"
namespace {
}
// Opaque_140be7410_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7410_c;
extern "C" long long* BSTArray_T_ctor(void*, void*);
extern "C" long long BSTArray_CtorWithCapacity(void*, unsigned int);

// sub_140be99d0  name: BSAnimationSetRequest::BSAnimationSetRequest  // src: LE_MAP (??0BSAnimationSetRequest@@QAE@IABV?$BSScrapArray@UID@BSResource@@@@AAVIAnimationSetCallbackFunctor@@_NPAVBSSpinLock@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 7.9 above the next one)
// sub_140be99d0 -- ctor: zero state, construct two sub-objects from b, and fill the remaining fields.
unsigned* BSAnimationSetRequest::Construct_140be99d0(unsigned initValue /* src: GUESS (low) */, Struct_140be7410* source /* src: GUESS (medium) */, IAnimationSetCallbackFunctor* ownerPtr /* src: GUESS (low) */, char flagByte /* src: GUESS (low) */, void* extraPtr__p) {
    SKD_FN(140be99d0);
    BSAnimationSetRequest* self = this;
    Opaque_140be7410_c* extraPtr /* src: GUESS (low) */ = (Opaque_140be7410_c*)extraPtr__p;
    *(unsigned*)self = 0;
    BSTArray_T_ctor((unsigned*)self + 2, source);
    // reserve the array with the capacity stored in the source object
    BSTArray_CtorWithCapacity((unsigned*)self + 8, source->unk18);
    ((unsigned*)self)[0xe] = initValue;
    self->callback = ownerPtr;
    self->unk48 = 0;
    self->unk50 = 0;
    self->spinLock = extraPtr;
    self->unk60 = 1;
    *((char*)self->unk61) = flagByte;
    return (unsigned*)self;
}
