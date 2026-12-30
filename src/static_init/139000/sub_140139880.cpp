// name: ProcessCurrentEntryAndAdvance  // src: GUESS (confidence: low) (calls element handler at cursor, advances cursor by 0xE8 stride, tail-dispatches at end)
// Advance cursor at +8 by 0xE8 (or tail-dispatch when cursor == end at +0x10).
#include "types/Struct_140139840.h"
struct UIText;
extern "C" UIText* UI_Text_ctor_f4b00(UIText* self, void* arg);  // 1415f4b00
extern "C" long long std_vector_UI_Text_Emplace_reallocate(void* a, void* b, void* c);  // 14013b8d0

extern "C" long long sub_140139880(void* vecFields /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    Struct_140139840* const self_ = (Struct_140139840*)vecFields;
    char* p = (char*)vecFields;
    if (*(void**)&self_->unk10 == *(void**)&self_->unk08)
        return std_vector_UI_Text_Emplace_reallocate(vecFields, *(void**)&self_->unk08, source);
    long long result = (long long)UI_Text_ctor_f4b00(*(UIText**)&self_->unk08, source);
    *(long long*)&self_->unk08 += 0xE8;
    return result;
}
