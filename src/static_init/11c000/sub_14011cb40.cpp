// name: BSTArrayBase::EmplaceBack  // src: GUESS (confidence: low) (grows on end==capacity via sub_14011de30, else constructs at end and advances end by 0x170)
// sub_14011cb40: if [a1+0x10]==[a1+8] tail-call sub_14011de30; else call sub_14011e4b0 on [a1+8], advance [a1+8] by 0x170.
#include "types/Struct_14011cb40.h"
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0
struct Vec;
extern "C" char* vector_Emplace_reallocate_1de30(Vec* v, char* where, const void* val);  // 14011de30

extern "C" char* sub_14011cb40(char* a1, const char* a2) {
    Struct_14011cb40* const self_ = (Struct_14011cb40*)a1;
    if (*(char**)&self_->unk10 == *(char**)&self_->unk08)
        return vector_Emplace_reallocate_1de30((Vec*)a1, *(char**)&self_->unk08, a2);
    char* result = MarketplaceContent_ctor(*(char**)&self_->unk08, a2);
    *(char**)&self_->unk08 += 0x170;
    return result;
}
