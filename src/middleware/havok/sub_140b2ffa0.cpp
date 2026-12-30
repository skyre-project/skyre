// name: hkObjectCopier::saveBody  // src: LE_MAP (?saveBody@hkObjectCopier@@AAEHPBXABVhkClass@@AAVhkOArchive@@1@Z: the same four parameters and the int result; its messages name Copier\hkObjectCopier.cpp)
// sub_140b2ffa0: Writes the fixed part of an object in the layout of the target: for each member of the target class the
// member of the same name in the source is converted (numbers, enums and flags by the names of their values, structs
// member by member, pointers and array headers as zeros to be fixed up later), members the source does not have get
// their defaults; gaps and the end are padded with zeros. The items of relative arrays follow the object. Returns where
// the object starts in the stream.
#include <stdint.h>
#include "havok_error.h"
#include "havok_object.h"
#include "havok_object_copier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2ffa0_a1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b2ffa0_a1 {
    unsigned char _pad_0[0x2];
    unsigned short itemsOffset;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int arraySize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int homogeneousCount;  // 10  src: GUESS (medium)
};
}

using namespace havok;

struct hkClassEnum;

namespace {

struct StreamWriterCalls {  // hkStreamWriter  src: HAVOK_SDK
    virtual void Destroy(unsigned int flags);
    virtual const void* getClassType();
    virtual void calcContentStatistics(void* collector, const void* type);
    virtual bool isOk();
    virtual int write(const void* data, int size);
    virtual void flush();
    virtual bool seekTellSupported();
    virtual int seek(int offset, int whence);
    virtual int tell();  // 40
};

struct CopierCalls {  // hkObjectCopier  src: HAVOK_SDK
    virtual void Destroy(unsigned int flags);
    virtual const void* getClassType();
    virtual void calcContentStatistics(void* collector, const void* type);
    virtual int copyObject(const void* dataIn, const hkClass* klassIn, hkStreamWriter* dataOut, const hkClass* klassOut, void* reloc);
    virtual int areMembersCompatible(const hkClassMember* src, const hkClassMember* dst);  // 20
};
__forceinline CopierCalls& Calls(const ObjectCopier* copier) { return *(CopierCalls*)copier; }

// hkObjectCopier::ObjectCopierFlags  src: HAVOK_SDK
constexpr unsigned int kApplyDefaultIfSerializeIgnored = 0x1;
constexpr unsigned int kRespectSerializeIgnored = 0x2;
constexpr unsigned short kSerializeIgnored = 0x400;  // hkClassMember::SERIALIZE_IGNORED  src: HAVOK_SDK

constexpr unsigned int kDontDeallocate = 0x80000000;  // hkArray's flag in its capacity

// A relative array (hkRelArray: a 16-bit count, then a 16-bit offset from itself to its items) whose items come after the object.
struct RelArray {
    const hkClassMember* memberIn;      // 00
    const hkClassMember* memberOut;     // 08
    const void* items;                  // 10
    uint16_t count;                     // 18
};
static_assert(sizeof(RelArray) == 0x20, "RelArray layout");
struct RelArrays {
    RelArray* data;
    int size;
    int capacityAndFlags;
};

struct Strings {  // hkArray<const char*>
    const char** data;
    int size;
    int capacityAndFlags;
};

constexpr unsigned long long kSkippedItems = (1ull << kTypeVoid) | (1ull << kTypePointer) | (1ull << kTypeCString) | (1ull << kTypeStringPtr);

}  // namespace

