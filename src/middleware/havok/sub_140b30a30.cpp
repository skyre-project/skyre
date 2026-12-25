// name: hkObjectCopier::saveExtras  // src: LE_MAP (?saveExtras@hkObjectCopier@@AAEXPBXABVhkClass@@AAVhkOArchive@@1HAAVhkRelocationInfo@@H@Z: the same seven parameters; its messages name Copier\hkObjectCopier.cpp)
// sub_140b30a30: Writes what the fixed part of an object (saveBody) points at, after it, and records the fixups: strings are
// saved and pointed at, the items of arrays follow (structs with their own extras, pointers and variants as zeros with a
// global fixup each), pointers to other objects become global fixups, nested structs and variants recurse. The first level
// also asks for the object's finish function. Each member's data is padded to 16 bytes.
#include <stdint.h>
#include "havok_error.h"
#include "havok_object.h"
#include "havok_object_copier.h"
#include "havok_string_buf.h"
#include "types/hkRelocationInfo.h"
#include "types/hkRelocationInfo__Finish.h"
#include "global_names.h"  // global names

using namespace havok;

extern "C" char DAT_14325b1b0[];  // hkClassClass, the class of hkClass  // src: LE_MAP

extern "C" hkStreamWriter* hkOArchive_getStreamWriter(const OArchive* self);  // 140ab7ea0: hkOArchive::getStreamWriter
extern "C" const hkClassMember* hkClass_getMemberByName(const hkClass* type, const char* name);  // 140ab1a50: hkClass::getMemberByName
extern "C" const char* hkClass_getName(const hkClass* type);  // 140ab16c0: hkClass::getName
extern "C" int hkClassMember_getArrayMemberSize_b0fc0(const hkClassMember* member);  // 140ab0fc0: hkClassMember::getArrayMemberSize
extern "C" unsigned int sub_140b31800(int a, int b);  // the smaller one
extern "C" void hkRelocationInfo_addGlobal(hkRelocationInfo* self, int fromOffset, const void* toAddress, const hkClass* toClass, int related);  // 140b31890: addGlobal
extern "C" void hkRelocationInfo_addLocal(hkRelocationInfo* self, int fromOffset, int toOffset);  // 140b31900: hkRelocationInfo::addLocal
extern "C" void objectCopierPadUp(hkStreamWriter* writer, int alignment);  // 140b31a30: objectCopierPadUp  src: LE_MAP
extern "C" int saveCstring(const char* text, int fromOffset, OArchive* out, hkRelocationInfo* reloc);  // 140b31c20: saveCstring  src: LE_MAP
extern "C" void writePodArray(OArchive* out, int type, int elementBytes, int count, const void* data);  // 140b31ce0: writePodArray
extern "C" void writeUlongArray(OArchive* out, int elementBytes, int count, const unsigned long long* data);  // 140b31de0: writeUlongArray
extern "C" int hkObjectCopier_saveBody(const ObjectCopier* self, const void* dataIn, const hkClass* klassIn, OArchive* out, const hkClass* klassOut);  // 140b2ffa0: saveBody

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

constexpr unsigned int kRespectSerializeIgnored = 0x2;  // hkObjectCopier::FLAG_RESPECT_SERIALIZE_IGNORED  src: HAVOK_SDK
constexpr unsigned short kSerializeIgnored = 0x400;  // hkClassMember::SERIALIZE_IGNORED  src: HAVOK_SDK

struct Array {  // hkArray / hkSimpleArray as they are in memory
    const char* data;                   // 00
    int size;                           // 08
};
struct HomogeneousArray {  // hkHomogeneousArray  src: HAVOK_SDK
    const hkClass* klass;               // 00
    const char* data;                   // 08
    int size;                           // 10
};
struct Variant {  // hkVariant  src: HAVOK_SDK
    const void* object;                 // 00
    const hkClass* klass;               // 08
};
static_assert(sizeof(Variant) == 0x10 && offsetof(HomogeneousArray, size) == 0x10, "Variant layout");

__forceinline const hkClass* ClassClass() { return (const hkClass*)hkClassClass; }
__forceinline int Tell(const OArchive* out) { return ((StreamWriterCalls*)hkOArchive_getStreamWriter(out))->tell(); }
__forceinline int Min(int a, int b) { return sub_140b31800(a, b); }
}  // namespace

