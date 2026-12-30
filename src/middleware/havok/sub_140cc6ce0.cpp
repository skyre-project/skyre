// name: hkxAttributeGroup::getQuaternionValue  // src: HAVOK_SDK (same string literals 0.646, 6 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkxAttributeGroup::getQuaternionValue(char const *,bool,hkQuaternion &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc6ce0: find quaternion attribute (hit: copy 16B to out, return 0; miss: optional error log, return 1)
#include "types/hkError.h"
#include "types/hkxAttributeGroup.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cc6ce0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc6ce0_v8 {
    unsigned char _pad_0[0x10];
    char* attributeValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc6ce0_v8) == 0x18, "Struct_140cc6ce0_v8 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" void sub_140cc6fd0(char* a, char* b);

extern "C" void* DAT_14325a898;
extern "C" char DAT_141a1f048[];
extern "C" char DAT_141a1efb0[];
extern "C" char DAT_141a1efc0[];
extern "C" char DAT_141a1efd8[];

extern "C" long long sub_140cc6ce0(hkxAttributeGroup* self, char* name, char warnIfNotFound, __m128* quaternionOut) {
    Struct_140cc6ce0_v8* attribute = (Struct_140cc6ce0_v8*)((void* (*)(char*, char*))sub_140cc6fd0)((char*)self, name);
    if (attribute) {
        char* p = attribute->attributeValue;
        *quaternionOut = *(__m128*)p;
        return 0;
    }
    if (warnIfNotFound) {
        void* errorStream[4];
        char assertBuf[0x200] /* name src: FO4_PDB */;
        hkErrStream_ctor(errorStream, assertBuf, 0x200);
        void* afterPrefix = hkOstream_write_char_const((char*)errorStream, str_QuaternionAttribute);
        void* afterName = hkOstream_write_char_const((char*)afterPrefix, name);
        void* afterMiddle = hkOstream_write_char_const((char*)afterName, str_notFoundIn);
        Struct_140aaf000* afterGroup = hkOstream_write_hkStringPtr_const((char*)afterMiddle, (unsigned long long*)self);
        hkOstream_write_char_const((char*)afterGroup, str_attributeGroup);
        void* obj = hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(1, 0xABBAAB81u, assertBuf, str_AttributesHkxAttributeGroupCpp, 0xB3);
        hkOstream_dtor_aeed0(errorStream);
    }
    return 1;
}
