// name: BSScript::Internal::VirtualMachine::IsHandleQualified  // src: GUESS (confidence: low) (tests two flag bits at +0x20 against allowPartial, then resolves the handle via a lookup)
// sub_141491f00: returns (flags&3)==3 || (!a3 && (flags&3)==2) ? sub_1414968b0(a1,*a2)!=0 : false
#include "types/BSScript__ObjectTypeInfo.h"
#include "skd_ints.h"

extern "C" long long BSScript_ObjectTypeInfo_FindLinkedVariable(void* a, const char* b);  // 1414968b0

extern "C" bool sub_141491f00(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, u64* handle /* src: GUESS (low) */, bool allowPartial /* src: GUESS (low) */) {
    int flags = (int)self->linkedValid & 3;  // src: GUESS (medium)
    // flags low 2 bits: 3 always qualifies, 2 qualifies only when allowPartial is clear
    if (flags == 3 || (!allowPartial && flags == 2))
        return BSScript_ObjectTypeInfo_FindLinkedVariable(self, (const char*)(*handle)) != 0;
    return false;
}
