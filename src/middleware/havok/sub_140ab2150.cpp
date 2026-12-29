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
    unsigned short unk10;  // 10
};
static_assert(sizeof(Struct_140ab2150_r) == 0x12, "Struct_140ab2150_r layout");
}

namespace {
// Struct_140ab2150_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab2150_e {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    char unk18;                         // 18
    char unk19;                         // 19
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_140ab2150_e) == 0x20, "Struct_140ab2150_e layout");
}
extern "C" unsigned long long sub_140ab2150(hkClass* a1, hkStreamWriter* a2);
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

extern "C" unsigned long long sub_140ab2150(hkClass* a1, hkStreamWriter* w /* name src: FO4_PDB */) {
    char buf[32];
    int i;
    int n;
    hkOArchive_ctor(buf, (char*)w, 0);
    hkOArchive_write32(buf, a1->numImplementedInterfaces);
    for (i = 0; i < a1->declaredEnums.size; ++i)
        hkClassEnum_writeSignature((char*)ARRAY_ELEMENT(hkClassEnum, a1->declaredEnums.data, i), (char*)w);
    hkOArchive_write32(buf, a1->declaredEnums.size);
    n = 0;
    if (a1->declaredMembers.size > 0) {
        long long off = 0;
        do {
            char* base = (char*)a1->declaredMembers.data;
            Struct_140ab2150_e* e = (Struct_140ab2150_e*)(base + off);
            unsigned long long p0 = e->unk00;
            unsigned long long p8 = e->unk08;
            unsigned long long q0 = e->unk10;
            unsigned char t8 = e->unk18;
            unsigned char t9 = e->unk19;
            unsigned short w5 = e->unk1A;
            unsigned short w6 = e->unk1C;
            unsigned char v10 = t8;
            unsigned char v17 = t8;
            unsigned short v11;
            unsigned char v12;
            unsigned char v26;
            unsigned short v27;
            char* v13;
            if (t8 == 0x18 || t8 == 0x1f) {
                Struct_140ab2150_r* r = (Struct_140ab2150_r*)hkClassMember_getClassMemberTypeProperties((char*)(unsigned long long)t9);
                v11 = (8 * r->unk10) ^ w6;
                v10 = t8;
                v12 = 0;
            } else {
                v11 = w6;
                v12 = t9;
            }
            v26 = v12;
            v27 = 0;
            if ((v11 & 0x400) != 0) {
                v11 ^= 0x400u;
                if (v12)
                    v27 = v12;
                v26 = v10;
                v17 = 0x13;
            }
            if (p8) {
                if (e->unk18 != 0x14 && e->unk19 != 0x14) {
                    v13 = (char*)hkClassMember_getClass((char*)e);
                    if (v13) {
                        do {
                            sub_140ab2150((hkClass*)v13, w);
                            v13 = (char*)hkClass_getParent_b16d0(v13);
                        } while (v13);
                        e = (Struct_140ab2150_e*)(base + off);
                    }
                }
            }
            if (q0) {
                char* v14 = (char*)hkClassMember_getEnumClass((char*)e);
                hkClassEnum_writeSignature(v14, (char*)w);
            }
            {
                unsigned int v15 = hkString_strLen(p0);
                hkOArchive_writeRaw(buf, p0, v15);
            }
            hkOArchive_write16(buf, v17);
            hkOArchive_write16(buf, v26);
            if (v27)
                hkOArchive_write16(buf, v27);
            hkOArchive_write16(buf, w5);
            hkOArchive_write16(buf, v11);
            ++n;
            off += 0x28;
        } while (n < a1->declaredMembers.size);
    }
    hkOArchive_write32(buf, a1->declaredMembers.size);
    return hkOArchive_dtor_b78d0(buf);
}
