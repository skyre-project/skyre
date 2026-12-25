// name: AppendOrInitNextElement  // src: GUESS (confidence: low) (Cursor at +8 vs end at +0x10 picks append path or init-at-cursor; advances by 0xE8 stride)
// sub_140139840: if cursor (+8) == end (+0x10), tail-call sub_14013b8d0; else call sub_1415f4b00(cursor, a2) and advance cursor by 0xE8.
#include "types/Struct_140139840.h"
extern "C" void* UI_Text_ctor_f4b00(void* self, void* arg);  // 1415f4b00
extern "C" long long std_vector_UI_Text_Emplace_reallocate(void* a, void* b, void* c);  // 14013b8d0

extern "C" long long sub_140139840(char* object /* src: GUESS (low) */, void* text /* src: GUESS (low) */) {
    Struct_140139840* const self_ = (Struct_140139840*)object;
    if (*(char**)&self_->unk10 == *(char**)&self_->unk08)
        return std_vector_UI_Text_Emplace_reallocate(object, *(void**)&self_->unk08, text);
    long long result = (long long)UI_Text_ctor_f4b00(*(void**)&self_->unk08, text);
    *(char**)&self_->unk08 += 0xe8;
    return result;
}
