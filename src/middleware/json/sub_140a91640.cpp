// name: Json::StyledStreamWriter::write  // src: FO4_PDB (Json::StyledStreamWriter::write, tufill sim 0.77)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a91640: flag-guarded object init (+0x68 bits), string assign via helpers, returns sub_140382b80 result.
#include "global_names.h"  // global names

namespace {
// Struct_140a91640_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a91640_v3 {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140a91640_v3) == 0x20, "Struct_140a91640_v3 layout");
}

namespace {
// Struct_140a91640_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a91640_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned char unk20[0x48];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a91640_a1) == 0x70, "Struct_140a91640_a1 layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" void Json_StyledStreamWriter_writeCommentBeforeValue(void* self, long long node);  // 140a93150
extern "C" void* std_write_78a60(void* self, unsigned char b);  // 140a78a60
extern "C" void std_Insert_string(void* self, const char* data, unsigned long long n);  // 140a7a870
extern "C" void Json_StyledStreamWriter_writeValue(void* self, long long value);  // 140a945b0
extern "C" void Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(void* self, long long root);  // 140a929c0
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b580c4[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140a91640(Struct_140a91640_a1* self /* src: GUESS (medium) */, long long out /* name src: FO4_PDB */, long long root /* name src: FO4_PDB */) {
    Struct_140a91640_v3* comment;
    unsigned char unk68;
    void* stream;
    unsigned long long unk10;
    long long result;
    self->unk68 &= 0xfe;
    comment = (Struct_140a91640_v3*)&self->unk20;
    *(long long*)&self->unk18 = out;
    std_string_assign_0d1b0((long long*)&self->unk20, str_Empty_19, 0);
    self->unk68 |= 2;
    Json_StyledStreamWriter_writeCommentBeforeValue(self, root);
    unk68 = self->unk68;
    if ((unk68 & 2) == 0) {
        stream = std_write_78a60(self->unk18, 0xA);
        unk10 = comment->unk10;
        if (comment->unk18 >= 0x10u)
            comment = (Struct_140a91640_v3*)comment->next;
        std_Insert_string(stream, (char*)comment, unk10);
        unk68 = self->unk68;
    }
    self->unk68 = unk68 | 2;
    Json_StyledStreamWriter_writeValue(self, root);
    Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(self, root);
    result = (long long)std_write_82b80((long long*)self->unk18, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
    self->unk18 = 0;
    return result;
}
