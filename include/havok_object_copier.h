// havok_object_copier.h -- hkObjectCopier, which writes objects to a file in the layout of another platform.
// Names src: HAVOK_SDK (hkObjectCopier, hkOArchive, hkStructureLayout)
#pragma once
#include <stddef.h>
#include "havok_class_member.h"

struct hkStreamWriter;

namespace havok {

struct LayoutRules {              // hkStructureLayout::LayoutRules
    unsigned char bytesInPointer;  // 00
    unsigned char littleEndian;
    unsigned char reusePaddingOptimization;
    unsigned char emptyBaseClassOptimization;
};

struct ObjectCopier {
    const void* vtbl;                 // 00
    unsigned short memSizeAndFlags;   // 08
    short referenceCount;             // 0A
    unsigned int pad0C;               // 0C
    LayoutRules layoutIn;             // 10
    LayoutRules layoutOut;            // 14
    unsigned int unk18;               // 18
    bool byteSwap;                    // 1C
};
static_assert(offsetof(ObjectCopier, layoutOut) == 0x14 && offsetof(ObjectCopier, byteSwap) == 0x1C, "ObjectCopier layout");

struct OArchive {  // hkOArchive, which writes numbers to a stream, the bytes swapped if the target needs that
    void* unk00[4];
};

}  // namespace havok

extern "C" void hkOArchive_ctor(havok::OArchive* self, hkStreamWriter* writer, bool byteSwap);  // 140ab7730: hkOArchive::hkOArchive
extern "C" void** hkOArchive_dtor_b78d0(havok::OArchive* self);  // 140ab78d0: hkOArchive::~hkOArchive
extern "C" bool* hkOArchive_isOk(const havok::OArchive* self, bool* result);  // 140ab7e70: hkOArchive::isOk
extern "C" void hkOArchive_write32u(havok::OArchive* self, unsigned int value);  // 140ab7a00: hkOArchive::write32u
extern "C" void hkOArchive_writeArrayGeneric(havok::OArchive* self, const void* data, int elementBytes, int count);  // 140ab7c30: hkOArchive::writeArrayGeneric
extern "C" void hkOArchive_writeRaw(havok::OArchive* self, const void* data, int size);  // 140ab7e30: hkOArchive::writeRaw
extern "C" void hkbBehaviorGraph_startEchoOnSubgraph_31ef0(havok::OArchive* self, int size);  // 140b31ef0: writes that many zero bytes
extern "C" int objectCopier_calcCArraySize(const hkClassMember* member);  // 140b31bf0: calcCArraySize, 1 if it is no array