extern "C" hkStreamWriter* hkOArchive_getStreamWriter(const OArchive* self);  // 140ab7ea0: hkOArchive::getStreamWriter
extern "C" const hkClassMember* hkClass_getMemberByName(const hkClass* type, const char* name);  // 140ab1a50: hkClass::getMemberByName
extern "C" const char* hkClass_getName(const hkClass* type);  // 140ab16c0: hkClass::getName
extern "C" const hkClassEnum* hkClassMember_getEnumClass(const hkClassMember* member);  // 140ab1050: hkClassMember::getEnumClass
extern "C" int hkClassMember_getEnumValue(const hkClassMember* member, const void* data);  // 140ab1080: hkClassMember::getEnumValue
extern "C" int hkClassMember_getArrayMemberSize_b0fc0(const hkClassMember* member);  // 140ab0fc0: hkClassMember::getArrayMemberSize
extern "C" int FindValueByKey(const hkClassEnum* type, int value, const char** name);  // 140ab7470: hkClassEnum::getNameOfValue
extern "C" int hkClassEnum_getValueOfName(const hkClassEnum* type, const char* name, int* value);  // 140ab74c0: hkClassEnum::getValueOfName
extern "C" int hkClassEnum_decomposeFlags(const hkClassEnum* type, int value, Strings* bits, int* bitsOver);  // 140ab7550: hkClassEnum::decomposeFlags
extern "C" void hkOArchive_write8(OArchive* self, char value);  // 140ab7910: hkOArchive::write8
extern "C" void hkOArchive_write16(OArchive* self, short value);  // 140ab7970: write16
extern "C" void hkOArchive_write16u(OArchive* self, unsigned short value);  // 140ab79a0: write16u
extern "C" void hkOArchive_write32(OArchive* self, int value);  // 140ab79d0: write32
extern "C" void hkObjectCopier_writeZero(const ObjectCopier* self, OArchive* out, const hkClassMember* member);  // 140b2fdd0: hkObjectCopier::writeZero
extern "C" int writeDefaults(const hkClass* type, const hkClassMember* member, int memberIndex, hkStreamWriter* writer);  // 140b31950: writeDefaults
extern "C" char DAT_1420bce00[];  // the allocator of temporary containers (hkContainerTempAllocator)

namespace {
__forceinline int Min(int a, int b) { return a < b ? a : b; }  // retail calls a small copy of it, sub_140b31800
}  // namespace
extern "C" void writePodArray(OArchive* out, int type, int elementBytes, int count, const void* data);  // 140b31ce0: writePodArray
extern "C" void writeUlongArray(OArchive* out, int elementBytes, int count, const unsigned long long* data);  // 140b31de0: writeUlongArray

namespace {
__forceinline void WriteSized(OArchive* out, int bytes, int value) {
    switch (bytes) {
    case 1: hkOArchive_write8(out, value); break;
    case 2: hkOArchive_write16(out, value); break;
    case 4: hkOArchive_write32(out, value); break;
    }
}
__forceinline int Tell(hkStreamWriter* writer) { return ((StreamWriterCalls*)writer)->tell(); }
}  // namespace

