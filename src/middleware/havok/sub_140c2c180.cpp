// name: hkSerializeUtil_AreClassesUpToDate  // src: GUESS (confidence: medium) (compares the signatures of the packfile's classes with those of the class registry)
// sub_140c2c180: scans a 0x30-stride record table at a2+0x40 and writes a bool result byte to a1.
#include "global_names.h"  // global names

namespace {
// Struct_140c2c180_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2c180_p {
    int sig;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x1];
    unsigned char className[0x3];  // 05  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2c180_p) == 0x8, "Struct_140c2c180_p layout");
}

namespace {
// Struct_140c2c180_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c2c180_rbx {
    unsigned char _pad_0[0x14];
    int dataStart;                          // 14  src: GUESS (medium)
    int endOffset;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x14];
};
static_assert(sizeof(Struct_140c2c180_rbx) == 0x30, "Struct_140c2c180_rbx layout");
}

namespace {
// Struct_140c2c180_classReg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2c180_classReg {
    unsigned char _pad_0[0x14];
    int sectionCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    unsigned char sectionHeaders[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2c180_classReg) == 0x48, "Struct_140c2c180_classReg layout");
}
extern "C" int hkString_strCmp(void*, void*);  // 140aa58f0
extern "C" unsigned hkClass_getSignature(void*, int);  // 140ab20c0
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" void* DAT_1420c8bd8;
extern "C" void* DAT_143260f70;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c2c180(char* packfileHeader /* name src: FO4_PDB */, Struct_140c2c180_classReg* classReg /* name src: FO4_PDB */) {
    int ebp = 0;
    Struct_140c2c180_rbx* rbx = (Struct_140c2c180_rbx*)&classReg->sectionHeaders;
    void* r12 = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x20))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    int esi = 0;
    if (classReg->sectionCount <= 0) {
        *packfileHeader = 0;
        return packfileHeader;
    }
    while (hkString_strCmp(rbx, DAT_1420c8bd8)) {
        ++esi;
        ++rbx;
        if (esi >= classReg->sectionCount) {
            *packfileHeader = 0;
            return packfileHeader;
        }
    }
    if (rbx->endOffset - 6 > 0) {
        do {
            int entryOffset = ebp + rbx->dataStart;
            Struct_140c2c180_p* p = (Struct_140c2c180_p*)((char*)classReg + entryOffset);
            int storedSig = p->sig;
            if ((unsigned char)*(char*)&p->className == 0xFF)
                break;
            if (((char*)p)[4] != 9) {
                *packfileHeader = 0;
                return packfileHeader;
            }
            void* klass = (*(void* (**)(void*, void*))(*(char**)r12 + 0x20))(r12, &p->className);
            if (klass == 0) {
                *packfileHeader = 0;
                return packfileHeader;
            }
            if (storedSig != (int)hkClass_getSignature(klass, 0)) {
                *packfileHeader = 0;
                return packfileHeader;
            }
            ebp += hkString_strLen((char*)&p->className) + 6;
        } while (ebp < rbx->endOffset - 6);
    }
    *packfileHeader = 1;
    return packfileHeader;
}
