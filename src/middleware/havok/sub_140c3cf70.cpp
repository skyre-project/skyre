// name: hkNativePackfileUtils::validatePackfileHeader  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.125; declared hkResult hkNativePackfileUtils::validatePackfileHeader(void const *,char const * *))
// sub_140c3cf70: validate packfile header against this platform; on failure writes an error string to *a2 and returns 1 (0 = hash mismatch).
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c3cf70_packfileData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3cf70_packfileData {
    unsigned int magic;                 // 00  src: GUESS (medium)
    unsigned int magicCheck;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x20];
    unsigned char contentsVersion[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3cf70_packfileData) == 0x30, "Struct_140c3cf70_packfileData layout");
}

extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void* GetGlobal_34220();  // 140b34220
extern "C" int hkString_strCmp(char* a, void* b);  // 140aa58f0
extern "C" char DAT_1420c2888[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c3cf70(Struct_140c3cf70_packfileData* packfileData /* name src: FO4_PDB */, const char** errOut /* name src: FO4_PDB */) {
    struct Buf {
        unsigned a[10];
        unsigned char b;
        char pad[15];
        int c;
    } buf;
    if (packfileData) {
        hkString_memSet((char*)&buf, (char*)(uintptr_t)0xFFFFFFFFu, (char*)(uintptr_t)0x40u);
        bool magicOk = packfileData->magic == 0x57E0E057u;
        buf.a[0] = 0x57E0E057u;
        buf.a[1] = 0x10C0C010u;
        buf.b = 0;
        buf.c = 0;
        if (magicOk && packfileData->magicCheck == 0x10C0C010u) {
            if ((unsigned char)((char*)packfileData)[0x10] == (unsigned char)hkStructureLayout_HostLayoutRules[0]) {
                if ((unsigned char)((char*)packfileData)[0x11] == (unsigned char)hkStructureLayout_HostLayoutRules[1]) {
                    if ((unsigned char)((char*)packfileData)[0x12] == (unsigned char)hkStructureLayout_HostLayoutRules[2]) {
                        if ((unsigned char)((char*)packfileData)[0x13] == (unsigned char)hkStructureLayout_HostLayoutRules[3]) {
                            if (((uintptr_t)packfileData & 3) != 0) {
                                if (errOut) {
                                    *errOut = "Packfile data source needs to be 4 byte aligned";
                                    return 1;
                                }
                            } else if ((unsigned char)*(char*)&packfileData->contentsVersion == 0xFF) {
                                if (errOut) {
                                    *errOut = "Packfile file format is too old";
                                    return 1;
                                }
                            } else {
                                void* factoryName = GetGlobal_34220();
                                if (!hkString_strCmp((char*)&packfileData->contentsVersion, factoryName))
                                    return 0;
                                if (errOut) {
                                    *errOut = "Packfile contents are not up to date";
                                    return 1;
                                }
                            }
                        } else if (errOut) {
                            *errOut = "Trying to process a binary file with a different empty base class optimization than this platform.";
                            return 1;
                        }
                    } else if (errOut) {
                        *errOut = "Trying to process a binary file with a different padding optimization than this platform.";
                        return 1;
                    }
                } else if (errOut) {
                    *errOut = "Trying to process a binary file with a different endian than this platform.";
                    return 1;
                }
            } else if (errOut) {
                *errOut = "Trying to process a binary file with a different pointer size than this platform.";
                return 1;
            }
        } else if (errOut) {
            *errOut = "Missing packfile magic header. Is this from a binary file?";
        }
    } else if (errOut) {
        *errOut = "Pointer is null";
        return 1;
    }
    return 1;
}