extern "C" int sub_140b2ffa0(const ObjectCopier* self, const void* dataIn /* src: LE_MAP */, const hkClass* klassIn /* src: LE_MAP */,
                             OArchive* out /* src: LE_MAP */, const hkClass* klassOut /* src: LE_MAP */) {
    hkStreamWriter* const writer = hkOArchive_getStreamWriter(out);
    const int start = Tell(writer);
    RelArrays relArrays = {nullptr, 0, (int)kDontDeallocate};
    const int pointerBytes = self->layoutOut.bytesInPointer;
    int unknownBits;  // what an unknown flag name leaves behind (not set by a failed lookup)

    for (int memberIndex = 0; memberIndex < hkClass_getNumMembers(klassOut); ++memberIndex) {
        const hkClassMember* const memberOut = hkClass_getMember_b19d0(klassOut, memberIndex);
        hkbBehaviorGraph_startEchoOnSubgraph_31ef0(out, start + memberOut->offset - Tell(writer));

        const hkClassMember* memberIn = nullptr;
        bool isCopied = false;
        if ((memberOut->flags & kSerializeIgnored) && (self->unk18 & kRespectSerializeIgnored)) {
            hkObjectCopier_writeZero(self, out, memberOut);
            continue;
        }
        if (!(memberOut->flags & kSerializeIgnored) || !(self->unk18 & kApplyDefaultIfSerializeIgnored)) {
            memberIn = hkClass_getMemberByName(klassIn, memberOut->name);
            isCopied = memberIn && Calls(self).areMembersCompatible(memberIn, memberOut);
        }
        if (!isCopied) {
            writeDefaults(klassOut, memberOut, memberIndex, writer);
            continue;
        }

        const char* const source = (const char*)dataIn + memberIn->offset;
        switch (memberOut->type) {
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
        case kTypeHalf: {
            const int countIn = objectCopier_calcCArraySize(memberIn);
            const int countOut = objectCopier_calcCArraySize(memberOut);
            const int bytes = hkClassMember_getSizeInBytes(memberOut);
            writePodArray(out, memberOut->type, bytes / countOut, Min(countIn, countOut), source);
            break;
        }
        case kTypeZero:
            break;
        case kTypePointer:
        case kTypeFunctionPointer:
        case kTypeCString:
        case kTypeStringPtr: {  // fixed up later
            const int count = objectCopier_calcCArraySize(memberOut);
            const unsigned long long zero = 0;
            for (int i = 0; i < count; ++i) hkOArchive_writeRaw(out, &zero, pointerBytes);
            break;
        }
        case kTypeArray:
        case kTypeSimpleArray:
        case kTypeHomogeneousArray: {  // the header; the items come in saveExtras
            int size;
            if (memberOut->type == kTypeHomogeneousArray) {
                const unsigned long long noClass = 0;
                hkOArchive_writeArrayGeneric(out, &noClass, pointerBytes, 1);
                if (*(const void* const*)source) {
                    size = ((Struct_140b2ffa0_a1*)source)->homogeneousCount;
                } else {
                    ErrorText error;
                    const char* const memberName = memberIn->name;
                    const char* const className = hkClass_getName(klassIn);
                    error.stream << "Can't copy homogeneous array. No hkClass for " << className << "::" << memberName << ".";
                    hkSingleton_hkError_s_instance->message(kMessageWarning, 0xabba5a55, error.text, "Copier\\hkObjectCopier.cpp", 0x1cc);
                    size = 0;
                }
            } else {
                size = memberOut->subtype != kTypeVoid ? ((Struct_140b2ffa0_a1*)source)->arraySize : 0;
            }
            const unsigned long long noItems = 0;
            hkOArchive_writeArrayGeneric(out, &noItems, pointerBytes, 1);
            hkOArchive_write32(out, size);
            if (memberOut->type == kTypeArray) hkOArchive_write32(out, size | kDontDeallocate);
            break;
        }
        case kTypeRelArray: {
            const uint16_t count = *(const uint16_t*)source;
            hkOArchive_write16u(out, count);
            hkOArchive_write16u(out, *(const uint16_t*)&((Struct_140b2ffa0_a1*)source)->itemsOffset);
            RelArray relArray;
            relArray.memberIn = memberIn;
            relArray.memberOut = memberOut;
            relArray.items = source + *(const uint16_t*)&((Struct_140b2ffa0_a1*)source)->itemsOffset;
            relArray.count = count;
            if (relArrays.size == (relArrays.capacityAndFlags & kArrayCapacityMask))
                hkArrayUtil_reserveMore(hkContainerTempAllocator_s_alloc, &relArrays, sizeof(RelArray));
            if (RelArray* const slot = relArrays.data + relArrays.size) *slot = relArray;
            ++relArrays.size;
            break;
        }
        case kTypeEnum: {
            if (!memberIn->enum_ || !memberOut->enum_) break;
            const int countIn = objectCopier_calcCArraySize(memberIn);
            const int count = Min(countIn, objectCopier_calcCArraySize(memberOut));
            const hkClassEnum* const enumIn = hkClassMember_getEnumClass(memberIn);
            const hkClassEnum* const enumOut = hkClassMember_getEnumClass(memberOut);
            const int bytes = hkClassMember_getSizeInBytes(memberIn) / countIn;
            const char* item = source;
            for (int i = 0; i < count; ++i, item += bytes) {
                const int value = hkClassMember_getEnumValue(memberIn, item);
                const char* name;
                int valueOut = 0;
                if (FindValueByKey(enumIn, value, &name) == 0) hkClassEnum_getValueOfName(enumOut, name, &valueOut);
                WriteSized(out, bytes, valueOut);
            }
            break;
        }
        case kTypeFlags: {
            if (!memberIn->enum_ || !memberOut->enum_) break;
            const int countIn = objectCopier_calcCArraySize(memberIn);
            const int count = Min(countIn, objectCopier_calcCArraySize(memberOut));
            const hkClassEnum* const enumIn = hkClassMember_getEnumClass(memberIn);
            const hkClassEnum* const enumOut = hkClassMember_getEnumClass(memberOut);
            const int bytes = hkClassMember_getSizeInBytes(memberIn) / countIn;
            const char* item = source;
            for (int i = 0; i < count; ++i, item += bytes) {
                const int value = hkClassMember_getEnumValue(memberIn, item);
                Strings names = {nullptr, 0, (int)kDontDeallocate};
                int bitsOver = 0;
                hkClassEnum_decomposeFlags(enumIn, value, &names, &bitsOver);
                int valueOut = 0;
                for (int k = 0; k < names.size; ++k) {
                    if (hkClassEnum_getValueOfName(enumOut, names.data[k], &unknownBits) == 0)
                        valueOut |= unknownBits;
                    else
                        bitsOver |= unknownBits;
                }
                if (bitsOver) {
                    int rest = 0;
                    hkClassEnum_decomposeFlags(enumOut, bitsOver, &names, &rest);
                    valueOut |= rest;
                }
                WriteSized(out, bytes, valueOut);
                FreeArray<(int)sizeof(const char*)>(names);  // ~hkArray: the container heap, not the temporary one
            }
            break;
        }
        case kTypeStruct: {
            const hkClass* const structIn = hkClassMember_getClass(memberIn);
            const hkClass* const structOut = hkClassMember_getClass(memberOut);
            if (!structIn || !structOut) break;
            const int countOut = objectCopier_calcCArraySize(memberOut);
            const int count = Min(objectCopier_calcCArraySize(memberIn), countOut);
            for (int i = 0; i < count; ++i)
                sub_140b2ffa0(self, source + hkClass_getObjectSize(structIn) * i, structIn, out, structOut);
            break;
        }
        case kTypeVariant: {  // two pointers, fixed up later
            const unsigned long long zeros[2] = {0, 0};
            const int countOut = objectCopier_calcCArraySize(memberOut);
            const int count = Min(objectCopier_calcCArraySize(memberIn), countOut);
            for (int i = 0; i < count; ++i) hkOArchive_writeArrayGeneric(out, zeros, pointerBytes, 2);
            break;
        }
        case kTypeUlong: {
            const int countIn = objectCopier_calcCArraySize(memberIn);
            writeUlongArray(out, pointerBytes, Min(countIn, objectCopier_calcCArraySize(memberOut)), (const unsigned long long*)source);
            break;
        }
        default:
            ReportError("Unknown class member found during write of data.", 0x641e3e03, "Copier\\hkObjectCopier.cpp", 0x246);
            break;
        }
    }
    hkbBehaviorGraph_startEchoOnSubgraph_31ef0(out, start - Tell(writer) + hkClass_getObjectSize(klassOut));

    // The items of the relative arrays.
    for (int i = 0; i < relArrays.size; ++i) {
        const RelArray& relArray = relArrays.data[i];
        const uint16_t count = relArray.count;
        if (count == 0) continue;
        const int type = relArray.memberOut->subtype;
        if (type <= kTypeStringPtr && (kSkippedItems >> type & 1)) continue;
        if (type == kTypeStruct) {
            const hkClass* const structIn = hkClassMember_getClass(relArray.memberIn);
            const hkClass* const structOut = hkClassMember_getClass(relArray.memberOut);
            if (!structIn || !structOut) continue;
            for (int k = 0; k < count; ++k)
                sub_140b2ffa0(self, (const char*)relArray.items + hkClass_getObjectSize(structIn) * k, structIn, out, structOut);
        } else if (type == kTypeVariant) {
        } else if (type == kTypeUlong) {
            writeUlongArray(out, pointerBytes, count, (const unsigned long long*)relArray.items);
        } else {
            writePodArray(out, type, hkClassMember_getArrayMemberSize_b0fc0(relArray.memberOut), count, relArray.items);
        }
    }
    relArrays.size = 0;
    if (relArrays.capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(relArrays.data, (relArrays.capacityAndFlags & kArrayCapacityMask) * (int)(sizeof(RelArray)));
    return start;
}
