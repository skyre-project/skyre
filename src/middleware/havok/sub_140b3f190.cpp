// name: hkpCompressedSampledHeightFieldShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3f190: finishes a hkpCompressedSampledHeightFieldShape read from a file: vtable, the shape type of a sampled height field, and which kind
// of height field it is.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "types/hkpSampledHeightFieldShape.h"
#include "global_names.h"

extern "C" char DAT_1419eabc0[];  // vtable of hkpCompressedSampledHeightFieldShape

namespace {
const unsigned int kHeightFieldType = 0x1A;  // src: GUESS (medium) (what hkpHeightFieldShape gives)
const unsigned int kSampledHeightFieldType = 0xD;  // src: GUESS (medium) (what hkpSampledHeightFieldShape gives a finished one)
const unsigned char kHeightFieldKind = 1;  // src: GUESS (medium) (heightfieldType of hkpCompressedSampledHeightFieldShape)
}

extern "C" void sub_140b3f190(hkpSampledHeightFieldShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShapeBase(shape, finishing);
    shape->type = kHeightFieldType;
    if (finishing)
        shape->type = kSampledHeightFieldType;
    havok::SetVtbl(shape, hkpCompressedSampledHeightFieldShape_vftable);
    if (finishing)
        shape->heightfieldType = kHeightFieldKind;
}
