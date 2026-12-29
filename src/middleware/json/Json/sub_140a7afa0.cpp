// name: Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter  // src: EXE (RTTI Json::BuiltStyledStreamWriter; constructor stores vtbl_1419b68f0)
// Json::BuiltStyledStreamWriter constructor (sub_140a7afa0)
#include "types/Json__BuiltStyledStreamWriter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419b68f0[];
extern "C" uint64_t* std_string_ctor_0cbc0(uint64_t* self, uint64_t* other);  // 14010cbc0

extern "C" char* sub_140a7afa0(Json__BuiltStyledStreamWriter* a1, uint64_t* indentation /* name src: FO4_PDB */, int cs /* name src: FO4_PDB */, uint64_t* colonSymbol /* name src: FO4_PDB */, uint64_t* nullSymbol /* name src: FO4_PDB */, uint64_t* endingLineFeedSymbol /* name src: FO4_PDB */) {
    Json__BuiltStyledStreamWriter* const self_ = a1;
    self_->sout = nullptr;
    *(void**)a1 = Json_BuiltStyledStreamWriter_vftable;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk38 = 0;
    a1->unk40 = 0xF;
    *(unsigned char*)&a1->indentString = 0;
    a1->unk48 = 0x4A;
    std_string_ctor_0cbc0((uint64_t*)&a1->unk50, indentation);
    a1->commentStyle = cs;
    std_string_ctor_0cbc0((uint64_t*)&a1->unk78, colonSymbol);
    std_string_ctor_0cbc0((uint64_t*)&a1->unk98, nullSymbol);
    std_string_ctor_0cbc0((uint64_t*)&a1->unkB8, endingLineFeedSymbol);
    a1->unkD8 &= 0xFC;
    return ((char*)a1);
}
