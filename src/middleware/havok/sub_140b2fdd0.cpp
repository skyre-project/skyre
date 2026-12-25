// name: hkObjectCopier::writeZero  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.312, 3 matched callees agree; declared void hkObjectCopier::writeZero(hkOArchive &,hkClassMember const &))
// Writes zeros for a member that the source does not have. An empty array gets its flag for memory it does not own.
#include "havok_error.h"
#include "havok_object_copier.h"

using namespace havok;

extern "C" void sub_140b2fdd0(const ObjectCopier* self, OArchive* out, const hkClassMember* member) {
    constexpr int kSizeOfCount = 4;
    const int kPointer = self->layoutOut.bytesInPointer;
    int size = 0;
    switch (member->type) {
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
    case kTypeVector4:
    case kTypeQuaternion:
    case kTypeMatrix3:
    case kTypeRotation:
    case kTypeQsTransform:
    case kTypeMatrix4:
    case kTypeTransform:
    case kTypeEnum:
    case kTypeFlags:
    case kTypeHalf:
        size = hkClassMember_getSizeInBytes(member);
        break;
    case kTypePointer:
    case kTypeFunctionPointer:
    case kTypeUlong:
    case kTypeStringPtr:
        size = objectCopier_calcCArraySize(member) * kPointer;
        break;
    case kTypeArray: {
        const unsigned int kDontFree = 0x80000000;
        const char zeros[sizeof(void*) + kSizeOfCount] = {};
        hkOArchive_writeRaw(out, zeros, kPointer + kSizeOfCount);
        hkOArchive_write32u(out, kDontFree);
        return;
    }
    case kTypeInplaceArray:
    case kTypeSimpleArray:
        size = kPointer + kSizeOfCount;
        break;
    case kTypeHomogeneousArray:
        size = kPointer + kPointer + kSizeOfCount;
        break;
    case kTypeStruct: {
        const int structSize = hkClass_getObjectSize(hkClassMember_getStructClass(member));
        size = structSize * objectCopier_calcCArraySize(member);
        break;
    }
    case kTypeVariant:
        size = 2 * (objectCopier_calcCArraySize(member) * kPointer);
        break;
    default:
        ReportError("Unknown class member type found!", 0x5ef4e5a4, "Copier\\hkObjectCopier.cpp", 0xB1);
        break;
    }
    hkbBehaviorGraph_startEchoOnSubgraph_31ef0(out, size);
}
