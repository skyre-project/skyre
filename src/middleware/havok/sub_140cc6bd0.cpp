// name: hkxAttributeGroup::getVectorValue  // src: FO4_PDB (hkxAttributeGroup::getVectorValue, tufill sim 0.74)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc6bd0: look up a float attribute; on hit copy 16 bytes to *out and return 0; on miss optionally log an error and return 1.
#include "types/hkError.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cc6bd0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc6bd0_v8 {
    unsigned char _pad_0[0x10];
    char* attributeValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc6bd0_v8) == 0x18, "Struct_140cc6bd0_v8 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* s);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" void* sub_140cc6fb0(char* a, char* b);
extern "C" void* DAT_14325a898;

extern "C" long long sub_140cc6bd0(char* self, char* name, bool warnIfNotFound, __m128* vectorOut) {
    void* errorStream[4];
    char assertBuf[512] /* name src: FO4_PDB */;
    Struct_140cc6bd0_v8* attribute = (Struct_140cc6bd0_v8*)sub_140cc6fb0(self, name);
    if (attribute) {
        *vectorOut = _mm_load_ps((float*)attribute->attributeValue);
        return 0;
    }
    if (warnIfNotFound) {
        hkErrStream_ctor(errorStream, assertBuf, 0x200);
        void* r = hkOstream_write_char_const((char*)errorStream, "Float attribute ");
        r = hkOstream_write_char_const((char*)r, name);
        r = hkOstream_write_char_const((char*)r, " not found in ");
        r = hkOstream_write_hkStringPtr_const((char*)r, (unsigned long long*)self);
        hkOstream_write_char_const((char*)r, " attribute group");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBAAB81u, assertBuf, "Attributes\\hkxAttributeGroup.cpp", 0xA2);
        hkOstream_dtor_aeed0(errorStream);
    }
    return 1;
}
