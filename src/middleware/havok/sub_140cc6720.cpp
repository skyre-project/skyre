// name: hkxAttributeGroup::getBoolValue  // src: HAVOK_SDK (same string literals 0.669, 6 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkxAttributeGroup::getBoolValue(char const *,bool,hkBool &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkError.h"
#include "types/hkxAttributeGroup.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cc6720_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc6720_r {
    unsigned char _pad_0[0x10];
    char* attributeValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc6720_r) == 0x18, "Struct_140cc6720_r layout");
}
// Looks up a bool attribute; on miss with a3 set, formats and logs an error. Returns 1 on miss, 0 on hit.
extern "C" void* sub_140cc6f10(char* a, void* b);
extern "C" void* sub_140cc6f30(char* a, void* b);
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, void* s);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" char DAT_141a1efa0[];
extern "C" char DAT_141a1efb0[];
extern "C" char DAT_141a1efc0[];
extern "C" char DAT_141a1efd8[];
extern "C" void* DAT_14325a898;

struct Opaque_140cc6720_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140cc6720(hkxAttributeGroup* self, Opaque_140cc6720_a2* name, char warnIfNotFound, bool* boolOut) {
    char errorStream[32];
    char assertBuf[512] /* name src: FO4_PDB */;
    Struct_140cc6720_r* r = (Struct_140cc6720_r*)sub_140cc6f10((char*)self, name);
    if (r) {
        *(char*)boolOut = *r->attributeValue;
        return 0;
    }
    r = (Struct_140cc6720_r*)sub_140cc6f30((char*)self, name);
    if (r) {
        *(char*)boolOut = *(int*)(r->attributeValue) != 0;
        return 0;
    }
    if (warnIfNotFound) {
        hkErrStream_ctor((void**)errorStream, assertBuf, 0x200);
        void* t = hkOstream_write_char_const(errorStream, str_BoolAttribute);
        t = hkOstream_write_char_const((char*)t, name);
        t = hkOstream_write_char_const((char*)t, str_notFoundIn);
        t = hkOstream_write_hkStringPtr_const((char*)t, (unsigned long long*)self);
        hkOstream_write_char_const((char*)t, str_attributeGroup);
        void* obj = hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(1, 0xABBAAB81u, assertBuf, str_AttributesHkxAttributeGroupCpp, 0x32);
        hkOstream_dtor_aeed0((void**)errorStream);
    }
    return 1;
}
