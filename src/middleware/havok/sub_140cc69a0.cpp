// name: hkxAttributeGroup::getStringValue  // src: HAVOK_SDK (same string literals 0.679, 6 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkxAttributeGroup::getStringValue(char const *,bool,char const * &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc69a0: attribute-group lookup; on miss with a3 set, formats and logs "String attribute ... not found".
#include "types/hkError.h"
#include "types/hkxAttributeGroup.h"
#include <windows.h>
#include <string.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cc69a0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc69a0_v8 {
    unsigned char _pad_0[0x10];
    char* stringValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc69a0_v8) == 0x18, "Struct_140cc69a0_v8 layout");
}

namespace {
// Struct_140cc69a0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc69a0_v10 {
    unsigned char _pad_0[0x10];
    void* enumValue;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* enumType;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc69a0_v10) == 0x38, "Struct_140cc69a0_v10 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" void sub_140cc6f50(char* a, char* b);
extern "C" void sub_140cc6f70(char* a, char* b);
extern "C" void FindEntryValueByKey(char* a, unsigned int b, unsigned long long* c);  // 140cc93c0
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a1f018[];
extern "C" char DAT_141a1efb0[];
extern "C" char DAT_141a1efc0[];
extern "C" char DAT_141a1efd8[];

typedef void* (*PtrFn2)(void*, void*);
typedef void* (*PtrFnRet2)(char*, char*);

extern "C" int sub_140cc69a0(hkxAttributeGroup* self, char* name, bool warnIfNotFound, unsigned long long* stringOut) {
    Struct_140cc69a0_v8* stringAttribute = (Struct_140cc69a0_v8*)((PtrFnRet2)sub_140cc6f70)((char*)self, name);
    if (stringAttribute) {
        *stringOut = *(unsigned long long*)(stringAttribute->stringValue) & 0xFFFFFFFFFFFFFFFEull;
        return 0;
    }
    Struct_140cc69a0_v10* enumAttribute = (Struct_140cc69a0_v10*)((PtrFnRet2)sub_140cc6f50)((char*)self, name);
    if (enumAttribute) {
        FindEntryValueByKey((char*)enumAttribute->enumType,
                            *(unsigned int*)enumAttribute->enumValue, stringOut);
        return 0;
    }
    if (warnIfNotFound) {
        void* errorStream[4];
        char assertBuf[512] /* name src: FO4_PDB */;
        hkErrStream_ctor(errorStream, assertBuf, 0x200);
        void* afterPrefix = ((PtrFn2)hkOstream_write_char_const)(errorStream, str_StringAttribute);
        void* afterName = ((PtrFn2)hkOstream_write_char_const)(afterPrefix, name);
        void* afterMiddle = ((PtrFn2)hkOstream_write_char_const)(afterName, str_notFoundIn);
        void* afterGroup = ((PtrFn2)hkOstream_write_hkStringPtr_const)(afterMiddle, self);
        ((PtrFn2)hkOstream_write_char_const)(afterGroup, str_attributeGroup);
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBAAB81u, assertBuf, str_AttributesHkxAttributeGroupCpp, 0x80);
        hkOstream_dtor_aeed0(errorStream);
    }
    return 1;
}
