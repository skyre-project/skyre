// name: Json::StyledWriter::write  // src: EXE (RTTI: vtable slot 1 of Json::StyledWriter)
// Reconstructed sub_140a91700: init two sub-objects, run three helpers, append "\n" to the string at this+0x20, copy into out, return out.
#include "types/Json__StyledWriter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a91700_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a91700_v3 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a91700_v3) == 0x20, "Struct_140a91700_v3 layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b580c4[];
extern "C" unsigned long long* std_string_ctor_0cbc0(unsigned long long* self, unsigned long long* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void Json_StyledWriter_writeCommentBeforeValue(void* self, void* other);  // 140a93320
extern "C" void Json_StyledWriter_writeValue(Json__StyledWriter* self, void* other);  // 140a94cc0
extern "C" void Json_StyledWriter_writeCommentAfterValueOnSameLine(void* self, void* other);  // 140a92bd0
extern "C" void std_string_Reallocate_grow_by_append(void* self, unsigned long long, unsigned long long b, const void* s, unsigned long long c);  // 140115830
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a91700(Json__StyledWriter* self /* src: GUESS (medium) */, unsigned long long* textOut /* src: GUESS (medium) */, void* valueRef /* src: GUESS (medium) */) {
    Struct_140a91700_v3* unk20 = (Struct_140a91700_v3*)&self->outputText;
    std_string_assign_0d1b0((long long*)&self->outputText, str_Empty_19, 0);
    self->addChildValues_ = 0;
    std_string_assign_0d1b0((long long*)&self->unk40, str_Empty_19, 0);
    Json_StyledWriter_writeCommentBeforeValue(self, valueRef);
    Json_StyledWriter_writeValue(self, valueRef);
    Json_StyledWriter_writeCommentAfterValueOnSameLine(self, valueRef);
    unsigned long long unk18 = unk20->capacity;
    unsigned long long unk10 = unk20->length;
    if (unk18 == unk10) {
        std_string_Reallocate_grow_by_append(unk20, 1u, 0, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 1);
    } else {
        unk20->length = unk10 + 1;
        char* unk00 = (char*)unk20;
        if (unk18 >= 0x10)
            unk00 = (char*)unk20->chars;
        char* insertPos = unk00 + unk10;
        crt_memmove(insertPos, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 1);
        insertPos[1] = 0;
    }
    std_string_ctor_0cbc0(textOut, (unsigned long long*)unk20);
    return textOut;
}
