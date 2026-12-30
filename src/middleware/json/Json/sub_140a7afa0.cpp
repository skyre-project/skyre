// name: Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter  // src: EXE (RTTI Json::BuiltStyledStreamWriter; constructor stores vtbl_1419b68f0)
// Json::BuiltStyledStreamWriter constructor (sub_140a7afa0)
#include "types/Json__BuiltStyledStreamWriter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419b68f0[];
extern "C" uint64_t* std_string_ctor_0cbc0(uint64_t* self, uint64_t* other);  // 14010cbc0

extern "C" char* sub_140a7afa0(Json__BuiltStyledStreamWriter* writer /* src: GUESS (medium) */, uint64_t* indentation /* name src: FO4_PDB */, int cs /* name src: FO4_PDB */, uint64_t* colonSymbol /* name src: FO4_PDB */, uint64_t* nullSymbol /* name src: FO4_PDB */, uint64_t* endingLineFeedSymbol /* name src: FO4_PDB */) {
    Json__BuiltStyledStreamWriter* const self_ = writer;
    self_->sout = nullptr;
    *(void**)writer = Json_BuiltStyledStreamWriter_vftable;
    writer->childValues = 0;
    writer->childValuesEnd = 0;
    writer->childValuesCapacityEnd = 0;
    writer->unk38 = 0;
    writer->unk40 = 0xF;
    *(unsigned char*)&writer->indentString = 0;
    writer->lineWidthLimit = 0x4A;
    std_string_ctor_0cbc0((uint64_t*)&writer->indentUnit, indentation);
    writer->commentStyle = cs;
    std_string_ctor_0cbc0((uint64_t*)&writer->unk78, colonSymbol);
    std_string_ctor_0cbc0((uint64_t*)&writer->unk98, nullSymbol);
    std_string_ctor_0cbc0((uint64_t*)&writer->unkB8, endingLineFeedSymbol);
    writer->stateFlags &= 0xFC;
    return ((char*)writer);
}
