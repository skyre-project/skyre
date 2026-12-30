// name: `anonymous namespace'::updateClassVersion1Inplace  // src: LE_MAP (?updateClassVersion1Inplace@?A0x2a0a4608@@YAXPAVhkClass@@AAV?$hkPointerMap@PBVhkClass@@HUhkContainerHeapAllocator@@@@@Z, matched by unique string "numImplementedInterfaces")
// sub_140c01580: Havok reflection class interface vtable/count traversal
#include "types/hkClassMember.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c01580_hasVtblMem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c01580_hasVtblMem {
    unsigned char _pad_0[0x1E];
    unsigned short unk1E;  // 1E
};
static_assert(sizeof(Struct_140c01580_hasVtblMem) == 0x20, "Struct_140c01580_hasVtblMem layout");
}

namespace {
// Struct_140c01580_iface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c01580_iface {
    unsigned char _pad_0[0x8];
    unsigned long long class_;  // 08  src: GUESS (low) (field of hkClassMember)
};
static_assert(sizeof(Struct_140c01580_iface) == 0x10, "Struct_140c01580_iface layout");
}

namespace {
// Struct_140c01580_numImplMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c01580_numImplMem {
    unsigned char _pad_0[0x1E];
    unsigned short unk1E;  // 1E
};
static_assert(sizeof(Struct_140c01580_numImplMem) == 0x20, "Struct_140c01580_numImplMem layout");
}

namespace {
struct Map;
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_143272fa0[];

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long hkClassMember_getStructClass(char* a);  // 140ab1030
extern "C" unsigned long long hkClass_getParent_b16e0(char* a);  // 140ab16e0
extern "C" hkClassMember* hkClass_getMemberByName(char* self, void* name);  // 140ab1a50
extern "C" char* hkClass_getDeclaredMember(char* a, char* b);  // 140ab1b80
extern "C" unsigned int hkClass_getNumDeclaredMembers(char* a);  // 140ab1ca0

extern "C" void sub_140c01580(char* classInOut /* name src: FO4_PDB */, Map* updateFlagFromClass /* name src: FO4_PDB */) {
    int flags = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(updateFlagFromClass, (unsigned long long)classInOut, 0);
    if ((flags & 1) == 0) {
        do {
            hkMapBase_insert_a6a60(updateFlagFromClass, hkContainerHeapAllocator_s_alloc, (unsigned long long)classInOut, flags | 1);
            hkClassMember* hasVtblMem = hkClass_getMemberByName(hkClassVersion1Class, "hasVtable");
            char* cur = classInOut;
            int offset = hasVtblMem->offset;
            while (hkClass_getParent_b16e0(cur) != 0) {
                *(unsigned long long*)(cur + (unsigned int)offset) = 0;
                cur = (char*)hkClass_getParent_b16e0(cur);
            }
            if (*(cur + offset) != 0) {
                hkClassMember* numImplMem = hkClass_getMemberByName(hkClassVersion1Class, "numImplementedInterfaces");
                unsigned short numOff = numImplMem->offset;
                *(int*)(cur + numOff) += 1;
            }
            *(unsigned long long*)(cur + offset) = 0;
            for (int i = 0; i < (int)hkClass_getNumDeclaredMembers(classInOut); ++i) {
                Struct_140c01580_iface* iface = (Struct_140c01580_iface*)hkClass_getDeclaredMember(classInOut, (char*)(uintptr_t)(unsigned int)i);
                if (iface->class_ != 0) {
                    char* ifaceCls = (char*)hkClassMember_getStructClass((char*)iface);
                    sub_140c01580(ifaceCls, updateFlagFromClass);
                }
            }
            if (hkClass_getParent_b16e0(classInOut) == 0)
                break;
            classInOut = (char*)hkClass_getParent_b16e0(classInOut);
            flags = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(updateFlagFromClass, (unsigned long long)classInOut, 0);
        } while ((flags & 1) == 0);
    }
}
