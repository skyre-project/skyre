// hkDefaultError: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDefaultError.h
#include "types/hkDefaultError.h"
#include "global_names.h"  // global names
// Opaque_140ab7f60_errorReportFunction: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ab7f60_errorReportFunction;
// Opaque_140ab7f60_errorReportObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ab7f60_errorReportObject;
extern "C" char DAT_1419bfbb0[];

// sub_140ab7f60  name: hkDefaultError::hkDefaultError  // src: FO4_PDB (hkDefaultError::hkDefaultError, Diaphora partial match (Same low complexity and names, ratio 0.905), agrees with candidate rank 1)
// sub_140ab7f60 -- hkDefaultError constructor (errorReportFunction, errorReportObject):
// enabled-mask 0x1FFFF, empty disabled-id array {0,0,-1 cap}, empty section-id array
// (capacity flags 0x80000000), and the report callback/object at +0x30/+0x38.
hkDefaultError* hkDefaultError::Construct_140ab7f60(void* errorReportFunction__p, void* errorReportObject__p) {
    SKD_FN(140ab7f60);
    Opaque_140ab7f60_errorReportFunction* errorReportFunction /* src: GUESS (high) */ = (Opaque_140ab7f60_errorReportFunction*)errorReportFunction__p;
    Opaque_140ab7f60_errorReportObject* errorReportObject /* src: GUESS (high) */ = (Opaque_140ab7f60_errorReportObject*)errorReportObject__p;
    (*(unsigned int*)&this->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)this)) = hkDefaultError_vftable;
    this->disabledAssertIds.elem = 0;
    this->disabledAssertIds.numElems = 0;
    this->disabledAssertIds.hashMod = 0xFFFFFFFF;
    this->sectionIds.data = 0;
    this->sectionIds.size = 0;
    this->sectionIds.capacityAndFlags = 0x80000000;
    this->errorFunction = errorReportFunction;
    this->errorObject = errorReportObject;
    return this;
}
