// name: hkClass::writeSignature  // src: HAVOK_SDK (between matched neighbours of the same object 0.605, 9 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkClass::writeSignature(hkStreamWriter *)const)
// sub_140ab2150: recursive walker over 0x28-byte records, emitting per-record fields into a buffer and finishing with sub_140ab78d0.
#include "types/hkClass.h"
#include "types/hkStreamWriter.h"
#include "types/hkClassEnum.h"
#include "array_element.h"

namespace {
// Struct_140ab2150_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab2150_r {
    unsigned char _pad_0[0x10];
    unsigned short alignment;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ab2150_r) == 0x12, "Struct_140ab2150_r layout");
}

namespace {
// Struct_140ab2150_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab2150_e {
    unsigned long long name;           // 00  src: GUESS (medium)
    unsigned long long subClass;           // 08  src: GUESS (low)
    unsigned long long enumClass;           // 10  src: GUESS (medium)
    char type;                         // 18  src: GUESS (medium)
    char subType;                         // 19  src: GUESS (medium)
    unsigned short arraySize;               // 1A  src: GUESS (low)
    unsigned short flags;               // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_140ab2150_e) == 0x20, "Struct_140ab2150_e layout");
}
extern "C" unsigned long long sub_140ab2150(hkClass* klass, hkStreamWriter* a2);
extern "C" void hkOArchive_ctor(char* buf, char* streamWriter, unsigned int z);  // 140ab7730
extern "C" void hkOArchive_write32(char* buf, unsigned int v);  // 140ab79d0
extern "C" void hkClassEnum_writeSignature(char* p, char* writer);  // 140ab7660
extern "C" unsigned int hkString_strLen(unsigned long long v);  // 140aa5a90
extern "C" void hkOArchive_writeRaw(char* buf, unsigned long long v, unsigned int n);  // 140ab7e30
extern "C" void hkOArchive_write16(char* buf, unsigned int v);  // 140ab7970
extern "C" unsigned long long hkOArchive_dtor_b78d0(char* buf);  // 140ab78d0
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" unsigned long long hkClassMember_getEnumClass(char* a);  // 140ab1050
extern "C" char* hkClassMember_getClassMemberTypeProperties(char* a);  // 140ab1570

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140ab2150(hkClass* klass /* src: GUESS (medium) */, hkStreamWriter* w /* name src: FO4_PDB */) {
    char buf[32];
    int i;
    int n;
    hkOArchive_ctor(buf, (char*)w, 0);
    hkOArchive_write32(buf, klass->numImplementedInterfaces);
    for (i = 0; i < klass->declaredEnums.size; ++i)
        hkClassEnum_writeSignature((char*)ARRAY_ELEMENT(hkClassEnum, klass->declaredEnums.data, i), (char*)w);
    hkOArchive_write32(buf, klass->declaredEnums.size);
    n = 0;
    if (klass->declaredMembers.size > 0) {
        long long off = 0;
        do {
            char* base = (char*)klass->declaredMembers.data;
            Struct_140ab2150_e* e = (Struct_140ab2150_e*)(base + off);
            unsigned long long p0 = e->name;
            unsigned long long subClass = e->subClass;
            unsigned long long q0 = e->enumClass;
            unsigned char t8 = e->type;
            unsigned char t9 = e->subType;
            unsigned short w5 = e->arraySize;
            unsigned short w6 = e->flags;
            unsigned char memberType = t8;
            unsigned char writtenType = t8;
            unsigned short attrs;
            unsigned char subType;
            unsigned char outSubType;
            unsigned short extraSubType;
            char* childClass;
            if (t8 == 0x18 || t8 == 0x1f) {
                Struct_140ab2150_r* r = (Struct_140ab2150_r*)hkClassMember_getClassMemberTypeProperties((char*)(unsigned long long)t9);
                attrs = (8 * r->alignment) ^ w6;
                memberType = t8;
                subType = 0;
            } else {
                attrs = w6;
                subType = t9;
            }
            outSubType = subType;
            extraSubType = 0;
            if ((attrs & 0x400) != 0) {
                attrs ^= 0x400u;
                if (subType)
                    extraSubType = subType;
                outSubType = memberType;
                writtenType = 0x13;
            }
            if (subClass) {
                if (e->type != 0x14 && e->subType != 0x14) {
                    childClass = (char*)hkClassMember_getClass((char*)e);
                    if (childClass) {
                        do {
                            sub_140ab2150((hkClass*)childClass, w);
                            childClass = (char*)hkClass_getParent_b16d0(childClass);
                        } while (childClass);
                        e = (Struct_140ab2150_e*)(base + off);
                    }
                }
            }
            if (q0) {
                char* enumClass = (char*)hkClassMember_getEnumClass((char*)e);
                hkClassEnum_writeSignature(enumClass, (char*)w);
            }
            {
                unsigned int nameLen = hkString_strLen(p0);
                hkOArchive_writeRaw(buf, p0, nameLen);
            }
            hkOArchive_write16(buf, writtenType);
            hkOArchive_write16(buf, outSubType);
            if (extraSubType)
                hkOArchive_write16(buf, extraSubType);
            hkOArchive_write16(buf, w5);
            hkOArchive_write16(buf, attrs);
            ++n;
            off += 0x28;
        } while (n < klass->declaredMembers.size);
    }
    hkOArchive_write32(buf, klass->declaredMembers.size);
    return hkOArchive_dtor_b78d0(buf);
}
