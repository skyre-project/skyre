// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (appends at end cursor +8 if capacity remains, else grows via sub_14011de30; a push_back shape)
// Advance 0x170-byte record cursor at +8 (grow via sub_14011de30 when at end).
#include "types/Struct_14011cb40.h"
struct Vec;
extern "C" char* vector_Emplace_reallocate_1de30(Vec* v, char* where, const void* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0

extern "C" char* sub_14011cb80(char* contents /* src: GUESS (medium) */, const char* source /* src: GUESS (medium) */) {
    Struct_14011cb40* const self_ = (Struct_14011cb40*)contents;
    char* cur = *(char**)&self_->unk08;
    if (*(char**)&self_->unk10 != cur) {
        char* result = MarketplaceContent_ctor(cur, source);
        self_->unk08 += 0x170;
        return result;
    }
    return vector_Emplace_reallocate_1de30((Vec*)contents, cur, source);
}
