// name: hkxAttributeGroup::getIntValue  // src: HAVOK_SDK (same string literals 0.696, 6 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkError.h"
#include "types/hkxAttributeGroup.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cc6850_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc6850_v10 {
    unsigned char _pad_0[0x10];
    char* attributeValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc6850_v10) == 0x18, "Struct_140cc6850_v10 layout");
}

namespace {
// Struct_140cc6850_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc6850_v8 {
    unsigned char _pad_0[0x10];
    void* attributeValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc6850_v8) == 0x18, "Struct_140cc6850_v8 layout");
}
// sub_140cc6850: look up an integer/bool attribute by name in a group; on miss, optionally log via the global logger.
extern "C" void* sub_140cc6f30(char* a, void* b);
extern "C" void* sub_140cc6f10(char* a, void* b);
extern "C" void* sub_140cc6f50(char* a, void* b);
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, void* s);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" void* DAT_14325a898;

struct Opaque_140cc6850_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140cc6850(hkxAttributeGroup* self, Opaque_140cc6850_a2* name, bool warnIfNotFound, int* intOut) {
    unsigned long long errorStream[4];
    char assertBuf[512] /* name src: FO4_PDB */;
    Struct_140cc6850_v8* intAttribute;
    Struct_140cc6850_v10* boolAttribute;
    intAttribute = (Struct_140cc6850_v8*)sub_140cc6f30((char*)self, name);
    if (intAttribute)
        goto L2;
    boolAttribute = (Struct_140cc6850_v10*)sub_140cc6f10((char*)self, name);
    if (boolAttribute) {
        *intOut = *(boolAttribute->attributeValue) != 0;
        return 0;
    }
    intAttribute = (Struct_140cc6850_v8*)sub_140cc6f50((char*)self, name);
    if (intAttribute) {
    L2:
        *intOut = *(int*)intAttribute->attributeValue;
        return 0;
    }
    if (warnIfNotFound) {
        hkErrStream_ctor((void**)errorStream, assertBuf, 0x200);
        void* afterPrefix = hkOstream_write_char_const((char*)errorStream, "Integer attribute ");
        void* afterName = hkOstream_write_char_const((char*)afterPrefix, name);
        void* afterMiddle = hkOstream_write_char_const((char*)afterName, " not found in ");
        Struct_140aaf000* afterGroup = hkOstream_write_hkStringPtr_const((char*)afterMiddle, (unsigned long long*)self);
        hkOstream_write_char_const((char*)afterGroup, " attribute group");
        void* obj = hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(1, 0xABBAAB81u, assertBuf, "Attributes\\hkxAttributeGroup.cpp", 0x5A);
        hkOstream_dtor_aeed0((void**)errorStream);
    }
    return 1;
}
