// name: Json::BuiltStyledStreamWriter::write  // src: FO4_PDB (Json::BuiltStyledStreamWriter::write, vtable sim 0.63)
// sub_140a91490: flag-driven string reset/assign on object (+0x28, +0xb8, +0xd8); returns 0.
#include "types/Json__BuiltStyledStreamWriter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a91490_rdi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a91490_rdi {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a91490_rdi) == 0x20, "Struct_140a91490_rdi layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_141b58020[];
extern "C" void Json_BuiltStyledStreamWriter_writeCommentBeforeValue(void* self, long long valueParam);  // 140a92fa0
extern "C" void* std_write_78a60(void* p, unsigned char c);  // 140a78a60
extern "C" void std_Insert_string(void* dst, const void* src, unsigned long long n);  // 140a7a870
extern "C" void Json_BuiltStyledStreamWriter_writeValue_93840(Json__BuiltStyledStreamWriter* self, long long node);  // 140a93840
extern "C" void Json_BuiltStyledStreamWriter_writeValue_92680(Json__BuiltStyledStreamWriter* self, long long a2);  // 140a92680

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140a91490(Json__BuiltStyledStreamWriter* self, long long root /* name src: FO4_PDB */, long long sout /* name src: FO4_PDB */) {
    *(char*)&self->stateFlags &= 0xfe;
    Struct_140a91490_rdi* rdi = (Struct_140a91490_rdi*)&self->indentString;
    *(char*)&self->stateFlags |= 2;
    *(long long*)&self->sout = sout;
    std_string_assign_0d1b0((long long*)rdi, str_Empty_19, 0);
    Json_BuiltStyledStreamWriter_writeCommentBeforeValue(self, root);
    unsigned char stateFlags = (unsigned char)(char)self->stateFlags;
    if ((stateFlags & 2) == 0 && self->indentationSize) {
        void* soutRef = std_write_78a60(self->sout, 0xa);
        unsigned long long r8 = rdi->length;
        char* p = (char*)rdi;
        if (rdi->capacity >= 0x10)
            p = (char*)rdi->chars;
        std_Insert_string(soutRef, p, r8);
        stateFlags = (unsigned char)(char)self->stateFlags;
    }
    self->stateFlags = (char)(stateFlags | 2);
    Json_BuiltStyledStreamWriter_writeValue_93840(self, root);
    Json_BuiltStyledStreamWriter_writeValue_92680(self, root);
    char* q = (char*)&self->unkB8;
    if (self->unkD0 >= 0x10)
        q = *(char**)q;
    std_Insert_string(self->sout, q, self->unkC8);
    self->sout = nullptr;
    return 0;
}
