// name: updateConstraintInstance300  // src: HAVOK_SDK (the retail code matches the local function of that name in the class update code; hkClass::updateMetadataInplace calls it)
// Conditional constraint-instance registration: query, insert flag, check type name, then store tag byte.
#include "global_names.h"  // global names

namespace {
// Struct_140c016d0_r19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c016d0_r19 {
    unsigned char _pad_0[0x1E];
    unsigned short offset;  // 1E  src: GUESS (low) (field of hkClassMember)
};
static_assert(sizeof(Struct_140c016d0_r19) == 0x20, "Struct_140c016d0_r19 layout");
}
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, char* p, int k);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkString_strCmp(char* a, const char* s);  // 140aa58f0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void* hkClass_getMember_b19d0(char* self, int idx);  // 140ab19d0
extern "C" char* hkClass_getDeclaredMember(char* a, char* b);  // 140ab1b80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e4460[];
extern "C" char DAT_14325b2a0[];

struct Opaque_140c016d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c016d0(char* key /* src: GUESS (medium) */, Opaque_140c016d0_a2* table /* src: GUESS (medium) */) {
    int r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(table, key, 0);
    long long result = r;
    if ((r & 4) == 0) {
        long long v = r;
        v |= 4;
        hkMapBase_insert_a6a60(table, hkContainerHeapAllocator_s_alloc, (unsigned long long)key, v);
        char* p = (char*)hkClass_getName(key);
        int rr = hkString_strCmp(p, str_hkpConstraintInstance);
        result = rr;
        if (rr == 0) {
            char* memberFlags = hkClass_getDeclaredMember(key, (char*)(long long)(rr + 2));
            Struct_140c016d0_r19* r19 = (Struct_140c016d0_r19*)hkClass_getMember_b19d0(hkClassMemberClass, 4);
            result = (long long)r19;
            *(memberFlags + r19->offset) = 0x19;
        }
    }
    return result;
}
