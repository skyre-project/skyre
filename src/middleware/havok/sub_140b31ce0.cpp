// name: writePodArray  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void writePodArray(hkOArchive &,hkClassMember::Type,int,int,void const *))
// Writes an array of numbers, or of vectors and matrices, which are arrays of floats.
#include "havok_error.h"
#include "havok_object_copier.h"

using namespace havok;

extern "C" void sub_140b31ce0(OArchive* out, int type, int elementBytes, int count, const void* data) {
    switch (type) {
    case kTypeBool:
    case kTypeChar:
    case kTypeInt8:
    case kTypeUint8:
    case kTypeInt16:
    case kTypeUint16:
    case kTypeInt32:
    case kTypeUint32:
    case kTypeInt64:
    case kTypeUint64:
    case kTypeReal:
    case kTypeHalf:
        hkOArchive_writeArrayGeneric(out, data, elementBytes, count);
        break;
    case kTypeVector4:
    case kTypeQuaternion:
    case kTypeMatrix3:
    case kTypeRotation:
    case kTypeQsTransform:
    case kTypeMatrix4:
    case kTypeTransform: {
        const int floatsPerElement = elementBytes >> 2;
        hkOArchive_writeArrayGeneric(out, data, sizeof(float), count * floatsPerElement);
        break;
    }
    default:
        ReportError("Unknown class member found during write of plain data array.", 0x747E1E03, "Copier\\hkObjectCopier.cpp", 0x102);
        break;
    }
}