extern "C" void sub_140b30a30(const ObjectCopier* self, const void* dataIn /* src: LE_MAP */, const hkClass* klassIn /* src: LE_MAP */,
                              OArchive* out /* src: LE_MAP */, const hkClass* klassOut /* src: LE_MAP */,
                              int classStart /* src: LE_MAP */, hkRelocationInfo* reloc /* src: LE_MAP */, int level /* src: LE_MAP */) {
    if (level == 0) {
        hkRelocationInfo__Finish finish;
        finish.fromOffset = classStart;
        finish.className = (char*)hkClass_getName(klassOut);
        PushBack(reloc->finish, finish);
    }
    ++level;

    for (int memberIndex = 0; memberIndex < hkClass_getNumMembers(klassOut); ++memberIndex) {
        const hkClassMember* const memberOut = hkClass_getMember_b19d0(klassOut, memberIndex);
        const hkClassMember* const memberIn = hkClass_getMemberByName(klassIn, memberOut->name);
        if (!memberIn) continue;
        const char* const source = (const char*)dataIn + memberIn->offset;
        if (!Calls(self).areMembersCompatible(memberIn, memberOut)) continue;
        if ((self->unk18 & kRespectSerializeIgnored) && (memberOut->flags & kSerializeIgnored)) continue;

        const int memberStart = classStart + memberOut->offset;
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
        case kTypeFunctionPointer:
        case kTypeEnum:
        case kTypeUlong:
        case kTypeFlags:
        case kTypeHalf:
        case kTypeRelArray:
            break;
        case kTypeZero:
            ReportError("TYPE_ZERO should not occur.", 0x641e3e05, "Copier\\hkObjectCopier.cpp", 0x407);
            break;
        case kTypeCString:
            if (const char* const text = *(const char* const*)source) saveCstring(text, memberStart, out, reloc);
            break;
        case kTypeStringPtr:
            if (const char* const text = Text(*(const clib::hkStringPtr*)source)) saveCstring(text, memberStart, out, reloc);
            break;
        case kTypePointer: {
            const int countOut = objectCopier_calcCArraySize(memberOut);
            const int count = Min(objectCopier_calcCArraySize(memberIn), countOut);
            const int countIn = objectCopier_calcCArraySize(memberIn);
            const int stride = hkClassMember_getSizeInBytes(memberIn) / countIn;
            const char* item = source;
            for (int i = 0; i < count; ++i, item += stride) {
                const void* const target = *(const void* const*)item;
                if (!target) continue;
                const int offset = self->layoutOut.bytesInPointer * i + memberOut->offset;
                if (memberOut->subtype == kTypeChar)
                    saveCstring((const char*)target, classStart + offset, out, reloc);
                else if (memberOut->subtype != kTypeVoid)
                    hkRelocationInfo_addGlobal(reloc, classStart + offset, target, hkClassMember_getClass(memberOut), 0);
            }
            break;
        }
        case kTypeArray:
        case kTypeInplaceArray:
        case kTypeSimpleArray: {
            const Array& array = *(const Array*)source;
            if (array.size == 0 || memberOut->subtype == kTypeVoid) break;
            switch (memberOut->subtype) {
            case kTypePointer: {
                hkRelocationInfo_addLocal(reloc, classStart + memberOut->offset, Tell(out));
                const unsigned long long zero = 0;
                const int stride = hkClassMember_getArrayMemberSize_b0fc0(memberIn);
                for (int i = 0, offset = 0; i < array.size; ++i, offset += stride) {
                    const void* const target = *(const void* const*)(array.data + offset);
                    if (target && memberOut->subtype != kTypeVoid) {
                        hkStreamWriter* const writer = hkOArchive_getStreamWriter(out);
                        const hkClass* const targetClass = hkClassMember_getClass(memberIn);
                        hkRelocationInfo_addGlobal(reloc, ((StreamWriterCalls*)writer)->tell(), target, targetClass, 0);
                    }
                    hkOArchive_writeRaw(out, &zero, self->layoutOut.bytesInPointer);
                }
                break;
            }
            case kTypeCString: {
                hkRelocationInfo_addLocal(reloc, classStart + memberOut->offset, Tell(out));
                const unsigned long long zero = 0;
                const int start = Tell(out);
                for (int i = 0; i < array.size; ++i) hkOArchive_writeRaw(out, &zero, self->layoutOut.bytesInPointer);
                for (int i = 0; i < array.size; ++i)
                    if (const char* const text = ((const char* const*)array.data)[i])
                        saveCstring(text, self->layoutOut.bytesInPointer * i + start, out, reloc);
                break;
            }
            case kTypeStringPtr: {
                hkRelocationInfo_addLocal(reloc, classStart + memberOut->offset, Tell(out));
                const unsigned long long zero = 0;
                const int start = Tell(out);
                for (int i = 0; i < array.size; ++i) hkOArchive_writeRaw(out, &zero, self->layoutOut.bytesInPointer);
                for (int i = 0; i < array.size; ++i)
                    if (const char* const text = Text(((const clib::hkStringPtr*)array.data)[i]))
                        saveCstring(text, self->layoutOut.bytesInPointer * i + start, out, reloc);
                break;
            }
            case kTypeStruct: {
                const int start = Tell(out);
                hkRelocationInfo_addLocal(reloc, memberOut->offset + classStart, start);
                const hkClass* const structIn = hkClassMember_getClass(memberIn);
                const hkClass* const structOut = hkClassMember_getClass(memberOut);
                if (!structIn || !structOut) break;
                const char* const items = array.data;
                for (int i = 0; i < array.size; ++i) hkObjectCopier_saveBody(self, items + hkClass_getObjectSize(structIn) * i, structIn, out, structOut);
                for (int i = 0; i < array.size; ++i)
                    sub_140b30a30(self, items + hkClass_getObjectSize(structIn) * i, structIn, out, structOut, hkClass_getObjectSize(structOut) * i + start, reloc, level);
                break;
            }
            case kTypeVariant: {
                const int start = Tell(out);
                hkRelocationInfo_addLocal(reloc, memberOut->offset + classStart, start);
                for (int i = 0; i < array.size; ++i) {
                    const unsigned long long zeros[2] = {0, 0};
                    hkOArchive_writeArrayGeneric(out, zeros, self->layoutOut.bytesInPointer, 2);
                }
                for (int i = 0; i < array.size; ++i) {
                    const Variant& variant = ((const Variant*)array.data)[i];
                    const int offset = self->layoutOut.bytesInPointer * i * 2;
                    if (variant.object) hkRelocationInfo_addGlobal(reloc, start + offset, variant.object, variant.klass, 0);
                    if (variant.klass) hkRelocationInfo_addGlobal(reloc, self->layoutOut.bytesInPointer + offset + start, variant.klass, ClassClass(), 0);
                }
                break;
            }
            default:
                hkRelocationInfo_addLocal(reloc, memberOut->offset + classStart, Tell(out));
                if (memberOut->subtype == kTypeUlong)
                    writeUlongArray(out, self->layoutOut.bytesInPointer, array.size, (const unsigned long long*)array.data);
                else
                    writePodArray(out, memberOut->subtype, hkClassMember_getArrayMemberSize_b0fc0(memberOut), array.size, array.data);
                break;
            }
            break;
        }
        case kTypeHomogeneousArray: {
            const HomogeneousArray& array = *(const HomogeneousArray*)source;
            const hkClass* const klass = array.klass;
            if (!klass) break;
            hkRelocationInfo_addGlobal(reloc, memberOut->offset + classStart, klass, ClassClass(), 1);
            const int start = Tell(out);
            hkRelocationInfo_addLocal(reloc, memberOut->offset + (self->layoutOut.bytesInPointer + classStart), start);
            const char* const items = array.data;
            for (int i = 0; i < array.size; ++i) hkObjectCopier_saveBody(self, items + hkClass_getObjectSize(klass) * i, klass, out, klass);
            for (int i = 0; i < array.size; ++i)
                sub_140b30a30(self, items + hkClass_getObjectSize(klass) * i, klass, out, klass, hkClass_getObjectSize(klass) * i + start, reloc, level);
            break;
        }
        case kTypeStruct: {
            const hkClass* const structIn = hkClassMember_getClass(memberIn);
            const hkClass* const structOut = hkClassMember_getClass(memberOut);
            if (!structIn || !structOut) break;
            const int start = memberOut->offset + classStart;
            const int countIn = objectCopier_calcCArraySize(memberIn);
            const int count = Min(countIn, objectCopier_calcCArraySize(memberOut));
            for (int i = 0; i < count; ++i) {
                const char* const item = source + hkClass_getObjectSize(structIn) * i;
                sub_140b30a30(self, item, structIn, out, structOut, hkClass_getObjectSize(structOut) * i + start, reloc, level);
            }
            break;
        }
        case kTypeVariant: {  // the source's pointers have the size of the source's layout
            const int countIn = objectCopier_calcCArraySize(memberIn);
            const int count = Min(countIn, objectCopier_calcCArraySize(memberOut));
            for (int i = 0; i < count; ++i) {
                const int pointerBytesIn = self->layoutIn.bytesInPointer;
                const void* const object = *(const void* const*)(source + pointerBytesIn * i * 2);
                const hkClass* const klass = *(const hkClass* const*)(source + (2 * i + 1) * pointerBytesIn);
                if (object) hkRelocationInfo_addGlobal(reloc, classStart + memberOut->offset + self->layoutOut.bytesInPointer * i * 2, object, klass, 0);
                if (klass) hkRelocationInfo_addGlobal(reloc, memberOut->offset + (self->layoutOut.bytesInPointer * (2 * i + 1) + classStart), klass, ClassClass(), 0);
            }
            break;
        }
        default:
            ReportError("Unknown class member found during write of data.", 0x641e3e05, "Copier\\hkObjectCopier.cpp", 0x40c);
            break;
        }
        objectCopierPadUp(hkOArchive_getStreamWriter(out), 16);
    }
}
