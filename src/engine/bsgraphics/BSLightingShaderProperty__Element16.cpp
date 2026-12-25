// BSLightingShaderProperty__Element16: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderProperty__Element16.h
#include "types/BSLightingShaderProperty__Element16.h"
// sub_14151d2f0 -- 16-byte element default ctor (zero both qwords, return this), handed to the CRT
// eh-vector-constructor iterator by the BSLightingShaderProperty ctor sub_141518dd0 (3 elements at +0x88).
// Not a function head in Ghidra/IDA; from the bytes (identical to sub_14020e710):
// xor eax,eax; mov [rcx],rax; mov [rcx+8],rax; mov rax,rcx; ret. Written for the nif host (hosts2).
namespace {
}

// sub_14151d2f0  name: BSLightingShaderProperty::Element16::Element16  // src: GUESS (confidence: medium) (sets both qwords to zero; the property's constructor runs it over an array)
// sub_14151d2f0 -- 16-byte element default ctor (zero both qwords, return this), handed to the CRT
// eh-vector-constructor iterator by the BSLightingShaderProperty ctor sub_141518dd0 (3 elements at +0x88).
// Not a function head in Ghidra/IDA; from the bytes (identical to sub_14020e710):
// xor eax,eax; mov [rcx],rax; mov [rcx+8],rax; mov rax,rcx; ret. Written for the nif host (hosts2).
void* BSLightingShaderProperty__Element16::Element16() {
    SKD_FN(14151d2f0);
    BSLightingShaderProperty__Element16* elem /* src: GUESS (medium) */ = this;
    elem->unk00 = 0;  // zero first qword
    elem->unk08 = 0;  // zero second qword
    return elem;  // src: GUESS (low)
}
